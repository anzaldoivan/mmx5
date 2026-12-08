#!/usr/bin/env python3
"""Write an ld script defining every symbol the objects reference but nothing defines, at the vram in its name.

usage: undef_by_name.py [--just-symbols <exe.elf>] [--ld <script>]... <out.ld> <obj>...   (readelf from tools/bin/binutils; nm hides `.L` names)
       undef_by_name.py exe-syms <exe.elf> <out.txt>   splat symbol_addrs of the exe's globals (rockx5 split),
                                                       and <out>.ld: the same names as ld assignments
--just-symbols: names that ELF defines are skipped; any other undefined name whose vram is in the exe range
[0x80010000, g_ovl_a_vram) is listed and the exit is non-zero (it needs an exe label, config/<v>/symbols.main.txt).
VERSION not us: an address name a C object references and its sources spell (its depfile), that no
config/<v>/symbols.*.txt row, --ld script or C object defines, holds a US auto address: undefined, only its name
gives it; defined by asm, it is the version's auto name for another object. Each is listed and the exit is
non-zero: name it in config/us/symbols.*.txt, then symport.py port (5.1 T9.c3). Asm refs are the version's own names.
All-asm overlay splits leave splat-named refs unresolved where spimdisasm typed a target as data inside text
(e.g. `.L800EEB40_ovl00` inside `D_800EEB14_ovl00`) or as a func in another naming (`func_800EEB64` vs `D_`).
Names are `<prefix><8 hex vram>[_<seg>]`, so the address is exact; bytes only depend on it. Unparseable names are
left out (the link then fails loudly). Names and addresses only (G12).
"""
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402

BU = "tools/bin/binutils/usr"
READELF = f"{BU}/bin/mipsel-linux-gnu-readelf"
if not os.path.exists(READELF):  # system binutils (bootstrap links as/ld/objcopy from PATH; readelf likewise)
    READELF = "mipsel-linux-gnu-readelf"
ENV = dict(os.environ, LD_LIBRARY_PATH=f"{BU}/lib/x86_64-linux-gnu")
ADDR = re.compile(r"^(?:\.L|L|D_|func_|jtbl_)([0-9A-F]{8})(?:_\w+)?$")


def _ovl_a_vram():  # this version's region A base, g_ovl_a_vram in config/<v>/symbols.main.txt (us 0x800EE970)
    p = Path(__file__).resolve().parents[2] / layout.config_path("symbols.main.txt")
    m = re.search(r"^g_ovl_a_vram = (0x[0-9A-Fa-f]+);", p.read_text(), re.M)
    if not m:
        sys.exit(f"undef_by_name: no `g_ovl_a_vram = 0x...;` line in {p}")
    return int(m.group(1), 16)


EXE_LO, EXE_HI = 0x80010000, _ovl_a_vram()  # exe image + bss; ovl vram starts at EXE_HI
LINKER_SYM = re.compile(r"_[A-Z_]*(VRAM|START|END|SIZE)$")  # splat segment-boundary symbols


def symbols(path):
    """-> [(value, size, type, bind, ndx, name)] from readelf -sW."""
    res = subprocess.run([READELF, "-sW", path], capture_output=True, text=True, check=True, env=ENV)
    out = []
    for line in res.stdout.splitlines():
        p = line.split()  # Num: Value Size Type Bind Vis Ndx Name
        if len(p) == 8 and p[0].endswith(":") and p[0] != "Num:":
            out.append((int(p[1], 16), p[2], p[3], p[4], p[6], p[7]))
    return out


def exe_syms(elf, out):
    """One name per exe-range address: FUNC/OBJECT before NOTYPE, splat boundary symbols last; no ABS, no `.L`
    (gas-local), no `*.NON_MATCHING`. The .ld twin works around bfd: MIPS ELF32 --just-symbols values are
    sign-extended (0xFFFFFFFF8...), so every R_MIPS_26 to one fails "relocation truncated to fit" (bits are right);
    a script assignment of the same name overrides it with the zero-extended value. Region bases g_ovl_<x>_vram (exe
    in-section, at/after the exe's end; rockx5 places its segments there) go to the .ld only, not to splat. A name
    whose `<name>.NON_MATCHING` twin has size > 1 gets `size:0x<n>` in the .txt, so splat folds `name + off` refs."""
    best, region, size = {}, {}, {}
    for v, z, t, b, x, n in symbols(elf):
        if n.endswith(".NON_MATCHING") and int(z, 0) > 1:  # size 1 (most twins) has no offset to fold
            size[n[:-len(".NON_MATCHING")]] = int(z, 0)
        if b == "GLOBAL" and x not in ("UND", "ABS") and re.fullmatch(r"g_ovl_[a-z]_vram", n):
            region[n] = v
        if b != "GLOBAL" or x in ("UND", "ABS") or not EXE_LO <= v < EXE_HI:
            continue
        if n.startswith(".L") or n.endswith(".NON_MATCHING"):
            continue
        rank = (t not in ("FUNC", "OBJECT"), bool(LINKER_SYM.search(n)))
        if v not in best or rank < best[v][0]:
            best[v] = (rank, n, t)
    open(out, "w", encoding="utf-8").write("".join(
        f"{n} = 0x{v:08X}; // absolute:True" + (" type:func" if t == "FUNC" else "")  # no rockx5 segment holds it
        + (f" size:0x{size[n]:X}" if n in size else "") + "\n"
        for v, (_, n, t) in sorted(best.items())))
    open(os.path.splitext(out)[0] + ".ld", "w", encoding="utf-8").write(
        "".join(f"{n} = 0x{v:08X};\n" for v, (_, n, _) in sorted(best.items()))
        + "".join(f"{n} = 0x{v:08X};\n" for n, v in sorted(region.items())))


