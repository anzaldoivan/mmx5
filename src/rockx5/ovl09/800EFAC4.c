#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

extern u8 D_8009A0B4;
extern u8 D_800FA7B4_ovl09[];
extern u8 D_800FA820_ovl09[];
extern u8 D_800750C0[];
extern u8 D_800FA7B8_ovl09[];
extern u8 D_800FA7BC_ovl09[];

void func_800EFAC4_ovl09(u8* obj) {
    obj[4] = 1;
    obj[5] = 3;
    obj[6] = 0;
    obj[0x14] = D_8009A0B4;
    obj[0x16] = 6;
    *(u8**)(obj + 0x68) = D_800FA7B4_ovl09;
    obj[0x15] = 0;
    obj[0x5C] = 4;
    obj[0x60] = 2;
    obj[0x61] = 0;
    *(u8**)(obj + 0x30) = D_800FA820_ovl09;
    *(u8**)(obj + 0x58) = D_800750C0;
    *(u8**)(obj + 0x50) = D_800FA7B8_ovl09;
    *(u8**)(obj + 0x54) = D_800FA7BC_ovl09;
    *(s32*)(obj + 0x24) = 0x10000;
    obj[3] = 1;
    *(s32*)(obj + 0x20) = 0;
    obj[0x67] = 0;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 30;
    obj[7] = 0;
    set_animation(obj, 1);
}

#define D_800EEBA0_ovl00 func_800EFB84_ovl09
#define func_8002D720 func_8002D760
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800EFBA4_ovl09
#include "shared/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800EFBAC_ovl09
#include "shared/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
