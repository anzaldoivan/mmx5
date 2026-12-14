# Asm + C build of one binary: `make split build BINARY=<alias>`.
# split: splat $(CONFIG_V)/splat.<alias>.yaml -> $(ASM)/<alias>/ + $(B)/<alias>/<name>.ld (both ignored). The yaml holds
#        literal paths (build/us/...); tools/build/splat_root.py moves them under BUILD_ROOT before splat reads them.
# build: as each .s, cpp|cc1|maspsx|as each .c -> ld (splat script) -> objcopy -O binary -> sha1sum -c config/check.$(VERSION).<alias>.sha (fails on mismatch).

.PHONY: split build link print-recipe

BINARY ?= $(MAIN)
SPLAT ?= .venv/bin/python tools/build/splat_root.py
AS := tools/bin/mipsel-linux-gnu-as
LD := tools/bin/mipsel-linux-gnu-ld
OBJCOPY := tools/bin/mipsel-linux-gnu-objcopy
# AS_MARCH: per-alias override in mk/<alias>.mk
AS_MARCH ?= r3000
ASFLAGS := -EL -march=$(AS_MARCH) -mtune=r3000 -no-pad-sections -G0 -I $(ASM)/$(BINARY)/include -I $(EXTRACTED)

B_NAME = $(shell sed -n 's/^name: *//p' $(CONFIG_V)/splat.$(BINARY).yaml)
# SHIFT=1 (mk/shift.mk): objects/ELF in $(B)/shift/<alias>/ (PATCHES=<n>: $(B)/shift-<n>/, mk/patches.mk);
# PATCHES=<n> without SHIFT (same-size mode, mk/patches.mk): $(B)/same-<n>/<alias>/ (PR).
# split outputs (ld, auto files) stay in S_DIR.
B_DIR := $(if $(SHIFT),$(SH),$(if $(PATCHES),$(PR),$(B)))/$(BINARY)
S_DIR := $(B)/$(BINARY)
# $(ASM)/<alias>/nonmatchings/: INCLUDE_ASM bodies of carved c subsegments, assembled through their .c, not alone.
B_ASM = $(shell find $(ASM)/$(BINARY) -name '*.s' -not -path '*/nonmatchings/*' 2>/dev/null)
# bin segments (splat asset_path $(ASSETS)/<alias>); *.textbin.bin are .incbin'd by their .s, not linked.
B_BIN = $(filter-out %.textbin.bin,$(shell find $(ASSETS)/$(BINARY) -name '*.bin' 2>/dev/null))
B_OBJ = $(patsubst %.s,$(B_DIR)/%.o,$(B_ASM)) $(patsubst %.bin,$(B_DIR)/%.o,$(B_BIN))

# C: splat `c` subsegments, src/<alias>/<name>.c -> $(B)/<alias>/src/<alias>/<name>.o (the ld script's path).
# Triple pinned in docs/ops/compiler-pin.md ## Pin. CC_ASFLAGS stays r3000 whatever AS_MARCH is (mk/rockx5.mk).
CC_DIR := tools/bin/cc/gcc-2.95.2-psx
CPP := $(CC_DIR)/cpp
CC1 := $(CC_DIR)/cc1
MASPSX := python3 refs/maspsx/maspsx.py --aspsx-version=2.86
CPPFLAGS := -lang-c -D__GNUC__=2 -Dmips -D__mips__ -Dpsx -D__psx__ -D_MIPSEL -D__CHAR_UNSIGNED__ -D__OPTIMIZE__ -I include -I src
CFLAGS := -O2 -G0 -quiet -w
CC_ASFLAGS := -EL -march=r3000 -no-pad-sections -G0 -I $(ASM)/$(BINARY)/include
# INCLUDE_ASM paths are written asm/<v>/...; a nested BUILD_ROOT keeps its split at $(OUT_ROOT)asm/, so the compiled asm
# is rerooted there (an -I would not do: gas tries cwd first). Paths already under $(OUT_ROOT) (carve scaffolds) stay.
INCLUDE_ASM_ROOT := asm/# layout: other-tree the prefix src/ INCLUDE_ASM paths are committed with
ASM_REROOT := $(if $(OUT_ROOT),| sed 's|\.include "$(INCLUDE_ASM_ROOT)|.include "$(OUT_ROOT)$(INCLUDE_ASM_ROOT)|')
# another version's units (a JP-only unit in a US build) are never built: their INCLUDE_ASM reads that version's asm
B_OTHER_C := $(shell $(PY) tools/build/layout.py path version-only $(BINARY))
B_C = $(filter-out $(B_OTHER_C),$(shell find src/$(BINARY) -name '*.c' 2>/dev/null))
B_OBJ += $(patsubst %.c,$(B_DIR)/%.o,$(B_C))
# DEPFILE: a recipe line, run after cpp wrote $@.dt (also used by mk/patches.mk).
DEPFILE = sed '1s|^[^:]*:|$@:|' $@.dt > $(@:.o=.d) && sed 's/^[^:]*://; s/\\$$//' $@.dt | tr -s ' ' '\n' | grep . | tail -n +2 | sed 's/$$/:/' >> $(@:.o=.d); rm -f $@.dt