def main():
    args = sys.argv[1:]
    if args[0] == "exe-syms":
        return exe_syms(args[1], args[2])
    just = None
    if args[0] == "--just-symbols":
        just, args = args[1], args[2:]
    scripts = []  # --ld <script>: the link's other -T scripts; their assignments count for the non-us check only
    while args[0] == "--ld":
        scripts, args = scripts + [args[1]], args[2:]
    out, objs = args[0], args[1:]
    undef, defined, c_spelled, c_defined = set(), set(), set(), set()
    named = version_named(out)  # non-us: names config/<v>/symbols.*.txt give; us: None (no check)
    for o in objs:
        und, defs = set(), set()
        for _, _, _, b, x, n in symbols(o):
            if x == "UND":
                und.add(n)
            elif b in ("GLOBAL", "WEAK"):
                defs.add(n)
        undef |= und
        defined |= defs
        if named is not None and (cn := c_names(o)) is not None:
            c_spelled |= und & cn
            c_defined |= defs
    if just:
        js = {n: v for v, _, _, b, x, n in symbols(just) if x != "UND" and b in ("GLOBAL", "WEAK")}
        defined |= set(js)
        if named is not None:  # an exe name away from its name's address is a US-identity name (C or ported)
            c_defined |= {n for n, v in js.items() if (m := ADDR.match(n)) and int(m.group(1), 16) != v}
    lines, exe, by_name = [], [], []
    if named is not None:
        for s in scripts:
            named |= set(re.findall(r"^\s*(\w+)\s*=", open(s, encoding="utf-8").read(), re.M))
        # src/ spells a US auto name that no config row and no C object gives: undefined, it takes its name's
        # address; defined by asm, it is the version's own auto name for another object (C0488)
        by_name = sorted(n for n in c_spelled - named - c_defined if ADDR.match(n)
                         and not (just and n not in defined and EXE_LO <= int(ADDR.match(n).group(1), 16) < EXE_HI))
    for name in sorted(undef - defined):
        m = ADDR.match(name)
        if m:
            lines.append(f"{name} = 0x{m.group(1)};\n")
            if just and EXE_LO <= int(m.group(1), 16) < EXE_HI:
                exe.append(name)
    open(out, "w", encoding="utf-8").write("".join(lines))
    for name in exe:
        print(f"undef_by_name: exe-range name not in {just}: {name}", file=sys.stderr)
    for name in by_name:
        print(f"undef_by_name: {layout.version()}: address from its name only: {name}", file=sys.stderr)
    if exe:
        sys.exit(f"undef_by_name: {len(exe)} exe-range undefined names "
                 f"(label them in {layout.config_path('symbols.%s.txt' % layout.MAIN)})")
    if by_name:
        sys.exit(f"undef_by_name: {layout.version()}: {len(by_name)} names src/ spells hold a US auto address "
                 "(name them in the us symbols.*.txt, then symport.py port)")


def version_named(out):
    """Non-us: the names config/<v>/symbols.main.txt and symbols.<binary>.txt give (binary: the folder of `out`);
    us: None."""
    if layout.version() == "us":
        return None
    names = set()
    for b in {layout.MAIN, os.path.basename(os.path.dirname(os.path.abspath(out)))}:
        p = Path(__file__).resolve().parents[2] / layout.config_path(f"symbols.{b}.txt")
        if not p.is_file():
            sys.exit(f"undef_by_name: no {p}: run `symport.py port --version {layout.version()}`")
        names |= set(re.findall(r"^(\w+) = 0x", p.read_text(), re.M))
    return names


def c_names(obj):
    """The address names a C object's sources spell (its depfile: the .c, shared bodies, headers); None for asm."""
    d = os.path.splitext(obj)[0] + ".d"
    if not os.path.exists(d):
        if "/src/" in obj and os.path.exists("src/" + os.path.splitext(obj.split("/src/", 1)[1])[0] + ".c"):
            sys.exit(f"undef_by_name: no depfile {d} for a C object: rebuild it (`make build`)")
        return None
    srcs = {w for w in open(d, encoding="utf-8").read().replace("\\\n", " ").split() if w.endswith((".c", ".h"))}
    found = set()
    for s in srcs:
        found |= set(re.findall(r"\b(?:D_|func_|jtbl_)[0-9A-F]{8}(?:_\w+)?\b", open(s, encoding="utf-8").read()))
    return found


if __name__ == "__main__":
    main()
