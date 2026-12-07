# `PATCHES=<name>`: patches/<name>/<alias>/<f>.c replaces its twin src/<alias>/<f>.c in a build of its own.
# SHIFT=1: $(B)/shift-<name>/<alias>/ (`make split build SHIFT=1 PATCHES=<n> BINARY=<a>`,
# `make disc SHIFT=1 PATCHES=<n>` -> $(B)/shift-<n>/disc/mmx5.cue). `make replay-patch PATCHES=<n>`: mk/replay.mk.
# Same-size mode (no SHIFT): $(B)/same-<n>/<alias>/ (PR), retail layout (mk/main.mk link: main's splat script with
# object paths moved, no pad_ld; rockx5 against the matching $(B)/main exe); the linked binary must keep the matching
# build's size, no sha gate. No disc: disc/disc-assets with PATCHES need SHIFT=1. patches/<n>/<alias>.ld, if present,
# joins LINK_SCRIPTS in both modes (PROVIDE lines: fixed addresses of hack code the patch calls).
# Read before rockx5.mk/shift.mk/main.mk (mk/*.mk sorts patches first): SH/PR are their patched build roots.
SH := $(B)/shift$(if $(PATCHES),-$(PATCHES))
PR := $(B)/same-$(PATCHES)

ifneq ($(PATCHES),)
# Without SHIFT=1 a set builds same-size (PR); a disc needs SHIFT=1 (disc.py's sha gate holds only the matching build).
ifeq ($(SHIFT),)
$(if $(filter disc disc-assets,$(MAKECMDGOALS)),$(error PATCHES=$(PATCHES) without SHIFT=1 is same-size mode: disc/disc-assets need SHIFT=1))
endif
$(if $(wildcard patches/$(PATCHES)/),,$(error PATCHES=$(PATCHES): no directory patches/$(PATCHES)/))
P_C := $(shell find patches/$(PATCHES) -name '*.c')
P_ORPHAN := $(filter-out $(patsubst src/%,patches/$(PATCHES)/%,$(wildcard $(patsubst patches/$(PATCHES)/%,src/%,$(P_C)))),$(P_C))
$(if $(P_ORPHAN),$(error PATCHES=$(PATCHES): no src/ twin for $(P_ORPHAN)))
BINARY ?= $(MAIN)

# Shorter stem than mk/main.mk's `$(B_DIR)/%.o: %.c`, so it wins where a patch exists; falls back to src/ elsewhere.
# Its root-relative includes (shared/*.c) resolve through CPPFLAGS' -I src, as they do from src/; sed names the
# twin in cpp's line markers (the object's .file), so an identical patch gives a cmp-equal object.
# Depfile as in mk/main.mk's C rule (DEPFILE); its -include there covers these objects' paths.
$(if $(SHIFT),$(SH),$(PR))/$(BINARY)/src/%.o: patches/$(PATCHES)/%.c $(wildcard include/*.h)
	@mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) $(VERSION_CPPFLAGS) $(OVL_CPPFLAGS) -MMD $@.dt $< | sed 's|"$<"|"src/$*.c"|' | $(CC1) $(CFLAGS) | $(MASPSX) $(ASM_REROOT) | $(AS) $(CC_ASFLAGS) -o $@
	@$(DEPFILE)
endif

# `make same-compare [PATCHES=<n>] FUNCS="<census names>" [THEIRS=<dir>]`: same-size main + rockx5 in PR, ROCK_X5.BIN
# packed (--ref '') into PR/cmp/ beside a link to the SLUS, then footprint.py compare of each function vs THEIRS.
# PATCHES empty (control): the matching $(B)/main + packed $(B)/rockx5, into $(B)/same-control/cmp/; nothing built.
.PHONY: same-compare
THEIRS ?= extracted/addendum  # layout: other-tree addendum patched exe
SC_ROOT = $(if $(PATCHES),$(PR),$(B)/same-control)
SC_SRC = $(if $(PATCHES),$(PR),$(B))
same-compare:
	@test -n "$(FUNCS)" || { echo 'same-compare: FUNCS="<census names>" required'; exit 1; }
	$(if $(PATCHES),$(MAKE) --no-print-directory build BINARY=$(MAIN) && $(MAKE) --no-print-directory build BINARY=rockx5)
	$(PY) tools/repack/rockx5.py pack --map $(SC_SRC)/rockx5/ROCK_X5.BIN.map --elf-bin $(SC_SRC)/rockx5/ROCK_X5.BIN \
		--out $(SC_ROOT)/cmp/ROCK_X5.BIN --ref ''
	ln -sfn $(abspath $(SC_SRC)/$(MAIN)/$(VERSION_EXE)) $(SC_ROOT)/cmp/$(VERSION_EXE)
	$(PY) tools/census/footprint.py compare --ours $(SC_ROOT)/cmp --theirs $(THEIRS) $(FUNCS)