# SPLIT_DEPS / SPLIT_POST / JUST_SYMS: per-alias hooks (mk/rockx5.mk: exe symbols).
# rm $(ASM)/<alias> first: splat never deletes a .s whose sub a yaml edit removed or retyped, and B_ASM globs $(ASM)/, so a
# stale dlabel object fed undef_by_name a definition the ld script never links.
split: $(SPLIT_DEPS)
	rm -rf $(ASM)/$(BINARY)
	$(SPLAT) split $(CONFIG_V)/splat.$(BINARY).yaml
	$(SPLIT_POST)

$(B_DIR)/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ $<

# Hand asm src/<alias>/<seg>.s replaces splat's generated $(ASM)/<alias>/<seg>.s (shorter stem wins over the rule above).
# main: header.s (pc0/t_addr/t_size as link symbols), game_80013348.s (lui/ori pair relocated).
$(B_DIR)/$(ASM)/$(BINARY)/%.o: src/$(BINARY)/%.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ $<

# header.s .incbin's "retail.exe": $(S_DIR)/retail.exe links the version's exe ($(VERSION_EXE), config/discs.tsv).
$(B_DIR)/$(ASM)/$(MAIN)/header.o: ASFLAGS += -I $(S_DIR)
$(B_DIR)/$(ASM)/$(MAIN)/header.o: $(S_DIR)/retail.exe
$(S_DIR)/retail.exe: $(EXTRACTED)/$(VERSION_EXE)
	@mkdir -p $(dir $@)
	ln -sfn $(abspath $<) $@

