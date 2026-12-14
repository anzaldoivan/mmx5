# Roadmap

This file gives the plan of the decompilation in phases. The [backlog](BACKLOG.md) lists the known defects and the
planned work, item by item.

## Where we are

The census counts 7647 game functions. The numbers come from [docs/progress.md](progress.md).

- 7582 functions have the status finished: they are in C, and the build is byte-identical. That is 99.1%.
- 65 functions are open: they are still in assembly, and each one has a ledger row. That is 0.9%.
- 392 functions have a name. That is 5.1%.

The current work is Generation 5, the other regions of the game. Generation 4 left a clean final repository. Each file
is a compile unit, with one declaration for each symbol. Both binaries of each version stay byte-identical from a clean
rebuild.

## Generation 4

### 4.1: The census content check and the overlay folders

- Status: done
- What and why: The census now reads each C file. It counts a function that a file pulls in as assembly as
  assembly. Before this phase, six files that held only assembly counted as C. Each `ROCK_X5.BIN` file moved to the
  folder of its overlay, `src/rockx5/ovlNN/`.
- Result: The census prints `census: stubs 0 of 7647 game functions`. The layout check prints 0 hard-coded paths and
  0 misplaced files.

### 4.2: The public face

- Status: done
- What and why: The public repository ships only what a person needs. The README has eight sections. The progress
  tool writes [docs/progress.md](progress.md) and three badges.
- Result: Clone the repository and run the three commands of the README. Then `make check` prints
  `check: 2 of 2 green, 0 failed`.

### 4.3: The unit map and the merge dry run

- Status: done
- What and why: Each C function gets one proposed compile unit, with the evidence for its boundary. A dry run
  compiles each proposed unit and counts the results. These counts set the size of phases 4.4, 4.5 and 4.6.
- Result: The dry run prints four counts in functions. Their sum is 7483. No tracked file in `src/` changes.

### 4.4: One declaration per symbol

- Status: done
- What and why: Each system gets one header. A header declaration replaces each local declaration. Conflicts of
  declarations between sibling functions were the main stop when the Mega Man X6 decompilation merged files.
- Goal: Each conflicting symbol has one header declaration, or it is held with its cause. Conflict units fall below
  369, and no unit that compiled identical before regresses. No source file declares a symbol that a header declares.
- Result: The headers in `include/mmx5/` declare 229 symbols. The dry run now stops on 64 units, down from 369.
  All 772 units that compiled identical before are still identical. Two data symbols are held, because their users
  read them as arrays of different element types. Both binaries stay byte-identical.

### 4.5: Merge I: shared bodies and overlays

- Status: done
- What and why: The files of each overlay of `ROCK_X5.BIN` merged into their compile units. Each overlay merged in
  its own commit. Each shared body now has the name of its owner function. Each other file that uses the body renames
  it only around its include. The merge also removed the pipeline banners, the dead aliases and the rename comments.
- Result: The phase merged 923 of the 994 multi-function units of `ROCK_X5.BIN`. It held 71 units with their cause:
  62 have conflicting types, 5 compile differently, and 4 would rename a header by accident. The phase also joined
  196 runs of shared bodies, 589 bodies, into one file each. The `src/shared/` folder went from 1136 files to 743.
  Each overlay was byte-identical from a clean rebuild after its commit. The shifted build and the patch build stay
  green.

### 4.6: Merge II: SLUS and the system folders

- Status: done
- What and why: The files of `SLUS_013.34` merge into their compile units. Merged units with an accepted name go into
  system folders. Units without a name stay under their address names.
- Result: The phase merged 149 of the 152 multi-function units of `SLUS_013.34`, in five batches. It held 3 units
  with their cause: 2 have conflicting types, and 1 compiles its constant data in a different order. 81 of the 86
  units with a game name moved into 19 system folders, such as `player` and `ladder`. The other 5 stay flat, and the
  placement record gives the cause of each. Both binaries stayed byte-identical from a clean rebuild after each commit.
  The shifted build and the patch build stay green.

