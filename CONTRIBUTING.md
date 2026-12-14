# Contributing to mmx5-decomp

## Bring your own copy of the game

Every contributor extracts from their own legally obtained copy. Commit nothing derived from it. That means no
executable, payloads, disassembly, assets, build output, memory images, database, vendor SDK, or notes that paste the
target's instructions. The `.gitignore` firewall stops the ordinary case. `tools/audit_public.py` refuses the rest and runs in CI
on every push. Review `git status` before every commit.

## What "done" means

A function is matched when it meets both of these conditions. Its compiled output is instruction-identical to the
original, register allocation included, **and** the whole binary's hash check still passes with it linked.
"Functionally equivalent" is never done. Unmatched C lives under the non-matching guard with the assembly stub in the
default build. Verify a match from a clean rebuild, never from an incremental one. A pull request states which
compilation each claim survived (standalone / the real translation unit / the whole binary).

## Names, types and formatting

Rename a symbol only on recorded evidence. Examples of recorded evidence are a string the symbol prints, a
cross-reference chain, a debug menu, a live-memory datapoint, a community label with provenance. **If you are not sure
what something does, leave it unnamed rather than name it wrongly.** The address-named placeholder is honest and
greppable.

Write one definition for each structure. A duplicate type is a defect.

Run `make format` before committing (`.clang-format` is the community's style). Mark anything that exists only to force
a match with `// !FAKE:` and its reason. Mark an original bug with `//! @bug`.

Define a struct or union once, in a header, never in `src/`.
Put an object struct in `include/mmx5/object.h`. Put any other struct in `include/types.h`.
Do not name a struct after a function address. Extend the class struct or a named sub-struct.

Name an absolute address (e.g. scratchpad `0x1F80xxxx`) once in `include/addr.h` as `D_<ADDR>`. Several pointee views
of one address are one union. Never cast an absolute address in `src/`.

The game updates its objects in pools. Each pool is one object class, with a dispatch table of object types.
A class struct starts with the member `ObjBase base`, which holds the fields that every class shares.
The fields of the class follow it. Then the union `ext` holds one member for each object type of the class.
`PlayerObj` is a struct of its own and is not in a class.

Access an object through its class struct.
Do not write `*(T*)(p + off)` on an object pointer. Add the field `unk<off>` to the class struct. Then write `p->unk<off>`.
Do not add a view type for an object. If the class struct cannot give the bytes, add the view with `// !FAKE: <reason>`.

Declare a function or data symbol that several files use once, in `include/mmx5/<system>.h`. Use the system where
mmx6 declares the symbol. Otherwise use its system in `config/layout.tsv`. A `main` symbol without a system goes in
`include/mmx5/globals.h`.

A header holds only prototypes, externs and enum constants. `include/types.h` and `include/mmx5/object.h` also hold
the struct definitions. The guard of a header is `MMX5_<NAME>_H`.

Include only the headers of the symbols the file uses. Never declare a header symbol again in `src/`.
Do not add a local `extern` in `src/`. Declare the symbol in its header.
The declaration check of the unit map tool reports each local declaration of a header symbol.

Give a header prototype its parameter types when two matched callers agree on them.
Keep empty parameters, for example `void set_animation();`, only with a reason in a comment above the prototype.
Empty parameters accept every argument count. If one caller needs another type for its bytes, cast the function at
that call: `((s32 (*)())set_animation)(obj, 2)`. The call stays a direct `jal`. Mark the cast `// !FAKE: <reason>`.

Declare a global with one type, in its header. Use the type that most of its readers use.
If every reader indexes the bytes of a global, its type is an unsized array, for example `extern u8 D_<ADDR>[];`.
If a site needs another signedness, cast at that site. Mark the cast `// !FAKE: <reason>`.

Do not add a view macro of another type. If the bytes need one, put `// !FAKE: <reason>` above the macro.
If files index one global with different element types, declare it as a union with one array per type.
That union is the one type of the global. Each file then indexes its own member, for example `g_playthrough_state.s[k]`.

Before you bank a function, find every declaration of each global that it touches.
If two declarations disagree, do not bank the function. Resolve them, or record the global and the reason in the commit message.

A matching round adds no new view type, no new local `extern` and no raw offset on an object pointer.

A symbol renamed in `config/symbols.*.txt` needs one row in `config/names.tsv` that is not `rejected`.
The row has the columns kind, image, scope, old_name, new_name, decision, evidence and reason.

The evidence column publishes the evidence class of the name, as `<class>:<path>:<line>`.
The decision `provisional` marks a name that one source supports. The decision `accepted` needs a person or a second source that agrees.
Put `// name: provisional` on the line above the definition of a provisional name.

`make readability-check` checks the name rows, the struct homes, duplicate structs and absolute-address casts.
It runs inside `make no-rom` and in the public CI (no-rom.yml).

## Source layout

The layout tool decides the path of each unit. A name is not required for a path.
If you need the path of a unit, ask `tools/build/layout.py` `locate()`. Do not write the path by hand.
`python3 tools/build/layout.py check` reports each file that is not at its path.

A file holds one object or one original translation unit, usually with many functions.
Do not create a file for one function. A file of one function is correct only in these cases:

- The function is a whole object.
- The boundary evidence of the unit map shows padding or a segment end on both sides.
- The function is the only function of a vendor SDK object.
- The merge tool holds the unit and records the cause. The file then waits for the next merge.

An object starts at the function that a dispatch table names. It ends before the next file start.
A file starts at a segment start, at an object, or at a unit boundary with evidence.
The pools and their tables are in `docs/memory-map.md`.

The layout tool places a `main` unit by the first rule that applies:

1. A unit of an object goes in the folder of its class, for example `src/main/effects/`.
2. A unit whose admitted names map to one mmx6 system goes in `src/main/<system>/`.
3. If the nearest rule 2 units before and after a unit share one system, the unit goes there.
4. Any other unit stays in `src/main/`.

A class has a folder in `src/main/` only if it holds five or more object files. The object files of a smaller class
go in `src/main/object/`. The class names follow mmx4: `main`, `weapon`, `shot`, `visual`, `effect` and `layer`.
A class with no second fact for an mmx4 name is `class<N>`, where N is its pool number, for example `class4`.

Name an object file `<class>_<type>.c`, with the type id in two hex digits, for example `effect_0A.c`.
When the object function has an accepted name, append the object name: `effect_0A_<name>.c`.
Any other file of several functions is named for its first address, `<first vram>.c`.
A file of one function is `<name>.c`. If two files in one folder get one name, the layout tool appends `_<first vram>`.

A `rockx5` unit goes in the folder of its overlay, `src/rockx5/ovlNN/`. Its object files stay in that folder.

A PsyQ SDK unit holds one SDK object. It goes in `src/main/psxsdk/<lib>/<object>.c`, in lower case.

A shared body goes in a folder under `src/shared/`. The layout tool takes the folder of the file that includes it at
its owner site. That folder is the class of the file, else its system, else the program of the owner (`main` or `ovlNN`).
The body file keeps its name, `<name>.c`.

A named twin is one shared body that several overlays compile under one name.
Each overlay copy links as `<name>_ovlNN`, and the `main` copy links as `<name>`.
The build passes `-DOVL_ID=NN` to every unit in `src/rockx5/ovlNN/`.
`include/mmx5/ovl.h` turns `OVL(<name>)` into `<name>_ovlNN` there and into `<name>` in `main`.

Write the shared body as `<type> OVL(<name>)(...) {`, and include `mmx5/ovl.h` at its top.
A site that includes the body needs no `#define` for that name.
To call a copy from other code in an overlay, write `<name>_ovlNN`.
To rename a twin group into this form, run `python3 tools/readability/rename.py --twin <owner> <name>`.

## Version differences

Code that differs between game versions compares ordered numbers.
Include `mmx5/version.h` and write `#if VERSION >= VER_US`.
The numbers are `VER_JP` 10, `VER_US` 20 and `VER_EU` 30.
The build passes `-DVERSION=VER_US` to each C file of the US version.
The EU build passes `-DVERSION=VER_EU` to each C file of the EU version.
The JP build passes `-DVERSION=VER_JP` to each C file of the JP version.

Write one macro for each difference, above one shared body.

```c
#if VERSION >= VER_EU
#define FRAME_RATE 50
#else
#define FRAME_RATE 60
#endif
```

When a version adds or removes statements, put an ordered `#if VERSION` branch around them inside the shared body.

A JP difference tests `#if VERSION < VER_US`, or puts JP under the `#else` of `#if VERSION >= VER_US`.
This example is from `src/main/open_message_box.c`.

```c
#if VERSION < VER_US
#define OBJ_START_Y (-0x78)
#else
#define OBJ_START_Y (-0x5C)
#endif
```

When EU differs too, test the highest version first.

```c
#if VERSION >= VER_EU
/* the EU form */
#elif VERSION >= VER_US
/* the US form */
#else
/* the JP form */
#endif
```

If JP still builds a function from its own assembly, put the `INCLUDE_ASM` line of `asm/jp/` under `#if VERSION < VER_US`.

Write each `INCLUDE_ASM` path as `asm/<version>/<alias>/nonmatchings/...`.
The build maps this path to the tree of `BUILD_ROOT`.

Do not write `#ifdef VERSION_US`, `#ifndef VERSION_US` or `defined(VERSION_US)`.
`make style-check` refuses these forms in `src/`, `include/` and `patches/`.

## AI use: conduct

AI-use statement to be added before this repository is made public.

The rules that keep that honest, for every contributor and every agent:

1. **The byte gate is the only claim of success.** Never report a match the gate has not proven. The statements
   "it compiled" and "looks equivalent" are not results. "Banked" is written from a tool's printed success line.
2. **Names and types are evidence-based, never guessed.** A model may propose a name. A person with recorded evidence
   asserts one. Hallucinated meaning is the specific way a model damages a decompilation without any test catching it.
3. **Outward text is written by a person.** Issues, pull requests, forum posts and outreach to other projects are written
   by their author. Write them the way a developer writes: short, plain, from the facts. They are never a model draft
   with the tells removed. Before contributing to another project, read and follow its own AI-contribution policy.
4. **No automated traffic against community infrastructure.** Shared services are used by a person in a browser.
   Anything repetitive is replicated locally.
5. **Agents assist. A person owns.** Every change is justifiable by a person from the record (the phase logs, the
   decision log, the cookbook's byte proofs).

## Submitting

Submit small, per-function or per-family pull requests. The hash check must be green on every binary the change
touches. Anything that touches a shared body, a shared header or the executable needs the clean fleet verification.

Before you submit a change to a public file, build both binaries and run `python3 tools/gen_objdiff.py`.
It writes `objdiff.json`, the unit list that the match report in CI reads.
Before you submit a change to a public file, run `python3 tools/psxd_publish.py style <file>`.

Write a commit message that names what was matched and how it was verified. Add no AI-attribution trailers.
