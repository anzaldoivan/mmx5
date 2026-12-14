#include "types.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"
#include "mmx5/ovl29.h"

#define D_8007BD4C D_800FCBF8_ovl27

#define func_800532E0 func_800F0BE4_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FA78C_ovl00 D_800FCAC8_ovl27
#define func_800EFDFC_ovl00 func_800F0C20_ovl27
#define D_800FA758_ovl00 D_800FCA94_ovl27
#define func_800EFE60_ovl00 func_800F0C84_ovl27
#include "shared/mains/func_800EFDFC_ovl00.c"
#undef func_800EFDFC_ovl00
#undef D_800FA78C_ovl00
#undef func_800EFE60_ovl00
#undef D_800FA758_ovl00

#define D_8007BD4C D_800FCC00_ovl27

#define func_800532E0 func_800F0D2C_ovl27
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl27.h"
#undef func_800532E0
#undef D_8007BD4C

/* func_800F0D68_ovl27: hub match, decompdecomp workspace dd5beba70 */

void func_800F0D68_ovl27(MainObj* obj) {
    PlayerObj* p;
    PlayerObj* q;

    if (obj->base.unk2 == 0 && D_1F80004C.bytes[0x85] == 1) {
        obj->hurt_box = D_800FCAC8_ovl27;
    } else {
        obj->hurt_box = D_800FCA94_ovl27;
    }
    obj->terrain_box = D_800FCAC4_ovl27;
    p = &g_Player;
    if (p->x_pos.val < obj->base.x_pos.val) {
        obj->x_speed = -0x20000;
    } else {
        obj->x_speed = 0x20000;
    }
    set_animation(obj, 0);
    q = &g_Player;
    obj->unk15 = (obj->base.x_pos.val <= q->x_pos.val) << 6;
    D_1F80004C.bytes[0x91] = 1;
    obj->base.unk6++;
}

#define func_800F0028_ovl00 func_800F0E4C_ovl27
#define func_800F00B8_ovl00 func_800F0EDC_ovl27
#define D_800FA778_ovl00 D_800FCAB4_ovl27
#define func_800F0118_ovl00 func_800F0F3C_ovl27
#include "shared/mains/func_800F0028_ovl00.c"
#undef func_800F0028_ovl00
#undef func_800F00B8_ovl00
#undef func_800F0118_ovl00
#undef D_800FA778_ovl00

#define D_8007BD4C D_800FCC10_ovl27

#define func_800532E0 func_800F0F94_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FA78C_ovl00 D_800FCAC8_ovl27
#define func_800F01AC_ovl00 func_800F0FD0_ovl27
#define func_800F02D0_ovl00 func_800F10F4_ovl27
#include "shared/mains/func_800F01AC_ovl00.c"
#undef func_800F01AC_ovl00
#undef D_800FA78C_ovl00
#undef func_800F02D0_ovl00

#define D_8007BD4C D_800FCC18_ovl27

#define func_800532E0 func_800F11DC_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F03F4_ovl00 func_800F1218_ovl27
#define func_800F0418_ovl00 func_800F123C_ovl27
#define func_800F0494_ovl00 func_800F12B8_ovl27
#include "shared/mains/func_800F03F4_ovl00.c"
#undef func_800F03F4_ovl00
#undef func_800F0418_ovl00
#undef func_800F0494_ovl00

#define func_800F04E8_ovl00 func_800F130C_ovl27
#include "shared/mains/func_800F04E8_ovl00.c"
#undef func_800F04E8_ovl00

#define D_8007BD4C D_800FCC28_ovl27

#define func_800532E0 func_800F137C_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F03F4_ovl00 func_800F13B8_ovl27
#define func_800F0418_ovl00 func_800F13DC_ovl27
#define func_800F0494_ovl00 func_800F1458_ovl27
#include "shared/mains/func_800F03F4_ovl00.c"
#undef func_800F03F4_ovl00
#undef func_800F0418_ovl00
#undef func_800F0494_ovl00

#define func_800F0688_ovl00 func_800F14AC_ovl27
#include "shared/mains/func_800F0688_ovl00.c"
#undef func_800F0688_ovl00

#define D_8007BD4C D_800FCC38_ovl27

#define func_800532E0 func_800F1534_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F074C_ovl00 func_800F1570_ovl27
#define func_800F07C0_ovl00 func_800F15E4_ovl27
#define func_800F08A8_ovl00 func_800F16CC_ovl27
#define func_800F0930_ovl00 func_800F1754_ovl27
#include "shared/mains/func_800F074C_ovl00.c"
#undef func_800F074C_ovl00
#undef func_800F07C0_ovl00
#undef func_800F08A8_ovl00
#undef func_800F0930_ovl00

