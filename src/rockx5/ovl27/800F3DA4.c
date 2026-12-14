#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"

#define func_800F1660_ovl28 func_800F3DA4_ovl27
#include "shared/ovl28/func_800F1660_ovl28.c"
#undef func_800F1660_ovl28

#define D_800F4DE8_ovl05 D_800FD098_ovl27
#define D_800F4E38_ovl05 D_800FD0E8_ovl27
#define D_800F4E3C_ovl05 D_800FD0EC_ovl27
#define D_800F4E7C_ovl05 D_800FD12C_ovl27
#define D_800F4EC0_ovl05 D_800FD170_ovl27
#define func_800EEBEC_ovl05 func_800F3E18_ovl27
#define D_800F4EBC_ovl05 D_800FD16C_ovl27
#define D_800F4FD8_ovl05 D_800FD288_ovl27
#define func_800EF390_ovl05 func_800F45BC_ovl27
#define func_800EED34_ovl05 func_800F3F60_ovl27
#define D_800F4F40_ovl05 D_800FD1F0_ovl27
#define D_800F4FC4_ovl05 D_800FD274_ovl27
#define func_800EF078_ovl05 func_800F42A4_ovl27
#define func_800EEE84_ovl05 func_800F40B0_ovl27
#include "shared/effects/func_800EEBEC_ovl05.c"
#undef func_800EEBEC_ovl05
#undef D_800F4DE8_ovl05
#undef D_800F4E38_ovl05
#undef D_800F4E3C_ovl05
#undef D_800F4E7C_ovl05
#undef func_800EED34_ovl05
#undef D_800F4EBC_ovl05
#undef D_800F4FD8_ovl05
#undef func_800EF390_ovl05
#undef func_800EEE84_ovl05
#undef D_800F4EC0_ovl05
#undef D_800F4F40_ovl05
#undef D_800F4FC4_ovl05
#undef func_800EF078_ovl05

#define SCR D_1F80004C.scr80

void func_800F42A4_ovl27(Ent2* e) {
    switch (D_800FD170_ovl27[e->unk2][SCR->unk86]) {
    case 0:
    case 7:
    case 14:
        SCR->unk80 = -12;
        SCR->unk82 = 0;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 1:
    case 8:
        SCR->unk80 = -12;
        SCR->unk82 = -12;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 2:
    case 9:
        SCR->unk80 = 0;
        SCR->unk82 = -12;
        break;
    case 3:
        SCR->unk80 = 12;
        SCR->unk82 = -12;
        break;
    case 4:
    case 10:
        SCR->unk80 = 12;
        SCR->unk82 = 0;
        break;
    case 5:
    case 12:
        SCR->unk80 = 0;
        SCR->unk82 = 12;
        break;
    case 6:
    case 13:
        SCR->unk80 = -12;
        SCR->unk82 = 12;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 11:
        SCR->unk80 = 12;
        SCR->unk82 = 12;
        break;
    }
}
