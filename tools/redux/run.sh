#!/usr/bin/env bash
# run.sh -- run a Lua script in the pinned PCSX-Redux against the retail disc.
#
#   tools/redux/run.sh <script.lua> [extra emulator args]
#
# Env: REDUX_ADDR (default 0x80010000), REDUX_EXPECT_ADDR (file slice compared; default REDUX_ADDR),
#      REDUX_FRAMES, REDUX_TIMEOUT (s, default 120), VERSION (default us; config/versions.tsv row: its disc's cue is the
#      config/discs.tsv track with .cue, its exe extracted/<v>/<executable>), REDUX_CUE (overrides the cue; relative = repo root),
#      REDUX_BIOS (default disks/bios/SCPH1001.BIN, USA SCPH-1001; sha256 pinned in tools/bin/scph1001.sha256). Exit = the script's PCSX.quit(code); 124 = timed out.
# Output (stdout of the emulator) goes to .run/redux/<script>.log. Pin: tools/bin/pcsx-redux.sha256.
set -u
ROOT="$(cd "$(dirname "$0")/../.." && pwd)"
APP="$ROOT/tools/bin/PCSX-Redux-ff4033ac-x86_64.AppImage"
V="${VERSION:-us}"
SERIAL="$(awk -F'\t' -v v="$V" '!/^#/ && $1 == v { print $2 }' "$ROOT/config/versions.tsv")"
[ -n "$SERIAL" ] || { echo "redux: version '$V' has no row in config/versions.tsv"; exit 2; }
TRACK="$(awk -F'\t' -v s="$SERIAL" '!/^#/ && $2 == s { print $4 }' "$ROOT/config/discs.tsv")"
EXE_NAME="$(awk -F'\t' -v s="$SERIAL" '!/^#/ && $2 == s { print $3 }' "$ROOT/config/discs.tsv")"
[ -n "$TRACK" ] && [ -n "$EXE_NAME" ] || { echo "redux: serial $SERIAL has no track in config/discs.tsv"; exit 2; }
CUE="${REDUX_CUE:-$ROOT/${TRACK%.bin}.cue}"
case "$CUE" in /*) ;; *) CUE="$ROOT/$CUE" ;; esac  # relative = repo root (we cd to .run/redux below)
EXE="$ROOT/extracted/$V/$EXE_NAME"
BIOS="${REDUX_BIOS:-$ROOT/disks/bios/SCPH1001.BIN}"
SCRIPT="$(realpath "${1:?usage: run.sh <script.lua> [args]}")"; shift
OUT="$ROOT/.run/redux"; mkdir -p "$OUT"
[ -f "$CUE" ] || { echo "redux: missing disc cue $CUE"; exit 2; }
[ -f "$EXE" ] || { echo "redux: missing $EXE (make extract VERSION=$V)"; exit 2; }
[ -x "$APP" ] || { echo "redux: missing $APP (fetch: docs/ops/oracles.md)"; exit 2; }
[ -f "$BIOS" ] || { echo "redux: missing BIOS $BIOS (SCPH-1001; docs/ops/oracles.md)"; exit 2; }
BIOS_PIN="$(cut -d' ' -f1 "$ROOT/tools/bin/scph1001.sha256")"
[ "$(sha256sum "$BIOS" | cut -d' ' -f1)" = "$BIOS_PIN" ] || { echo "redux: BIOS $BIOS sha256 differs from tools/bin/scph1001.sha256 (not SCPH-1001)"; exit 2; }
[ -f "$SCRIPT" ] || { echo "redux: missing script $SCRIPT (a missing -dofile hangs to the timeout)"; exit 2; }

export REDUX_ADDR="${REDUX_ADDR:-0x80010000}"
# The AppImage's libuv 1.48 reads files through io_uring and sometimes loses a completion.
# The emulator thread then waits on it forever. libuv 1.49 made io_uring opt-in, so turn it off.
export UV_USE_IO_URING=0
# expected sha1 of the exe file slice at offset 0x800 + (addr - t_addr); hash only, never bytes
export REDUX_EXPECT_SHA1="$("${PY:-python3}" - "$EXE" "${REDUX_EXPECT_ADDR:-$REDUX_ADDR}" <<'EOF'
import hashlib, struct, sys
data = open(sys.argv[1], 'rb').read()
t_addr = struct.unpack_from('<I', data, 0x18)[0]
off = 0x800 + int(sys.argv[2], 0) - t_addr
print(hashlib.sha1(data[off:off + 256]).hexdigest())
EOF
)"

# a script whose header says it needs the interpreter gets it (title.lua: the dynarec stalls before the FMV)
grep -q '^-- Needs `-interpreter`' "$SCRIPT" && set -- -interpreter "$@"
LOG="$OUT/$(basename "$SCRIPT" .lua).log"
cd "$OUT"
# timeout signals its whole process group, so the AppImage runtime's child dies with it
timeout -k 10 "${REDUX_TIMEOUT:-120}" "$APP" -no-ui -stdout -fastboot -bios "$BIOS" -iso "$CUE" -run -dofile "$SCRIPT" "$@" >"$LOG" 2>&1
rc=$?
grep '^redux:' "$LOG"
[ $rc -eq 124 ] && echo "redux: timed out after ${REDUX_TIMEOUT:-120}s (log $LOG)"
exit $rc