#define D_8007BD4C D_800FCC54_ovl27

#define func_800532E0 func_800F17DC_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F09F4_ovl00 func_800F1818_ovl27
#define D_800FA75C_ovl00 D_800FCA98_ovl27
#define D_800FA77C_ovl00 D_800FCAB8_ovl27
#define func_800F0A84_ovl00 func_800F18A8_ovl27
#include "shared/mains/func_800F09F4_ovl00.c"
#undef func_800F09F4_ovl00
#undef func_800F0A84_ovl00
#undef D_800FA75C_ovl00
#undef D_800FA77C_ovl00

#define D_8007BD4C D_800FCC5C_ovl27

#define func_800532E0 func_800F196C_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0B84_ovl00 func_800F19A8_ovl27
#define D_800FA75C_ovl00 D_800FCA98_ovl27
#define D_800FA77C_ovl00 D_800FCAB8_ovl27
#define D_800FA870_ovl00 D_800FCBAC_ovl27
#define func_800F0BCC_ovl00 func_800F19F0_ovl27
#define func_800F0C28_ovl00 func_800F1A4C_ovl27
#define func_800F0C98_ovl00 func_800F1ABC_ovl27
#define func_800F0D34_ovl00 func_800F1B58_ovl27
#include "shared/mains/func_800F0C98_ovl00.c"
#undef func_800F0B84_ovl00
#undef D_800FA75C_ovl00
#undef D_800FA77C_ovl00
#undef func_800F0BCC_ovl00
#undef D_800FA870_ovl00
#undef func_800F0C28_ovl00
#undef func_800F0C98_ovl00
#undef func_800F0D34_ovl00

#define D_800F4844_ovl05 D_800FCBB0_ovl27

#define func_800EEA80_ovl05 func_800F1BFC_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F91A8_ovl29 D_800FCCA4_ovl27
#define D_800F91AC_ovl29 D_800FCCA8_ovl27
#define D_800F91B0_ovl29 D_800FCCAC_ovl27
#define D_800F9304_ovl29 D_800FCE00_ovl27
#define func_800F0978_ovl29 func_800F28B0_ovl27
#define func_800EFD00_ovl29 func_800F1C38_ovl27
#define jump_shooter_fire_shots_ovl29 jump_shooter_fire_shots_ovl27
#define func_800EFF90_ovl29 func_800F1EC8_ovl27
#include "shared/ovl29/func_800EFD00_ovl29.c"
#undef func_800EFD00_ovl29
#undef D_800F91A8_ovl29
#undef D_800F91AC_ovl29
#undef D_800F91B0_ovl29
#undef D_800F9304_ovl29
#undef func_800F0978_ovl29
#undef jump_shooter_fire_shots_ovl29
#undef func_800EFF90_ovl29

extern s32 func_8002E024(void*, void*);

void func_800F20B4_ovl27(MainObj* arg0) {
    arg0->base.y_pos.i.hi -= 0x10;
    arg0->ext.main_ovl27_3.unk84 = func_8002E024(arg0, &g_Player);
    arg0->base.y_pos.i.hi += 0x10;
    if (arg0->unk15 == 0) {
        switch (arg0->ext.main_ovl27_3.unk84) {
        case 8:
        case 9:
            arg0->ext.main_ovl27_3.unk88 = 0;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            arg0->ext.main_ovl27_3.unk88 = 1;
            break;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            arg0->ext.main_ovl27_3.unk88 = 2;
            break;
        case 19:
        case 20:
        case 21:
        case 22:
            arg0->ext.main_ovl27_3.unk88 = 3;
            break;
        case 23:
        case 24:
            arg0->ext.main_ovl27_3.unk88 = 4;
            break;
        }
    } else {
        switch (arg0->ext.main_ovl27_3.unk84) {
        case 7:
        case 8:
            arg0->ext.main_ovl27_3.unk88 = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            arg0->ext.main_ovl27_3.unk88 = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 30:
        case 31:
            arg0->ext.main_ovl27_3.unk88 = 2;
            break;
        case 26:
        case 27:
        case 28:
        case 29:
            arg0->ext.main_ovl27_3.unk88 = 3;
            break;
        case 24:
        case 25:
            arg0->ext.main_ovl27_3.unk88 = 4;
            break;
        }
    }
}