### 4.7: The ledger after the merge

- Status: done
- What and why: Some open functions may need the other functions of their unit to match. The tools learned to try
  and bank a function inside its merged unit. The tools that copy a body to its twins and rename functions now take
  merged units. Then each open function that had never had a coder got one capped pass.
- Result: The open count fell from 164 to 96. 5 of the 7 functions tagged for their unit matched inside it. 54 of the
  93 functions marked as walls without a coder matched in one pass of at most 20 tries. 13 byte twins of these came
  free. Each of the 40 functions that stay open records its 4.7 wave and its blocker in the ledger. Both binaries
  stayed byte-identical after each commit.

### 4.8: Names, types and data

- Status: done
- What and why: Functions, types and data get names, each with recorded evidence. One pass removes the comments that
  do not tell why. The readability scan gets checks for task ids, banners and end markers.
- Result: The named count rose from 37 to 100 functions, and 24 game variables have names. Each new name has a recorded
  source. Shared globals got one home header each, and the type conflicts fell from 141 to 59. 11 data blocks are now
  defined in C. `make readability-check PY=...` prints `0 task ids, 0 banners, 0 end markers` with its other zero
  counts. Both binaries stayed byte-identical after each commit.

### 4.9: The version axis

- Status: done
- What and why: The build learns to select a game version. US stays the only version in this phase. The
  paths change once, before the release, so that they stay the same after it.
- Result: Both binaries stay byte-identical with `VERSION=us`. `make check` prints `check: 2 of 2 green, 0 failed`.
  Build outputs are under `build/us/`, and address-bound config is under `config/us/`. The file
  `config/versions.tsv` lists each version, and `make check-all` checks each one.
- Code: The executable has the build name `main`. C code tests the version with `#if VERSION >= VER_US`. The style
  check refuses `#ifdef VERSION_US`.

### 4.10: Validation: the clean repository

- Status: done
- What and why: This phase proves the final tree from a clean rebuild. A fresh clone builds and checks with the
  commands of the README alone. The README, the progress page and the badges get the final numbers.
- Result: The build contract record is current. The check of the decomp.dev report prints `REPORT OK (0 errors)`.
  After `make clean`, `make check` prints `check: 2 of 2 green, 0 failed`. The census counts 7647 game functions:
  7552 are in C, 95 have a ledger row, and 0 are stubs. The link check prints `links: 0 unresolved`.
- Code: The readability scan reads the symbol files of each version under `config/<v>/`. The progress note of the
  README cites no file that the public repository does not ship.

## Generation 5

Generation 5 adds the other regions of the game: `SLES-03557`, `SLPM-86666` and `SLPM-87021`. Its later subjects are a
native port or a recompilation from the source, and tools for a randomizer. These subjects depend on the shiftable
build.

### 5.1: EU parity

- Status: done
- What and why: The European version `SLES-03557` builds from the shared source beside US. The X4 tables use mmx4 at
  `4010f6d`. A release check runs the workflow of the base branch before a release PR opens.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 2 of 2 versions green (us, eu)`. The EU census
  counts 7647 game functions: 7552 are in C, 95 have a ledger row, and 0 are stubs. The shift scan finds 0
  unsymbolized pointers in each version. The base check prints `base-check: OK` on the release tree.
- Code: The file `config/versions.tsv` has the rows `us` and `eu`. Address-bound EU config is under `config/eu/`. A port tool
  writes it from `config/us/`. C code selects an EU difference with `#if VERSION >= VER_EU`.

### 5.2: JP parity

