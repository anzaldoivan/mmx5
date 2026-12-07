-- replay.lua -- deterministic pad-script replay; driven by tools/replay/replay.py (format: README.md).
-- Needs `-interpreter`: under the dynarec (Redux 298) the game stalls before the intro FMV (C0104).
-- Env REDUX_PAD = .pad file (absolute; cwd is .run/redux), REDUX_OUT = directory for <name>.png (default cwd),
-- REDUX_PLANT = <hexaddr>:<hexword>@<frame> (optional RAM write, `redux: plant …`).
-- REDUX_POKE = <hexaddr>:<hexbyte>[+<hexaddr>:<hexbyte>…]@<hexpc>[,<hexpc>…] (optional call-scoped bytes, `redux: poke …`;
-- needs -debugger).
-- REDUX_SAVE = directory: each cp also writes <cp>.sstate there. REDUX_RESUME = <file>@<frame>: load it at vsync 360.
-- With either set, each cp also prints `redux: ram <cp> sha1=<h> player_sha1=<h>` (masked RAM, g_Player 0x100 bytes).
-- Frame n = the n-th GPU::Vsync. Each frame's .pad lines run in file order: press/release = pad 1 override,
-- cp = `redux: cp <name> frame=<n> stage/sub=<s>/<u> vram_sha1=<h>` + PNG, end = `redux: end frame=<n>` + quit 0.
-- Hash = sha1 of the screenshot pixels (as title.lua); stage/sub = *800D1C0C/0D. Hashes only on stdout (G12).
-- Exit: 0 at `end`, 2 dynarec or bad .pad.
local ffi, bit = require('ffi'), require('bit')
local dir = debug.getinfo(1, 'S').source:sub(2):match('^(.*)/')
local sha1, png = dofile(dir .. '/../redux/sha1.lua'), dofile(dir .. '/../redux/png.lua')

if PCSX.settings.emulator.Dynarec then print('redux: replay needs -interpreter'); PCSX.quit(2) end
local BTN = PCSX.CONSTS.PAD.BUTTON
local pad = PCSX.SIO0.slots[1].pads[1]
local out = os.getenv('REDUX_OUT') or '.'

local ev, path = {}, os.getenv('REDUX_PAD')
local ok = path and io.open(path) ~= nil
for line in (ok and io.lines(path) or function() end) do
  local f, op, arg = line:gsub('#.*', ''):match('^%s*(%d+)%s+(%a+)%s*(%S*)%s*$')
  f = tonumber(f)
  if not f then ok = ok and not line:gsub('#.*', ''):match('%S')
  elseif (op == 'press' or op == 'release') and BTN[arg] or op == 'cp' and arg ~= '' or op == 'end' then
    ev[f] = ev[f] or {}
    table.insert(ev[f], { op, arg })
  else ok = false end
  if not ok then print('redux: bad pad line: ' .. line); break end
end
if not ok then print('redux: bad pad ' .. tostring(path)); PCSX.quit(2) end

-- REDUX_PLANT=<hexaddr>:<hexword>@<frame>: at that vsync write the 32-bit word (LE) at addr (negative control, check).
local plant = os.getenv('REDUX_PLANT')
local p_addr, p_word, p_frame
if plant and plant ~= '' then
  local a, w, f = plant:match('^(%x+):(%x+)@(%d+)$')
  if not a then print('redux: bad REDUX_PLANT ' .. plant); PCSX.quit(2) end
  p_addr, p_word, p_frame = tonumber(a, 16), tonumber(w, 16), tonumber(f)
end

