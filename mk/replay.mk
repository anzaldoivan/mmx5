# `make replay-check`: intro.pad original x3, rebuilt x1, plant x1 (tools/replay/README.md; ~65 min)

.PHONY: replay-check replay-shift replay-patch replay-asset

replay-check:
	$(PY) tools/replay/replay.py check

# replay-shift — shifted disc (make disc SHIFT=1) once vs original/run1; prints `replay: shifted <d> divergences` (~15 min)
RS_PAD := tools/replay/scripts/intro.pad
RS_DIR := .run/replay

replay-shift:
	@test -f $(RS_DIR)/original/run1/checkpoints.jsonl || $(PY) tools/replay/replay.py run --pad $(RS_PAD) --runs 1 --out $(RS_DIR)/original
	rm -rf $(RS_DIR)/shifted && $(PY) tools/replay/replay.py run --cue $(B)/shift/disc/mmx5.cue --pad $(RS_PAD) --runs 1 --out $(RS_DIR)/shifted
	@$(PY) tools/replay/replay.py compare $(RS_DIR)/original/run1 $(RS_DIR)/shifted/run1 > $(RS_DIR)/shifted/compare.txt; rc=$$?; \
	  cat $(RS_DIR)/shifted/compare.txt; \
	  sed -n 's/^replay: [0-9]* checkpoints, \([0-9]*\) divergences.*/replay: shifted \1 divergences/p; s/^replay: first divergence /replay: shifted first divergence /p' $(RS_DIR)/shifted/compare.txt; \
	  exit $$rc

# replay-patch PATCHES=<n> — $(B)/shift-<n>/disc/mmx5.cue (make disc SHIFT=1 PATCHES=<n>) x3 vs original/run1 from the cp
# on the first non-# line of patches/<n>/checkpoint; prints `replay: patch <n> ...: PASS|FAIL` (replay.py compare --from)
# control: shifted/run1 (make replay-shift, the unpatched shifted build) must fail the same rule
# optional patches/<n>/poke (first non-# line, replay.py run --poke, a call-scoped byte): baseline poke-<n>/run1 and control poke-<n>/run2 are
# the unpatched shifted disc x2 with the poke; the 3 patched runs get it too. No poke file: the recipe after `else`.
# The 2 unpatched poke runs may end without `end` (the poke can crash retail): their rc is ignored, as for the plant
# run in replay.py check. The compare still judges them (run2 must equal run1). The patched runs keep the rc check.
RP_DIR = $(RS_DIR)/patch-$(PATCHES)
RP_POKE = $(if $(PATCHES),$(shell grep -m1 -v -e '^\#' -e '^[[:space:]]*$$' patches/$(PATCHES)/poke 2>/dev/null))
RK_DIR = $(RS_DIR)/poke-$(PATCHES)
replay-patch:
	@test -n "$(PATCHES)" || { echo "replay-patch: PATCHES=<name> required"; exit 1; }
	@test -f $(B)/shift-$(PATCHES)/disc/mmx5.cue || { echo "replay-patch: no $(B)/shift-$(PATCHES)/disc/mmx5.cue (make disc SHIFT=1 PATCHES=$(PATCHES))"; exit 1; }
ifneq ($(RP_POKE),)
	@test -f $(B)/shift/disc/mmx5.cue || { echo "replay-patch: no $(B)/shift/disc/mmx5.cue (make disc SHIFT=1)"; exit 1; }
	rm -rf $(RK_DIR) && $(PY) tools/replay/replay.py run --cue $(B)/shift/disc/mmx5.cue --pad $(RS_PAD) --poke $(RP_POKE) --runs 2 --out $(RK_DIR) \
	  || echo "replay-patch: unpatched poke runs rc ignored (they may end without end; the compare judges them)"
	rm -rf $(RP_DIR) && $(PY) tools/replay/replay.py run --cue $(B)/shift-$(PATCHES)/disc/mmx5.cue --pad $(RS_PAD) --poke $(RP_POKE) --runs 3 --out $(RP_DIR)
	@cp=$$(grep -m1 -v -e '^#' -e '^[[:space:]]*$$' patches/$(PATCHES)/checkpoint) || { echo "replay-patch: no cp in patches/$(PATCHES)/checkpoint"; exit 1; }; \
	  $(PY) tools/replay/replay.py compare $(RK_DIR)/run1 $(RP_DIR) --from $$cp --control $(RK_DIR)/run2
else
	@test -f $(RS_DIR)/original/run1/checkpoints.jsonl || $(PY) tools/replay/replay.py run --pad $(RS_PAD) --runs 1 --out $(RS_DIR)/original
	@! test $(B)/shift/disc/mmx5.cue -nt $(RS_DIR)/shifted/run1/checkpoints.jsonl || { echo "replay-patch: control run $(RS_DIR)/shifted/run1 is older than $(B)/shift/disc/mmx5.cue (make replay-shift PY=PY)"; exit 1; }
	rm -rf $(RP_DIR) && $(PY) tools/replay/replay.py run --cue $(B)/shift-$(PATCHES)/disc/mmx5.cue --pad $(RS_PAD) --runs 3 --out $(RP_DIR)
	@cp=$$(grep -m1 -v -e '^#' -e '^[[:space:]]*$$' patches/$(PATCHES)/checkpoint) || { echo "replay-patch: no cp in patches/$(PATCHES)/checkpoint"; exit 1; }; \
	  $(PY) tools/replay/replay.py compare $(RS_DIR)/original/run1 $(RP_DIR) --from $$cp --control $(RS_DIR)/shifted/run1
endif

# replay-asset ASSET_EDIT=<n> — replay-patch twin for $(B)/asset-<n>/disc/mmx5.cue (make disc ASSET_EDIT=<n>) x3,
# cp from asset-edits/<n>/checkpoint; prints `replay-asset: <n> OK (...)`; control: rebuilt/run1 (make replay-check,
# the sha-gated make disc image, the same disc without the edit) must fail the same rule
RA_DIR = $(RS_DIR)/asset-$(ASSET_EDIT)
replay-asset:
	@test -n "$(ASSET_EDIT)" || { echo "replay-asset: ASSET_EDIT=<name> required"; exit 1; }
	@test -f $(B)/asset-$(ASSET_EDIT)/disc/mmx5.cue || { echo "replay-asset: no $(B)/asset-$(ASSET_EDIT)/disc/mmx5.cue (make disc ASSET_EDIT=$(ASSET_EDIT))"; exit 1; }
	@test -f $(RS_DIR)/original/run1/checkpoints.jsonl || $(PY) tools/replay/replay.py run --pad $(RS_PAD) --runs 1 --out $(RS_DIR)/original
	rm -rf $(RA_DIR) && $(PY) tools/replay/replay.py run --cue $(B)/asset-$(ASSET_EDIT)/disc/mmx5.cue --pad $(RS_PAD) --runs 3 --out $(RA_DIR)
	@cp=$$(grep -m1 -v -e '^#' -e '^[[:space:]]*$$' asset-edits/$(ASSET_EDIT)/checkpoint) || { echo "replay-asset: no cp in asset-edits/$(ASSET_EDIT)/checkpoint"; exit 1; }; \
	  $(PY) tools/replay/replay.py compare $(RS_DIR)/original/run1 $(RA_DIR) --from $$cp --label replay-asset --control $(RS_DIR)/rebuilt/run1
