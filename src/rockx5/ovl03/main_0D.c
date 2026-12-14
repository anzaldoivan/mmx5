#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800F1400_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800F5374_ovl05 D_800F9A24_ovl03

#define func_800F0E40_ovl05 func_800F1420_ovl03
#include "shared/ovl05/func_800F0E40_ovl05.c"
#undef func_800F0E40_ovl05
#undef D_800F5374_ovl05

#define D_8007BD4C D_800F9A4C_ovl03

#define func_800532E0 func_800F1474_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0ED0_ovl05 func_800F14B0_ovl03
#define func_800F0FFC_ovl05 func_800F15DC_ovl03
#define func_800F0EFC_ovl05 func_800F14DC_ovl03
#include "shared/ovl05/func_800F0ED0_ovl05.c"
#undef func_800F0ED0_ovl05
#undef func_800F0EFC_ovl05
#undef func_800F0FFC_ovl05

#define D_8007BD4C D_800F9A54_ovl03

#define func_800532E0 func_800F1520_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0F7C_ovl05 func_800F155C_ovl03
#define func_800F0FFC_ovl05 func_800F15DC_ovl03
#define func_800F103C_ovl05 func_800F161C_ovl03
#define func_800F0FB0_ovl05 func_800F1590_ovl03
#include "shared/ovl05/func_800F0F7C_ovl05.c"
#undef func_800F0F7C_ovl05
#undef func_800F0FB0_ovl05
#undef func_800F0FFC_ovl05
#undef func_800F103C_ovl05

#define D_800EEC60_ovl00 func_800F16D4_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F4DE8_ovl05 D_800F9ABC_ovl03
#define D_800F4E38_ovl05 D_800F9B0C_ovl03
#define D_800F4E3C_ovl05 D_800F9B10_ovl03
#define D_800F4E7C_ovl05 D_800F9B50_ovl03
#define D_800F4EC0_ovl05 D_800F9B94_ovl03
#define func_800EEBEC_ovl05 func_800F16DC_ovl03
#define D_800F4EBC_ovl05 D_800F9B90_ovl03
#define D_800F4FD8_ovl05 D_800F9CAC_ovl03
#define func_800EF390_ovl05 func_800F1E80_ovl03
#define func_800EED34_ovl05 func_800F1824_ovl03
#define D_800F4F40_ovl05 D_800F9C14_ovl03
#define D_800F4FC4_ovl05 D_800F9C98_ovl03
#define func_800EF078_ovl05 func_800F1B68_ovl03
#define func_800EEE84_ovl05 func_800F1974_ovl03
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

void func_800F1B68_ovl03(MainObj* e) {
    switch (D_800F9B94_ovl03[e->base.unk2][SCR->unk86]) {
    case 0:
    case 7:
    case 14:
        SCR->unk80 = -12;
        SCR->unk82 = 0;
        if (e->base.unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 1:
    case 8:
        SCR->unk80 = -12;
        SCR->unk82 = -12;
        if (e->base.unk2 == 2) {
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
        if (e->base.unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 11:
        SCR->unk80 = 12;
        SCR->unk82 = 12;
        break;
    }
}
#undef SCR

#define D_800F4FC8_ovl05 D_800F9C9C_ovl03

#define func_800EF244_ovl05 func_800F1D34_ovl03
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
