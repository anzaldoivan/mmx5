#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl34.h"
#include "mmx5/ovl07.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"

#define D_80101804_ovl07 D_800FFA60_ovl34
#define D_80101808_ovl07 D_800FFA64_ovl34
#define D_80101814_ovl07 D_800FFA70_ovl34
#define D_80101B10_ovl07 D_800FFD6C_ovl34
#define D_80102014_ovl07 D_80100160_ovl34
#define D_80102016_ovl07 D_80100162_ovl34
#define func_800F96D0_ovl07 func_800FA028_ovl34
#define D_80101C24_ovl07 D_800FFE80_ovl34
#define func_800FB3A4_ovl07 func_800FBCFC_ovl34
#define func_800FB5A4_ovl07 func_800FBEFC_ovl34
#define func_800F991C_ovl07 func_800FA274_ovl34
#include "shared/class4/func_800F96D0_ovl07.c"
#undef func_800F96D0_ovl07
#undef D_80101804_ovl07
#undef D_80101808_ovl07
#undef D_80101814_ovl07
#undef D_80101B10_ovl07
#undef D_80102014_ovl07
#undef D_80102016_ovl07
#undef func_800F991C_ovl07
#undef D_80101C24_ovl07
#undef func_800FB3A4_ovl07
#undef func_800FB5A4_ovl07

#define func_800F7F84_ovl06 func_800FA408_ovl34
#include "shared/mains/func_800F7F84_ovl06.c"
#undef func_800F7F84_ovl06

#define D_80102014_ovl07 D_80100160_ovl34
#define D_80102016_ovl07 D_80100162_ovl34
#define func_800FCB98_ovl07 func_800FD4F0_ovl34
#define func_800FCC54_ovl07 func_800FD5AC_ovl34
#define func_800F9BB0_ovl07 func_800FA508_ovl34
#define func_800F9D38_ovl07 func_800FA690_ovl34
#define func_800FC9E0_ovl07 func_800FD338_ovl34
#define func_800F9F08_ovl07 func_800FA860_ovl34
#define func_800FA094_ovl07 func_800FA9EC_ovl34
#define func_800FA1C4_ovl07 func_800FAB1C_ovl34
#define func_800FA2FC_ovl07 func_800FAC54_ovl34
#define D_80101C10_ovl07 D_800FFE6C_ovl34
#define func_800FCAD8_ovl07 func_800FD430_ovl34
#define func_800FA48C_ovl07 func_800FADE4_ovl34
#define func_800FA5D8_ovl07 func_800FAF30_ovl34
#define D_80101BFC_ovl07 D_800FFE58_ovl34
#define func_800FA6D4_ovl07 func_800FB02C_ovl34
#define func_800FA848_ovl07 func_800FB1A0_ovl34
#define func_800FA978_ovl07 func_800FB2D0_ovl34
#define D_80101B78_ovl07 D_800FFDD4_ovl34
#define D_80101B9C_ovl07 D_800FFDF8_ovl34
#define D_80101BBC_ovl07 D_800FFE18_ovl34
#define D_80101BDC_ovl07 D_800FFE38_ovl34
#define func_800FCA20_ovl07 func_800FD378_ovl34
#define func_800FAEC4_ovl07 func_800FB81C_ovl34
#define D_8010178C_ovl07 D_800FF9E8_ovl34
#define D_801017B0_ovl07 D_800FFA0C_ovl34
#define D_801017C4_ovl07 D_800FFA20_ovl34
#define D_801017E4_ovl07 D_800FFA40_ovl34
#define func_800FB030_ovl07 func_800FB988_ovl34
#include "shared/class4/func_800F9BB0_ovl07.c"
#undef func_800F9BB0_ovl07
#undef func_800FCC54_ovl07
#undef func_800F9D38_ovl07
#undef func_800F9F08_ovl07
#undef func_800FC9E0_ovl07
#undef func_800FA094_ovl07
#undef func_800FA1C4_ovl07
#undef func_800FA2FC_ovl07
#undef func_800FA48C_ovl07
#undef D_80101C10_ovl07
#undef func_800FCAD8_ovl07
#undef func_800FA5D8_ovl07
#undef D_80102014_ovl07
#undef D_80102016_ovl07
#undef func_800FA6D4_ovl07
#undef D_80101BFC_ovl07
#undef func_800FCB98_ovl07
#undef func_800FA848_ovl07
#undef func_800FA978_ovl07
#undef func_800FAEC4_ovl07
#undef D_80101B78_ovl07
#undef D_80101B9C_ovl07
#undef D_80101BBC_ovl07
#undef D_80101BDC_ovl07
#undef func_800FCA20_ovl07
#undef func_800FB030_ovl07
#undef D_8010178C_ovl07
#undef D_801017B0_ovl07
#undef D_801017C4_ovl07
#undef D_801017E4_ovl07

void func_800FBCFC_ovl34(u8* arg0) {
    s16 x;
    s16 y;
    u8* p;
    u8* q;

    D_1F80004C.bytes[0x91] = 0;
    if (arg0[0x15] == 0) {
        x = *(u16*)(arg0 + 0xA) + *(s8*)*(u8**)(arg0 + 0x68);
    } else {
        x = *(u16*)(arg0 + 0xA) - *(s8*)*(u8**)(arg0 + 0x68);
    }
    p = *(u8**)(arg0 + 0x68);
    y = *(u16*)(arg0 + 0xE) + ((s8*)p)[1];
    if (x - p[2] <= D_800FFE64_ovl34[0] + D_80100160_ovl34) {
        *(u16*)(arg0 + 0xA) =
            *(u16*)(arg0 + 0xA) +
            ((u16)D_800FFE64_ovl34[0] + (u16)D_80100160_ovl34 - (x - p[2]));
        D_1F80004C.bytes[0x91] |= 2;
    } else if (x + p[2] >= D_800FFE64_ovl34[2] + D_80100160_ovl34) {
        *(u16*)(arg0 + 0xA) =
            *(u16*)(arg0 + 0xA) -
            ((p[2] + x) - ((u16)D_800FFE64_ovl34[2] + (u16)D_80100160_ovl34));
        D_1F80004C.bytes[0x91] |= 1;
    }
    q = *(u8**)(arg0 + 0x68);
    if (y - q[3] <= D_800FFE64_ovl34[1] + D_80100162_ovl34) {
        *(u16*)(arg0 + 0xE) =
            *(u16*)(arg0 + 0xE) +
            ((u16)D_800FFE64_ovl34[1] + (u16)D_80100162_ovl34 - (y - q[3]));
        D_1F80004C.bytes[0x91] |= 4;
    } else if (y + q[3] >= D_800FFE64_ovl34[3] + D_80100162_ovl34) {
        *(u16*)(arg0 + 0xE) =
            *(u16*)(arg0 + 0xE) -
            ((q[3] + y) - ((u16)D_800FFE64_ovl34[3] + (u16)D_80100162_ovl34));
        D_1F80004C.bytes[0x91] |= 8;
    }
}

#define D_80101C10_ovl07 D_800FFE6C_ovl34

#define func_800FB5A4_ovl07 func_800FBEFC_ovl34
#include "shared/class4/func_800FB5A4_ovl07.c"
#undef func_800FB5A4_ovl07
#undef D_80101C10_ovl07

#define D_800F4844_ovl05 D_800FFE74_ovl34

#define func_800EEA80_ovl05 func_800FC054_ovl34
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
