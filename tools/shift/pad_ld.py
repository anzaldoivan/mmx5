#!/usr/bin/env python3
"""pad_ld.py — splat ld script -> shifted-build ld script (`make ... SHIFT=1`, tools/shift/README.md).

usage: pad_ld.py <alias> <in.ld> <out.ld> [--pad N] [--objdir DIR]
Every object path build/<alias>/ -> DIR/ (default build/shift/<alias>; shifted objects never share build/<alias>/).
rockx5 only: `. += N` before each code overlay's RODATA, TEXT, DATA (never data overlays 13/15/17/19, pad/toc), and
after every overlay `ASSERT(ovlNN_VRAM_END <= bound)`, bound from config/us/shift/regions.txt (A.lo overrides A; B).
main only: .main reordered TEXT, DATA (minus the zero tail object's .data, the `zero tail` row), RODATA, `. += N` before each block;
ASSERT the three end at or below the pinned tail (US 0x80091C30 = _gp), advance there, the tail, ASSERT <= bss start;
`. = <bss start>` before .main_bss. The tail is bss-like (docs/memory-map.md), so it stays with bss. Every
tail constant comes from the version's splat.main.yaml (tail_consts): the tail is the `zero tail` .data row (EU/JP
_gp is one word below it, the word before it is 602B8 data), any later data segment (JP 83D70) stays pinned with it,
bss start is the first `type: bss` vram. Every
other address moves; with N = 0 the image size is unchanged (free fill is 0, so any N > 0 fails the ASSERT).
Inside an output section `.` is a section offset (ABSOLUTE(.) and ADDR(.main) fail there): targets are vram - 0x80010000.
"""
import argparse
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "build"))
import layout  # noqa: E402

MAIN_VRAM = 0x80010000


def tail_consts():
    """(TAIL_OBJ, TAIL_VRAM, BSS_VRAM) of this version from its splat.main.yaml, read as scan.py version_consts:
    the `zero tail` .data row (object, vram = main vram + offset - main start), the first `type: bss` vram;
    gp_value must lie at most one word below the tail (US equal; EU/JP +4, config/<v>/splat.main.manual.txt)."""
    rel = layout.config_path("splat.main.yaml")
    t = (layout.ROOT / rel).read_text()
    get = lambda pat: re.search(pat, t, re.M)
    m = [get(r"^  - name: main\n(?:    .*\n)*?    start:\s*(0x[0-9A-Fa-f]+)"),
         get(r"^  - name: main\n(?:    .*\n)*?    vram:\s*(0x[0-9A-Fa-f]+)"),
         get(r"^\s*- \[(0x[0-9A-Fa-f]+), \.data, (\w+)\]\s*# zero tail"),
         get(r"type:\s*bss\s*,\s*vram:\s*(0x[0-9A-Fa-f]+)"), get(r"^\s*gp_value:\s*(0x[0-9A-Fa-f]+)")]
    if not all(m):
        raise SystemExit(f"pad_ld: {rel}: main start, main vram, zero tail .data row, bss vram or gp_value missing "
                         f"(symport.py port --version {layout.VERSION})")
    start, vram, bss, gp = (int(m[k][1], 16) for k in (0, 1, 3, 4))
    assert vram == MAIN_VRAM, f"pad_ld: {rel}: main vram 0x{vram:08X}, want 0x{MAIN_VRAM:08X}"
    tail = vram + int(m[2][1], 16) - start
    assert 0 <= tail - gp <= 4, f"pad_ld: {rel}: tail 0x{tail:08X} not within one word above gp_value 0x{gp:08X}"
    return f"/{m[2][2]}.o(.data)", tail, bss


TAIL_OBJ, TAIL_VRAM, BSS_VRAM = tail_consts()
TAIL_SEG = re.compile(r"/data/[0-9A-Fa-f]+\.data\.o\(\.data\)")  # a splat data segment after the tail (JP 83D70)
DATA_OVLS = {13, 15, 17, 19}  # data-only overlays (config/us/splat.rockx5.yaml)
REGIONS = str(layout.config_path("shift/regions.txt"))


def block(lines, start, end):
    """lines from the one holding `start` up to (excluding) the one holding `end`."""
    i = next(k for k, s in enumerate(lines) if start in s)
    j = next(k for k, s in enumerate(lines) if end in s)
    return i, j