- Status: done
- What and why: The Japanese version `SLPM-86666` builds from the shared source beside US and EU. The disc
  `SLPM-87021` gets no row, because no image of it is on disk.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 3 of 3 versions green (us, eu, jp)`. The JP
  census counts 7656 game functions: 7560 are in C, 96 have a ledger row, and 0 are stubs. The shift scan finds 0
  unsymbolized pointers in each version. The US shifted build also finds 0. The base check prints `base-check: OK`.
- Code: The file `config/versions.tsv` has the rows `us`, `eu` and `jp`. Address-bound JP config is under `config/jp/`.
  C code selects a JP difference with `#if VERSION >= VER_US` and puts JP under `#else`. A JP-only function is named
  `func_jp_<address>`. Its census row keys by its own JP address. The JP-only unit `src/main/func_jp_80011EB8.c` builds
  with gcc 2.7.2.

### 5.3: Matching recovery

- Status: done
- What and why: Phase 5.3 brings earlier private matching work into the native build. Each match is banked
  byte-identical in US, EU and JP through the wave gate. A gain is the census difference, never an outside count.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 3 of 3 versions green (us, eu, jp)`. The US
  census counts 7572 of 7647 game functions in C and 75 ledger rows (was 7553 and 94). The EU census counts 7571 in C
  and 76 ledger rows. The JP census counts 7580 of 7656 in C and 76 ledger rows.
- Code: The PSY-Q member `S_CRWA` builds from C with its own per-object compiler recipe. It is vendor C, so it does
  not change the game count. Three negative controls show that the build catches a wrong or stale recipe.

### 5.4: The Addendum footprint and our own patches

- Status: done
- What and why: A private footprint map shows which US functions and data blocks the Addendum v2.1.4 changes. The
  developer picks 2 or 3 of its features. Each feature becomes our own patch set, and a replay proves it.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 3 of 3 versions green (us, eu, jp)`. Two new
  patch sets are written as our own C. Each passes `make replay-patch` with its control caught. Both sets stay
  private. The contract record declares each set as a modding leg. The name tables gained 51 accepted names with two
  agreeing sources.
- Code: The rules M20 and M21 govern how we study code that we have not mapped. A method lint checks the plans and
  the cookbook against them.

### 5.5: Names, types and twins

- Status: done
- What and why: Phase 5.5 makes the code easier to read. Names come from two agreeing sources, and the player gets
  a typed structure. The phase also writes C twins for the in-place edits of the Addendum.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 3 of 3 versions green (us, eu, jp)`. The name
  table gained 280 accepted names since 5.4, and the named count is 392 of 7647. The player is `PlayerObj` in
  `include/types.h`, and no raw `g_Player` offset is left in `src/`. Five more ledger functions build from C.
- Code: The names queue refuses a name for a shared body that has only one source. In 36 functions, the C twins of
  the Addendum edits compare equal to the patched image. These twins stay private. All 73 hack entries were judged
  hand-written, so none of them is a C target.

### 5.6: PsyQ SDK in C

- Status: done
- What and why: Phase 5.6 rebuilds PsyQ 4.7 library functions in C from dcb_decomp, an MIT source. Each unit carries
  an attribution line. The post filter of the recipe gained a delay-slot step, and a negative control proves it.
- Result: After `make clean`, `make check-all PY=PY` prints `check-all: 3 of 3 versions green (us, eu, jp)`. The phase
  banked 104 library functions in C, byte-identical in us, eu and jp: LIBSND 32, LIBGPU 32, LIBCD 22 and LIBSPU 18. The
  vendor asm count is 370 in us and eu and 373 in jp (was 474, 474 and 477). A retry wave banked 4 game functions. The
  US census counts 7582 of 7647 game functions in C and 65 ledger rows.
- Code: Each library object is one compile unit with its own recipe class. Vendor C does not change the game count.
  A negative control shows that the build catches a missing delay-slot step.
- Parked: On 2026-12-11, the developer stopped the phase early. 82 default-class functions with dcb C wait for a later
  PsyQ phase. 71 are in LIBETC, LIBAPI, LIBPRESS, LIBC, LIBCARD, LIBGTE and LIBPAD, and 11 are in LIBGPU `SYS.OBJ`. The
  nocse class, the gcc2.8 class and the psyz-only bodies also wait. [B13](BACKLOG.md) holds this work.
