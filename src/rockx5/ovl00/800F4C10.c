#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define func_800EFE70_ovl02 func_800F4C10_ovl00
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02

#define func_800EFE90_ovl02 func_800F4C30_ovl00
#include "shared/mains/func_800EFE90_ovl02.c"
#undef func_800EFE90_ovl02

#define D_800F4DE8_ovl05 D_800FB02C_ovl00
#define D_800F4E38_ovl05 D_800FB07C_ovl00
#define D_800F4E3C_ovl05 D_800FB080_ovl00
#define D_800F4E7C_ovl05 D_800FB0C0_ovl00
#define D_800F4EC0_ovl05 D_800FB104_ovl00
#define func_800EEBEC_ovl05 func_800F4C44_ovl00
#define D_800F4EBC_ovl05 D_800FB100_ovl00
#define D_800F4FD8_ovl05 D_800FB21C_ovl00
#define func_800EF390_ovl05 func_800F53E8_ovl00
#define func_800EED34_ovl05 func_800F4D8C_ovl00
#define D_800F4F40_ovl05 D_800FB184_ovl00
#define D_800F4FC4_ovl05 D_800FB208_ovl00
#define func_800EF078_ovl05 func_800F50D0_ovl00
#define func_800EEE84_ovl05 func_800F4EDC_ovl00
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

void func_800F50D0_ovl00(MainObj* e) {
    switch (D_800FB104_ovl00[e->base.unk2][SCR->unk86]) {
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