def reorder(lines, pad):
    r0, t0 = block(lines, "main_RODATA_START = .;", "main_TEXT_START = .;")
    _, d0 = block(lines, "main_TEXT_START = .;", "main_DATA_START = .;")
    d1 = next(k for k, s in enumerate(lines) if "main_DATA_SIZE" in s) + 1
    assert f".main 0x{MAIN_VRAM:08X} :" in "".join(lines[:r0]), "pad_ld: .main vram moved"
    rodata, text, data = lines[r0:t0], lines[t0:d0], lines[d0:d1]
    k = [i for i, s in enumerate(data) if TAIL_OBJ in s]
    assert len(k) == 1, f"pad_ld: want one {TAIL_OBJ} in .main DATA, found {len(k)}"
    pin = {k[0]} | {i for i, s in enumerate(data) if i > k[0] and TAIL_SEG.search(s)}
    tail = [s for i, s in enumerate(data) if i in pin]
    data = [s for i, s in enumerate(data) if i not in pin]
    ind = " " * 8
    step = [f"{ind}. += 0x{pad:X}; /* SHIFT_PAD */\n"]
    # MAX: an overrun reaches the ASSERT instead of ld's "cannot move location counter backwards"
    mid = step + text + step + data + step + rodata + [
        f'{ind}ASSERT(. <= 0x{TAIL_VRAM - MAIN_VRAM:X}, "SHIFT_PAD: .main overruns the pinned tail 0x{TAIL_VRAM:08X}");\n',
        f"{ind}. = MAX(., 0x{TAIL_VRAM - MAIN_VRAM:X});\n"] + tail + [
        f'{ind}ASSERT(. <= 0x{BSS_VRAM - MAIN_VRAM:X}, "SHIFT_PAD: tail overruns bss 0x{BSS_VRAM:08X}");\n']
    out = lines[:r0] + mid + lines[d1:]
    b = next(k for k, s in enumerate(out) if "main_bss_VRAM = ADDR(.main_bss);" in s)
    return out[:b] + [f"    . = 0x{BSS_VRAM:08X};\n"] + out[b:]


def bounds(path=REGIONS):
    """{ovl index: bound} from regions.txt rows A, B, then A.lo (overrides A)."""
    rows = {}
    for s in open(path, encoding="utf-8"):
        m = re.match(r"(\S+) .*members=(\S+) .*bound=([0-9A-Fa-f]+)", s)
        if m and not s.startswith("#"):
            rows[m[1]] = m[2], int(m[3], 16)
    out = {}
    for name in ("A", "B", "A.lo"):
        members, bound = rows[name]
        for part in members.replace("ovl", "").split(","):
            lo, _, hi = part.partition("-")
            out.update((k, bound) for k in range(int(lo), int(hi or lo) + 1))
    assert sorted(out) == list(range(59)), "pad_ld: regions.txt does not cover ovl00-58"
    return out


def pad_ovls(lines, pad):
    bound = bounds()
    out = []
    for s in lines:
        m = re.match(r"\s*ovl(\d\d)_(RODATA|TEXT|DATA)_START = \.;", s)
        if m and int(m[1]) not in DATA_OVLS:
            out.append(f"        . += 0x{pad:X}; /* SHIFT_OVL_PAD */\n")
        out.append(s)
        m = re.match(r"\s*ovl(\d\d)_VRAM_END = \.;", s)
        if m:
            b = bound[int(m[1])]
            # no `;`: a SECTIONS-level ASSERT with one is a syntax error in this ld
            out.append(f'    ASSERT(ovl{m[1]}_VRAM_END <= 0x{b:08X}, "region bound: ovl{m[1]} overruns {b:08X}")\n')
    assert sum("ASSERT(ovl" in s for s in out) == 59, "pad_ld: want 59 overlay ASSERTs"
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("alias")
    ap.add_argument("src")
    ap.add_argument("dst")
    ap.add_argument("--pad", type=lambda s: int(s, 0), default=0)
    ap.add_argument("--objdir")
    a = ap.parse_args()
    objdir = (a.objdir or str(layout.build_dir("shift") / a.alias)).rstrip("/") + "/"
    lines = [s.replace(f"{layout.build_dir(a.alias)}/", objdir)
             for s in open(a.src, encoding="utf-8").readlines()]
    if a.alias == layout.MAIN:
        lines = reorder(lines, a.pad)
    elif a.alias == "rockx5":
        lines = pad_ovls(lines, a.pad)
    open(a.dst, "w", encoding="utf-8").writelines(lines)


if __name__ == "__main__":
    main()
