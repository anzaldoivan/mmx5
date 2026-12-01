# Building

This file gives the detail of the build. The top-level [README](../README.md) gives only the three commands. Each
section names a command and the line that the command prints on success.

## Requirements

You need these items:

- Linux on x86-64. WSL 2 counts.
- Git, Bash and Make.
- Python 3.14 with `venv`.
- `clang-format`.
- Your own dump of *Mega Man X5* (USA), SLUS-01334, as `.cue` + `.bin`.

The `python3` command must be Python 3.14, because the pinned Python packages are CPython 3.14 builds. The dump
never enters the repository. The `disks/` folder and everything extracted from the dump are git-ignored.

If `python3` is not Python 3.14, set `PY=<python>`. The Makefile and `bootstrap.sh` both read `PY` and default to
`python3`. The text writes `PY=...` for the path to your Python interpreter.

## Bootstrap

Run this command once after the clone.

```sh
bash bootstrap.sh /path/to/your/dump.cue
```

The script makes the venv and installs binutils, the pinned compiler and maspsx. Then it extracts the dump. It
fetches every tool by pinned checksum or commit. It checks that the extraction manifest equals the tracked
`extracted/us/manifest.jsonl`. On success, it prints `bootstrap: OK`.

The script remembers the path of your dump in an ignored file. Then `make extract` and `make check` use that path as
their default `CUE=`. To use another dump, give `CUE=/path/to/dump.cue` to make.

The second argument of the script is the version, and it defaults to `us`. The script keeps one remembered path for
each version: `.run/dump-cue` for `us` and `.run/dump-cue.<version>` for another version.

If you give no argument, the script prepares the toolchain alone. Then it prints a usage line and exits with code 2.

## Build and check

Run this command to build and check every binary.

```sh
make check
```

The command splits, assembles, compiles and links each binary, then checks the hash of each binary. On success, it
prints these lines:

```text
check: main ok
check: rockx5 ok
check: 2 of 2 green, 0 failed
```

After a green line, `make check` runs the [shift-scan](modding.md#shift-scan). A finding or a missed plant makes
`make check` fail. To build one binary, use [`BINARY=`](modding.md#binary).

## Versions

The build has a version axis. `VERSION` selects the game version, and it defaults to `us`. Each version has one row
in `config/versions.tsv`, with its disc serial and compiler pin. Make stops on a version that has no row.

The outputs of a version go to `build/<version>/`, `asm/<version>/`, `assets/<version>/` and `expected/<version>/`.
The extracted files go to `extracted/<version>/`. Configuration that holds addresses is in `config/<version>/`. The
hash lists are `config/check.<version>.<binary>.sha`. Shared configuration stays at the top of `config/`.

To pick a version, set `VERSION` on the make line, for example `make check VERSION=us`.
The census and progress tools take `--version <version>` for the same choice.
`make check-all` runs `make check` once for each row of `config/versions.tsv`.
It prints `check-all: <green> of <rows> versions green (<versions>)`.

The registry has three rows: `us`, `eu` and `jp`. The `eu` row is the European disc, serial `SLES-03557`. The `jp`
row is the Japanese disc, serial `SLPM-86666`. All three versions build with the same compiler pin.

To extract the European disc, run this command once.

```sh
bash bootstrap.sh "/path/to/Mega Man X5 (Europe).cue" eu
```

The script extracts the disc to `extracted/eu/` and checks that the manifest equals the tracked
`extracted/eu/manifest.jsonl`. After that, `make extract VERSION=eu` uses the remembered path. You can also give the
path to make: `make extract VERSION=eu CUE="/path/to/Mega Man X5 (Europe).cue"`.

To extract the Japanese disc, run this command once.

```sh
bash bootstrap.sh "/path/to/Rockman X5 (Japan).cue" jp
```

The script extracts the disc to `extracted/jp/` and checks it against the tracked `extracted/jp/manifest.jsonl`.
After that, `make extract VERSION=jp` uses the remembered path. You can also pass `CUE=` to make, as for EU.

If a version other than `us` has no remembered path and no `CUE=`, `make extract` stops. It names the command to run.
Make never takes the US dump for another version. If the disc has no executable of the version at its root,
`tools/extract/extract.py` stops before it writes a file. The executable of each version is in `config/discs.tsv`.
Each C file compiles with `-DVERSION=VER_<VERSION in capitals>`, for example `-DVERSION=VER_US`.

The script remembers one cue for each version. The US cue is in `.run/dump-cue`. The European cue is in
`.run/dump-cue.eu` and the Japanese cue is in `.run/dump-cue.jp`.

To build the European version, run these commands in this order. The `rockx5` binary splits against the built
`main`, so build `main` first.

```sh
make split build VERSION=eu BINARY=main
make split build VERSION=eu BINARY=rockx5
make check VERSION=eu
```

To build the Japanese version, run the same commands with `VERSION=jp`.

```sh
make split build VERSION=jp BINARY=main
make split build VERSION=jp BINARY=rockx5
make check VERSION=jp
```

To check every version, run `make check-all`. With all hash lists present, it prints
`check-all: 3 of 3 versions green (us, eu, jp)`.

```sh
make check-all
```

If `config/check.eu.<binary>.sha` exists, the build checks the hash of the binary. If the file does not exist, the
build prints `build: <out> linked, not byte-checked: no config/check.eu.<binary>.sha`. Then `make check` counts that
binary as FAIL. Both EU hash lists are in the repository. If the JP hash lists are missing, `make check-all` prints
`check-all: jp FAIL` and `check-all: 2 of 3 versions green (us, eu)`.

## Rebuild the disc

Run this command to rebuild the whole disc.

```sh
make disc PY=...
```

The command uses your extraction plus the built `SLUS_013.34` and `ROCK_X5.BIN`. It regenerates the overlay table of
`ROCK_X5.BIN` from the overlay sizes. It writes the disc into `build/us/disc/mmx5.cue` + `.bin`. The image format is in
[formats.md](formats.md). When the image is identical to the retail track, the command prints
`disc: track sha1 10709231f857636b5ccd3cd9acebc91458dcb5fd OK`.

Disc images are git-ignored. The firewall refuses them.

## Boot the rebuilt disc

`make replay-check` boots the original and the rebuilt image in the pinned PCSX-Redux and compares them. The
[modding guide](modding.md#replay-check) gives its command and its success lines.

To run a Lua script of your own on the rebuilt image, run this command.

```sh
REDUX_CUE=build/us/disc/mmx5.cue bash tools/redux/run.sh <script.lua>
```

The exit code is the code that the script gives to `PCSX.quit`. The code 124 means a timeout.

## Checks that need no game file

These checks read no game file. You can run them before you have a dump.

```sh
make firewall-check PY=...
make no-rom PY=...
```

`make firewall-check` plants controls and requires the audit to catch each one. It prints
`firewall-check: assets control caught` and, on success, `firewall-check: OK (control caught, tree clean)` as its
last line.

`make no-rom` runs the same steps as CI: `firewall-check`, `format-check`, `compile-only`, `readability-check` and
`selftest`. It stops at the first failure. On success, it prints `no-rom: OK`.