-- REDUX_POKE=<hexaddr>:<hexbyte>[+<hexaddr>:<hexbyte>…]@<hexpc>[,<hexpc>…]: call-scoped forced state. At each listed
-- function entry every byte is saved and set; an Exec bp at that call's ra (kept per ra) restores them, so no other
-- code sees them.
local poke = os.getenv('REDUX_POKE')
if poke and poke ~= '' then
  local head, pcs = poke:match('^([%x:+]+)@([%x,]+)$')
  local pairs_ = {}  -- {addr, byte} in spec order
  for item in (head and (head .. '+') or ''):gmatch('([^+]*)%+') do
    local a, b = item:match('^(%x+):(%x%x?)$')
    if not a then head = nil; break end
    pairs_[#pairs_ + 1] = { bit.band(tonumber(a, 16), 0x1FFFFF), tonumber(b, 16) }
  end
  if not head then print('redux: bad REDUX_POKE ' .. poke); PCSX.quit(2) end
  local said, back = false, false
  local mem = function() return ffi.cast('uint8_t*', PCSX.getMemPtr()) end
  local stack = {}  -- {ra, olds} per open call; a return bp restores only when its ra is the innermost call's
  local function guard(f) return function() local ok, e = pcall(f); if not ok then print('redux: poke err ' .. tostring(e)) end end end
  K_BP, K_RET = {}, {}  -- global: breakpoints live while referenced; return bps persist per ra
  for pc in pcs:gmatch('%x+') do
    K_BP[#K_BP + 1] = PCSX.addBreakpoint(tonumber(pc, 16), 'Exec', 4, 'poke entry', guard(function()
      local ra = tonumber(PCSX.getRegisters().GPR.n.ra) % 4294967296
      local m, olds = mem(), {}
      for i, k in ipairs(pairs_) do olds[i] = m[k[1]] end
      for _, k in ipairs(pairs_) do m[k[1]] = k[2] end
      stack[#stack + 1] = { ra, olds }
      if not said then said = true; print(string.format('redux: poke bytes=%s at=%s ra=%08X', head, pc, ra)) end
      if not K_RET[ra] then
        K_RET[ra] = PCSX.addBreakpoint(ra, 'Exec', 4, 'poke return', guard(function()
          local top = stack[#stack]
          if top and top[1] == ra then
            local m = mem()
            for i = #pairs_, 1, -1 do m[pairs_[i][1]] = top[2][i] end
            stack[#stack] = nil
            if not back then back = true; print(string.format('redux: poke restored %d bytes at ra=%08X', #pairs_, ra)) end
          end
        end))
      end
    end))
  end
end

-- These RAM bytes differ between two straight runs of intro.pad. The ram line zeroes them before the hash.
local RAM_MASK = { 0x7E940, 0xEA0BD, 0xEA654, 0xEE95C, 0x1FFF90 }
local save_dir, resume = os.getenv('REDUX_SAVE'), os.getenv('REDUX_RESUME')
if save_dir == '' then save_dir = nil end
if resume == '' then resume = nil end
local r_file, r_frame
if resume then
  r_file, r_frame = resume:match('^(.+)@(%d+)$')
  if not r_file or io.open(r_file) == nil then print('redux: bad REDUX_RESUME ' .. resume); PCSX.quit(2) end
  r_frame = tonumber(r_frame)
end
local RESUME_AT = 360  -- a load at the first vsync, still in the BIOS, crashes the game later (C0029)

local function ram_line(name)
  local n = 0x200000
  local buf = ffi.new('uint8_t[?]', n)
  ffi.copy(buf, PCSX.getMemPtr(), n)
  for _, a in ipairs(RAM_MASK) do buf[a] = 0 end
  print(string.format('redux: ram %s sha1=%s player_sha1=%s', name, sha1(ffi.string(buf, n)), sha1(ffi.string(buf + 0x9A0A0, 0x100))))
end

-- Lua pad overrides are not in a state. After the load, hold again each button the .pad holds at that frame.
local function load_state()
  PCSX.loadSaveState(Support.File.open(r_file))
  local held = {}
  for f = 1, r_frame do
    for _, e in ipairs(ev[f] or {}) do
      if e[1] == 'press' then held[e[2]] = true elseif e[1] == 'release' then held[e[2]] = nil end
    end
  end
  for b in pairs(held) do pad.setOverride(BTN[b]) end
  print(string.format('redux: resume frame=%d', r_frame))
end

-- Leak fix (R2.2-001): each dispatch leaves 2 tables on the listener's own coroutine thread, so one listener
-- overflows the Lua stack at vsync 32736. Every RECYCLE vsyncs a fresh listener (fresh thread) takes over and the old
-- one is removed from the new one's callback (never inside its own). A listener created in a callback fires in the
-- same dispatch (probe), so the body is guarded by PCSX.getCPUCycles(): one body per vsync, never skipped or doubled.
local RECYCLE = 16384
local count, last_cyc, retired = 0, nil, nil
local function body()
  if r_file and count == RESUME_AT then
    load_state()
    r_file, count = nil, r_frame
    if REPLAY_RESUMED then REPLAY_RESUMED(function() return count end) end  -- a probe script may set this hook
    return
  end
  count = count + 1
  if count == p_frame then
    ffi.cast('uint32_t*', ffi.cast('uint8_t*', PCSX.getMemPtr()) + bit.band(p_addr, 0x1FFFFC))[0] = p_word
    PCSX.invalidateCache()
    print(string.format('redux: plant addr=%08X word=%08X frame=%d', p_addr, p_word, count))
  end
  for _, e in ipairs(ev[count] or {}) do
    local op, arg = e[1], e[2]
    if op == 'press' then pad.setOverride(BTN[arg])
    elseif op == 'release' then pad.clearOverride(BTN[arg])
    elseif op == 'cp' then
      local ram = ffi.cast('uint8_t*', PCSX.getMemPtr())
      local ss = PCSX.GPU.takeScreenShot()
      local px = tostring(ss.data)
      if tonumber(ss.bpp) == 0 and #px == ss.width * ss.height * 2 then png(px, ss.width, ss.height, out .. '/' .. arg .. '.png') end
      print(string.format('redux: cp %s frame=%d stage/sub=%d/%d vram_sha1=%s', arg, count, ram[0xD1C0C], ram[0xD1C0D], sha1(px)))
      if save_dir then Support.File.open(save_dir .. '/' .. arg .. '.sstate', 'TRUNCATE'):writeMoveSlice(PCSX.createSaveState()) end
      if save_dir or resume then ram_line(arg) end
    else print(string.format('redux: end frame=%d', count)); PCSX.quit(0) end
  end
end
local function listen()
  local self
  self = PCSX.Events.createEventListener('GPU::Vsync', function()
    if self ~= listener then return end  -- retired, awaiting removal
    if retired then retired:remove(); retired = nil end
    local c = PCSX.getCPUCycles()
    if c == last_cyc then return end  -- this vsync's body already ran (on the retired listener)
    last_cyc = c
    body()
    if count % RECYCLE == 0 then retired = listener; listener = listen() end
  end)
  return self
end
listener = listen()
