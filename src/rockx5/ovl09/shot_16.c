#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define D_800F4FC8_ovl05 D_800FA864_ovl09
#define func_8002FB58 func_8002F8FC

#define func_800EF244_ovl05 func_800EFD80_ovl09
#include "shared/mains/func_800EF244_ovl05.c"
#include "mmx5/ovl09.h"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05
#undef func_8002FB58

void func_800EFDDC_ovl09(ObjEFDDC* a0) {
    a0->unk5C = 4;
    a0->unk80 = 0;
    a0->unk84 = 0;
    a0->unk88 = 0;
    a0->unk8C = 0;
    a0->unk90 = 0;
    a0->unk60 = 3;
    a0->unk58 = (s32)D_800750C0;
    a0->unk61 = 0;
    a0->unk14 = g_Player.bg_offset;
    a0->unk20 = 0;
    a0->unk30 = (s32)D_800FA940_ovl09;
    a0->unk16 = 6;
    a0->unk68 = (s32)D_800FA878_ovl09;
    a0->unk54 = (s32)D_800FA870_ovl09;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk67 = 0;
    a0->unk70 = 0;
    a0->unk50 = (s32)D_800FA874_ovl09;
    a0->unk18 = a0->unk8;
    a0->unk1C = a0->unkC;
    switch (a0->unk2) {
    case 0:
        a0->unk15 = 0;
        a0->unk80 = 0;
        a0->unk20 = -0x28000;
        a0->unk5 = 2;
        set_animation(a0, 0);
        break;
    case 1:
        a0->unk7A = 1;
        a0->unk15 = 0x40;
        a0->unk80 = 0;
        a0->unk20 = 0x28000;
        a0->unk5 = 4;
        break;
    case 2:
        a0->unk80 = 1;
        a0->unk15 = 0;
        a0->unk20 = -0x28000;
        a0->unk5 = 2;
        set_animation(a0, 0);
        break;
    case 3:
        a0->unk7A = 1;
        a0->unk15 = 0x40;
        a0->unk80 = 1;
        a0->unk20 = 0x28000;
        a0->unk5 = 4;
        break;
    case 4:
        a0->unk15 = (g_Player.x_pos.val < a0->unk8) ? 0 : 0x40;
        a0->unk80 = 1;
        a0->unk5 = 7;
        set_animation(a0, 0);
        break;
    }
    a0->unk4 = 1;
    a0->unk6 = 0;
}

#define D_800FC65C_ovl01 D_800FA964_ovl09
#define D_800FC674_ovl01 D_800FA97C_ovl09
#define wheel_charger_check_fall_ovl01 wheel_charger_check_fall_ovl09

#define func_800EFF34_ovl01 func_800EFFCC_ovl09
#define func_800F00AC_ovl01 func_800F0144_ovl09
#include "shared/effects/effect_08_ovl01.c"
#undef func_800EFF34_ovl01
#undef D_800FC65C_ovl01
#undef D_800FC674_ovl01
#undef wheel_charger_check_fall_ovl01
#undef func_800F00AC_ovl01