# Depfile: the pinned cpp takes only `-MMD <file>` (-MT/-MF exit 33; stdout stays cmp-equal) and names the target
# `<basename>.o`; sed retargets it to $@ into $(@:.o=.d), plus one empty rule per header/shared body (what -MP gives).
# OVL_CPPFLAGS: mk/rockx5.mk (-DOVL_ID=NN of an ovlNN unit); undefined, so empty, for main.
$(B_DIR)/%.o: %.c $(wildcard include/*.h)
	@mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) $(VERSION_CPPFLAGS) $(OVL_CPPFLAGS) -MMD $@.dt $< | $(CC1) $(CFLAGS) $(PRE_MASPSX) | $(MASPSX) $(POST_MASPSX) $(ASM_REROOT) | $(AS) $(CC_ASFLAGS) -o $@
	@$(DEPFILE)

# Recipe classes, dcb's library classes (refs/dcb_decomp/Makefile, cookbook C0103) plus l4: PSYQ_<cls>_{CPP,CPPFLAGS,
# CC1,CFLAGS,MASPSX,PRE,POST}. A unit named in PSYQ_<cls>_UNITS builds with CPP, CPPFLAGS + _CPPFLAGS, CC1, CFLAGS,
# MASPSX + _MASPSX, PRE_MASPSX = _PRE (`| <filter>` between cc1 and maspsx) and POST_MASPSX = _POST (`| <filter>`
# after maspsx). Bound by file name (pattern-specific vars, the name is unique); `make compile-only` (mk/fleet.mk)
# reads the same lists. The delay-slot step (aspsx_post.py --dslot: unfill before maspsx, reorder after) is on unless
# PSYQ_DSLOT is empty (`PSYQ_DSLOT=`). tools/build/recipe_controls.sh overrides PSYQ_default_* on the command line.
PSYQ_CLASSES := default nocse gcc2.8 game
RECIPE_CLASSES := $(PSYQ_CLASSES) l4
PSYQ_DSLOT ?= 1
# PsyQ SDK objects from C (S01, R5.3-006; docs/ops/compiler-pin.md ## Per-object recipe: S_CRWA): gcc 2.7.2-psx,
# -undef cpp, the DCB flag set, the ASPSX fill and .text padded to 16 B (PLAY.OBJ is 0x2c of code in 0x30).
PSYQ_default_UNITS := SpuClearReverbWorkArea func_80059848 _SpuIsInAllocateArea SpuSetTransferMode _SsContMainVol \
	_SsContRpn1 _SsNoteOn _SsSetProgramChange SSCLOSE_OBJ_0 \
	_SsInit SsSeqPlay SsSetSerialAttr \
	SsSetMVol _SsSndPause _SsSndPlay _SsSndNextSep _SsSndReplay \
	_SsSndStop SsSetSerialVol _spu_setReverbAttr func_8005EB88 func_8005EE78 _SpuGetAnyVoice func_8005EED8 func_8005EF08 SpuSetVoiceAttr _spu_note2pitch SpuInitMalloc func_8005FCC8 \
	_SsVmKeyOn vmNoiseOff _SsVmKeyOffNow _SsVmSetSeqVol _SsVmSelectToneAndVag SsSetMono SsVabClose _spu_gcSPU SsVabOpenHeadSticky \
	SpuSetTransferStartAddr SsVabTransCompleted SpuIsTransferCompleted \
	StSetRing CdInit CdPosToInt CdSearchFile CdRead2 StClearRing StUnSetRing \
	data_ready_callback StSetStream \
	StFreeRing init_ring_status CdIntToPos CdSync CdMix CD_getsector \
	CD_getsector2 ResetGraph SetDefDrawEnv SetDefDispEnv GetTPage SetDrawMode
PSYQ_default_CPP := tools/bin/cc/gcc-2.7.2-psx/cpp
PSYQ_default_CPPFLAGS := -undef
PSYQ_default_CC1 := tools/bin/cc/gcc-2.7.2-psx/cc1
PSYQ_default_CFLAGS := -O2 -G0 -mips1 -mcpu=3000 -mgas -mhard-float -fgnu-linker -fsigned-char -fno-builtin \
	-fdollars-in-identifiers -quiet -w
PSYQ_default_MASPSX := --expand-div
PSYQ_default_PRE = $(if $(PSYQ_DSLOT),| $(PY) tools/build/aspsx_post.py --dslot unfill)
PSYQ_default_POST = | $(PY) tools/build/aspsx_post.py --pad-text 16$(if $(PSYQ_DSLOT), --dslot reorder)
$(foreach c,nocse gcc2.8 game,$(foreach v,CPP CPPFLAGS CC1 CFLAGS MASPSX PRE POST,$(eval PSYQ_$(c)_$(v) = $$(PSYQ_default_$(v)))))
PSYQ_nocse_UNITS :=
PSYQ_nocse_CFLAGS += -fno-rerun-cse-after-loop
# gcc2.8 is default's recipe for now: the SN-patched 2.8.1 cc1 and -mno-split-addresses are not built here yet.
PSYQ_gcc2.8_UNITS :=
# Game code built by 2.7.2: default's recipe without --pad-text 16 (a game unit carries no SDK .text padding).
PSYQ_game_UNITS := 80038008
PSYQ_game_POST = | $(PY) tools/build/aspsx_post.py$(if $(PSYQ_DSLOT), --dslot reorder)
# JP-only unit (US/EU never link it): gcc 2.7.2-psx, ladder L4, plus three ASPSX rules maspsx lacks (cookbook C0510,
# docs/ops/compiler-pin.md ## Per-unit triple).
PSYQ_l4_UNITS := func_jp_80011EB8
PSYQ_l4_CPP := tools/bin/cc/gcc-2.7.2-psx/cpp
PSYQ_l4_CPPFLAGS := -undef
PSYQ_l4_CC1 := tools/bin/cc/gcc-2.7.2-psx/cc1
PSYQ_l4_CFLAGS := -O2 -G0 -g0 -msoft-float -funsigned-char -quiet -w
PSYQ_l4_MASPSX := --expand-div
PSYQ_l4_PRE :=
PSYQ_l4_POST := | $(PY) tools/build/aspsx_post.py

define RECIPE_VARS
%/$(2).o: CPP := $$(PSYQ_$(1)_CPP)
%/$(2).o: CPPFLAGS += $$(PSYQ_$(1)_CPPFLAGS)
%/$(2).o: CC1 := $$(PSYQ_$(1)_CC1)
%/$(2).o: CFLAGS := $$(PSYQ_$(1)_CFLAGS)
%/$(2).o: MASPSX += $$(PSYQ_$(1)_MASPSX)
%/$(2).o: PRE_MASPSX := $$(PSYQ_$(1)_PRE)
%/$(2).o: POST_MASPSX := $$(PSYQ_$(1)_POST)
endef
$(foreach c,$(RECIPE_CLASSES),$(foreach u,$(PSYQ_$(c)_UNITS),$(eval $(call RECIPE_VARS,$(c),$(u)))))

# One .recipe stamp per class with objects in this binary: its whole recipe, the cc1 sha256 and aspsx_post.py's
# sha256. It is rewritten at parse only when it differs, and the class's objects depend on it and on the cc1, so a
# changed recipe rebuilds them (and `make -n` lists them). Objects come from the unit list (B_C), never a spelled
# path (layout P1).
ASPSX_POST_SHA := $(firstword $(shell sha256sum tools/build/aspsx_post.py 2>/dev/null))
define RECIPE_STAMP
$(1)_OBJ := $$(patsubst %.c,$$(B_DIR)/%.o,$$(filter $$(addprefix %/,$$(addsuffix .c,$$(PSYQ_$(1)_UNITS))),$$(B_C)))
ifneq ($$($(1)_OBJ),)
$(1)_STAMP := $$(B_DIR)/recipe/$(1).recipe
$(1)_RECIPE := cpp=$$(PSYQ_$(1)_CPP) $$(CPPFLAGS) $$(PSYQ_$(1)_CPPFLAGS) $$(VERSION_CPPFLAGS) cc1=$$(PSYQ_$(1)_CC1) \
	$$(firstword $$(shell sha256sum $$(PSYQ_$(1)_CC1) 2>/dev/null)) cflags=$$(PSYQ_$(1)_CFLAGS) maspsx=$$(MASPSX) \
	$$(PSYQ_$(1)_MASPSX) pre=$$(PSYQ_$(1)_PRE) post=$$(PSYQ_$(1)_POST) aspsx_post=$$(ASPSX_POST_SHA)
ifneq ($$($(1)_RECIPE),$$(file <$$($(1)_STAMP)))
$$(shell mkdir -p $$(dir $$($(1)_STAMP)))
$$(file >$$($(1)_STAMP),$$($(1)_RECIPE))
endif
$$($(1)_OBJ): $$($(1)_STAMP) $$(PSYQ_$(1)_CC1)
endif
endef
$(foreach c,$(RECIPE_CLASSES),$(eval $(call RECIPE_STAMP,$(c))))

# One `<stage>: <command>` line per stage of class RECIPE_CLASS, resolved (tools/wave/waves.py try --recipe reads it).
# pre and post are filters (`| <cmd>`); pre is empty when PSYQ_DSLOT is.
print-recipe:
	$(if $(filter $(RECIPE_CLASS),$(RECIPE_CLASSES)),,$(error print-recipe: RECIPE_CLASS=<one of $(RECIPE_CLASSES)>))
	$(info cpp: $(PSYQ_$(RECIPE_CLASS)_CPP) $(CPPFLAGS) $(PSYQ_$(RECIPE_CLASS)_CPPFLAGS) $(VERSION_CPPFLAGS))
	$(info cc1: $(PSYQ_$(RECIPE_CLASS)_CC1) $(PSYQ_$(RECIPE_CLASS)_CFLAGS))
	$(info pre: $(PSYQ_$(RECIPE_CLASS)_PRE))
	$(info maspsx: $(MASPSX) $(PSYQ_$(RECIPE_CLASS)_MASPSX))
	$(info post: $(PSYQ_$(RECIPE_CLASS)_POST))
	$(info as: $(AS) $(CC_ASFLAGS))
	@:

$(B_DIR)/%.o: %.bin
	@mkdir -p $(dir $@)
	$(OBJCOPY) -I binary -O elf32-tradlittlemips -B mips $< $@

# build re-enters make so the object list is read after a split in the same invocation.
# Order-only on split when split is also a goal: `make -j split build` runs them in order; `make build` never splits.
build: | $(filter split,$(MAKECMDGOALS))
	$(MAKE) --no-print-directory link BINARY=$(BINARY)

# -q (--emit-relocs): keeps .rel.* in the ELF for tools/shift/scan.py; the objcopy'd bin is unchanged.
# undef_by_name.ld: refs splat left undefined, defined at the vram in their name (tools/build/undef_by_name.py).
# splat auto files are linked as PROVIDE(): a name an object already defines (dlabel) keeps its in-section label.
# JUST_SYMS (rockx5): the exe ELF, --just-symbols; undef_by_name fails on an exe-range name it does not define.
# exe_syms.ld (same names, assignments) overrides the sign-extended just-symbols values R_MIPS_26 rejects.
# SHIFT=1: -T the tools/shift/pad_ld.py rewrite of the splat script, no sha gate (bytes differ by design).
# Same-size (PATCHES, no SHIFT): main's -T is B_DIR's sed copy of the splat script, object paths moved to B_DIR (pad_ld
# would reorder .main); rockx5 keeps PAD_LD (pad 0, --objdir B_DIR). No sha gate: SAME_GATE fails unless the binary keeps the size of the matching
# $(S_DIR) one (sha-equal to retail). A set's patches/<n>/<alias>.ld joins LINK_SCRIPTS (PROVIDE lines).
# No $(call CHECK_SHA,<alias>) (a version without its hash list): one `build: ... not byte-checked` line, exit 0;
# fleet check-<alias> (mk/fleet.mk) still counts that alias FAIL.
# LINK_SCRIPTS: extra -T scripts; main: OVL_SYMS, default $(CONFIG_V)/shift/ovl_syms.ld (rockx5 names its exe relocs use,
# retail; ovlA/B_VRAM); the SHIFT rockx5 pass 2 relinks with $(SH)/ovl_syms.ld (mk/rockx5.mk).
# LINK_POST: per-alias hook after the link (mk/rockx5.mk: SHIFT two-pass); empty by default.
OVL_SYMS ?= $(CONFIG_V)/shift/ovl_syms.ld
# PAD_LD (mk/rockx5.mk): pad_ld.py on every link, not only SHIFT; LD_PAD its --pad; LD_SCRIPT the -T script it writes.
LD_PAD ?= $(SHIFT_PAD)
LD_SCRIPT = $(B_DIR)/$(B_NAME)$(if $(SHIFT),,$(if $(PAD_LD),.pad)).ld
LINK_SCRIPTS = $(if $(filter $(MAIN),$(BINARY)),$(OVL_SYMS)) $(if $(PATCHES),$(wildcard patches/$(PATCHES)/$(BINARY).ld))
SAME_GATE = test "$$(stat -c %s $(B_DIR)/$(B_NAME))" = "$$(stat -c %s $(S_DIR)/$(B_NAME))" || \
	{ echo 'build: $(B_DIR)/$(B_NAME) not same-size (vs $(S_DIR)/$(B_NAME))'; exit 1; }
link: $(B_OBJ) $(JUST_SYMS) $(LINK_DEPS) $(LINK_SCRIPTS)
	$(PY) tools/build/undef_by_name.py $(if $(JUST_SYMS),--just-symbols $(JUST_SYMS)) $(foreach f,$(LINK_SCRIPTS),--ld $(f)) $(B_DIR)/undef_by_name.ld $(B_OBJ)
	$(if $(SHIFT)$(PAD_LD),$(PY) tools/shift/pad_ld.py $(BINARY) $(S_DIR)/$(B_NAME).ld $(LD_SCRIPT) --pad $(LD_PAD) --objdir $(B_DIR),$(if $(PATCHES),sed 's|$(S_DIR)/|$(B_DIR)/|g' $(S_DIR)/$(B_NAME).ld > $(LD_SCRIPT)))
	for f in undefined_syms_auto undefined_funcs_auto; do \
		sed -E 's/^([^ =]+) *= *([^;]+);/PROVIDE(\1 = \2);/' $(S_DIR)/$$f.txt > $(B_DIR)/$$f.provide.ld || exit 1; done
	$(LD) -nostdlib -q --no-check-sections -T $(LD_SCRIPT) -T $(B_DIR)/undefined_syms_auto.provide.ld \
		-T $(B_DIR)/undefined_funcs_auto.provide.ld -T $(B_DIR)/undef_by_name.ld $(foreach f,$(LINK_SCRIPTS),-T $(f)) $(if $(JUST_SYMS),-T $(B_DIR)/exe_syms.ld --just-symbols=$(JUST_SYMS)) -Map $(B_DIR)/$(B_NAME).map -o $(B_DIR)/$(B_NAME).elf
	$(OBJCOPY) -O binary $(B_DIR)/$(B_NAME).elf $(B_DIR)/$(B_NAME)
	$(if $(SHIFT),,$(if $(PATCHES),$(SAME_GATE),$(if $(wildcard $(call CHECK_SHA,$(BINARY))),$(if $(filter build,$(BUILD_ROOT)),sha1sum -c $(call CHECK_SHA,$(BINARY)),sed 's|  build/|  $(BUILD_ROOT)/|' $(call CHECK_SHA,$(BINARY)) | sha1sum -c -),@echo 'build: $(B_DIR)/$(B_NAME) linked, not byte-checked: no $(call CHECK_SHA,$(BINARY))'))) # layout: other-tree the check file spells the default build/ tree
	$(LINK_POST)

# clean: fleet-wide, mk/fleet.mk

# Compiler depfiles of every C object (patch objects share these paths under SHIFT, mk/patches.mk).
-include $(patsubst %.c,$(B_DIR)/%.d,$(B_C))
