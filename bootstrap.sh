#!/usr/bin/env bash
# bootstrap.sh <dump.cue> [version] — fresh clone to a verified extraction in one command:
#   tools/bootstrap.sh (packages check, venv, binutils, cc1 candidates) → tools/refs_fetch.sh (maspsx, decomp-permuter, old-gcc
#   at the config/refs.toml pins) → make extract VERSION=<version> CUE=<dump.cue> → extracted/<version>/manifest.jsonl
#   must equal the tracked one. version defaults to us (config/versions.tsv); the cue is recorded per version.
#   Dev setup (not here): `bash tools/codegen/stage.sh` stages refs/gcc-2.95.2-psx for tools-health's cites rung.
# Idempotent. PY (default python3) runs the Python steps.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")"
PY="${PY:-python3}"
bash tools/bootstrap.sh
PY="$PY" bash tools/refs_fetch.sh maspsx decomp-permuter old-gcc
if (($# < 1)); then
    echo "usage: bash bootstrap.sh <dump.cue> [version]  — us: Mega Man X5 (USA), Redump #7437 (docs/ops/medium-identity.md), eu: Mega Man X5 (Europe), jp: Rockman X5 (Japan)" >&2
    exit 2
fi
V="${2:-us}"
make --no-print-directory extract VERSION="$V" CUE="$1" PY="$PY"
if ! git diff --exit-code --quiet -- "extracted/$V/manifest.jsonl"; then
    echo "bootstrap: FAILED — extracted/$V/manifest.jsonl differs from the tracked one (not the $V dump?)" >&2
    exit 1
fi
# make extract/check default CUE (Makefile CUE_FILE): .run/dump-cue for us, .run/dump-cue.<version> for another.
CF=.run/dump-cue; [ "$V" = us ] || CF=".run/dump-cue.$V"
mkdir -p .run && realpath "$1" > "$CF"
echo "bootstrap: OK"
