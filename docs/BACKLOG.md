# Backlog

This file lists the known defects and the planned work of the decompilation. The
[roadmap](ROADMAP.md) gives the phases that hold the planned work. The counts come from
[docs/progress.md](progress.md).

Order is priority. Each item ends when its check passes. Then the item leaves this file.

Phase 4.8 removed two items, because their checks pass. Phase 4.8 met B6: the readability scan finds no task ids,
banners or end markers in the C files. Phase 4.8 met B7: 100 of 7647 functions have a name with recorded evidence.

Phase 4.10 removed three items, because their checks pass. Phase 4.10 met B1: the link check finds no unresolved link,
and the fresh-clone check accepts no finding. Phase 4.10 met B3: the selftest step names 5 tools, and
the codegen stage script left the public tree. Phase 4.10 met B8: the operations docs tell the reader to set `PY`
before the contract script runs.

Phase 5.4 removed one item, because its check passes. Phase 5.4 met B10: the recipe of `S_CRWA` pads its
object, and its C file holds no inline assembly.

Phase 5.6 removed one item, because its check passes. Phase 5.6 met B12: the EU and JP twin checks report 0
unregistered members. The cause was a stale version census, which still held names from before a rename. The
tools-health check now rebuilds the EU and JP census, then checks both versions.

Each item has these fields:

- Kind: `defect` or `work`.
- Status: `open`, `planned` or `blocked on the developer`.
- Planned in: the phase that holds the item, or `not planned`.
- Problem: what is wrong or missing.
- Cause: why the problem exists.
- Approaches: the options, and the option that we chose or prefer.
- Done when: the check. It is a command and its output, or a fact that a person can see.

## P1: Defects in the public repository

### B2: The CONTRIBUTING statement on AI use is a placeholder

- Kind: defect
- Status: blocked on the developer
- Planned in: not planned
- Problem: Line 48 of [CONTRIBUTING.md](../CONTRIBUTING.md) holds a placeholder for the statement on AI use.
- Cause: The statement is a decision of the developer.
- Approaches: The developer writes the statement. No other approach applies.
- Done when: `CONTRIBUTING.md` holds the statement, and the placeholder line is gone.

## P3: Matching

### B13: 82 PsyQ default-class functions with dcb C stay in assembly

- Kind: work
- Status: planned
- Planned in: a later PsyQ phase, after the native build
- Problem: Phase 5.6 parked 82 default-class functions with a dcb_decomp body. 71 are in LIBETC, LIBAPI, LIBPRESS,
  LIBC, LIBCARD, LIBGTE and LIBPAD. 11 are in LIBGPU `SYS.OBJ`. The nocse class, the gcc2.8 class and the psyz-only
  bodies also wait. The 5.6 misses of LIBSPU, LIBSND, LIBGPU and LIBCD wait for a retry.
- Cause: On 2026-12-11, the developer stopped phase 5.6 early. Game code and readability come first.
- Approaches: One approach runs a matching wave per class, as 5.6 did. The other approach takes the SDK from a shared
  source per library version, as mmx4 does. The later phase weighs the shared source first.
- Done when: Each parked function is in C or has a try result with its reason. Then `make check-all PY=PY` prints
  `check-all: 3 of 3 versions green (us, eu, jp)`.

## P4: Tools and modding

### B9: The shift scan does not count five accepted pointers

- Kind: defect
- Status: open
- Planned in: not planned
- Problem: `config/us/shift/not_pointers.txt` lists five raw exe pointers into overlay region A. The shift scan does not
  count them. Thus, the scan does not prove that they are correct in a shifted build.
- Cause: The developer accepted these five words. [docs/modding.md](modding.md) lists them in its shift-scan section.
- Approaches: The current approach keeps the five words on the list. The other approach gives each word a symbol, so
  that the scan counts it.
- Done when: `config/us/shift/not_pointers.txt` holds no raw exe pointer into overlay region A, and `make shift-scan`
  prints `shift-scan: 0 unsymbolized`.

### B11: Eleven JP symbol values are 0x14 too low

- Kind: defect
- Status: open
- Planned in: not planned
- Problem: Eleven JP main relocation rows target symbols with a value 0x14 below the right address. An example is
  `D_800FA438_ovl00`. The JP build is byte-identical, because each row carries the addend `0xFFFFFFEC`.
- Cause: The symbol port matched a spurious run of one word for these symbols. Phase 5.2 found it.
- Approaches: The preferred approach fills the right JP symbol rows. Then the relocation port reads them and drops
  the addend. The current approach keeps the addend.
- Done when: No row of `config/jp/reloc_addrs.main.txt` carries the addend `0xFFFFFFEC`. Then `make check-all PY=PY`
  prints `check-all: 3 of 3 versions green (us, eu, jp)`.
