#include "types.h"
#include "mmx5/ovl07.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"

#define func_800EF4FC_ovl11 func_800F956C_ovl07
#define func_800EF534_ovl11 func_800F95C0_ovl07

void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F952C_ovl07
#include "shared/visuals/func_800EF410_ovl11.c"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

#define func_800F0484_ovl11 func_800F956C_ovl07
#define func_800F04D8_ovl11 func_800F95C0_ovl07
#include "shared/class4/class4_22_ovl11.c"
#undef func_800F0484_ovl11
#undef func_800F04D8_ovl11

#include "shared/class4/func_800F96D0_ovl07.c"

#define func_800F7F84_ovl06 func_800F9AB0_ovl07
#include "shared/mains/func_800F7F84_ovl06.c"
#undef func_800F7F84_ovl06

#include "shared/class4/func_800F9BB0_ovl07.c"

void func_800FB3A4_ovl07(u8* arg0) {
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
    if (x - p[2] <= D_80101C08_ovl07[0] + D_80102014_ovl07) {
        *(u16*)(arg0 + 0xA) =
            *(u16*)(arg0 + 0xA) +
            ((u16)D_80101C08_ovl07[0] + (u16)D_80102014_ovl07 - (x - p[2]));
        D_1F80004C.bytes[0x91] |= 2;
    } else if (x + p[2] >= D_80101C08_ovl07[2] + D_80102014_ovl07) {
        *(u16*)(arg0 + 0xA) =
            *(u16*)(arg0 + 0xA) -
            ((p[2] + x) - ((u16)D_80101C08_ovl07[2] + (u16)D_80102014_ovl07));
        D_1F80004C.bytes[0x91] |= 1;
    }
    q = *(u8**)(arg0 + 0x68);
    if (y - q[3] <= D_80101C08_ovl07[1] + D_80102016_ovl07) {
        *(u16*)(arg0 + 0xE) =
            *(u16*)(arg0 + 0xE) +
            ((u16)D_80101C08_ovl07[1] + (u16)D_80102016_ovl07 - (y - q[3]));
        D_1F80004C.bytes[0x91] |= 4;
    } else if (y + q[3] >= D_80101C08_ovl07[3] + D_80102016_ovl07) {
        *(u16*)(arg0 + 0xE) =
            *(u16*)(arg0 + 0xE) -
            ((q[3] + y) - ((u16)D_80101C08_ovl07[3] + (u16)D_80102016_ovl07));
        D_1F80004C.bytes[0x91] |= 8;
    }
}

#include "shared/class4/func_800FB5A4_ovl07.c"

#define D_800F4844_ovl05 D_80101C18_ovl07

#define func_800EEA80_ovl05 func_800FB6FC_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
