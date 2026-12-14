#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl02.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/system.h"
#include "mmx5/ovl08.h"

#define func_800F2974_ovl02 func_800F53D4_ovl07
#define func_800F29A8_ovl02 func_800F5408_ovl07
#define func_800F2AB4_ovl02 func_800F5514_ovl07
#define func_800F29E4_ovl02 func_800F5444_ovl07
#include "shared/ovl02/func_800F2974_ovl02.c"
#undef func_800F2974_ovl02
#undef func_800F29A8_ovl02
#undef func_800F29E4_ovl02
#undef func_800F2AB4_ovl02

#define func_800F1B34_ovl10 func_800F54C0_ovl07
#include "shared/ovl10/func_800F1B34_ovl10.c"
#undef func_800F1B34_ovl10

#define D_800F46E8_ovl02 D_8010120C_ovl07

#define func_800F2AB4_ovl02 func_800F5514_ovl07
#define func_800F2B54_ovl02 func_800F55B4_ovl07
#include "shared/ovl02/func_800F2AB4_ovl02.c"
#undef func_800F2AB4_ovl02
#undef D_800F46E8_ovl02
#undef func_800F2B54_ovl02

#define D_800EEC60_ovl00 func_800F5650_ovl07
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800F2BF8_ovl02 func_800F5658_ovl07
#define func_800F2C70_ovl02 func_800F56D0_ovl07
#define func_800F2CE8_ovl02 func_800F5748_ovl07
#define func_800F2D30_ovl02 func_800F5790_ovl07
#include "shared/ovl02/func_800F2BF8_ovl02.c"
#undef func_800F2BF8_ovl02
#undef func_800F2C70_ovl02
#undef func_800F2CE8_ovl02
#undef func_800F2D30_ovl02

#define D_800EEBA0_ovl00 func_800F57F4_ovl07
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F5814_ovl07(u8* obj) {
    u8 t;

    obj[0x5C] = 6;
    obj[0x61] = 0;
    obj[0x14] = g_Player.bg_offset;
    obj[0x16] = 6;
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    *(u8**)(obj + 0x30) = D_8010145C_ovl07;
    obj[0x67] = 0;
    *(s32*)(obj + 0x54) = 0;
    *(s32*)(obj + 0x50) = 0;
    obj[0x70] = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x99] = 1;
    obj[0x8B] = 0;
    switch ((s8)obj[2]) {
    case 0:
    case 4:
        *(s32*)(obj + 0x20) = -0x18000;
        obj[0x90] = 0;
        obj[0x15] = 0;
        obj[0x80] = 0;
        *(s32*)(obj + 0x8C) = 30;
        obj[5] = 2;
        break;
    case 1:
    case 5:
        obj[0x90] = 0;
        obj[0x80] = 0;
        obj[0x15] = 0x40;
        *(s32*)(obj + 0x20) = 0x18000;
        *(s32*)(obj + 0x8C) = 30;
        obj[5] = 3;
        obj[0x7A] = 1;
        break;
    case 2:
    case 6:
        obj[0x90] = 0;
        obj[0x15] = 0;
        obj[0x82] = 30;
        obj[0x80] = 1;
        *(s32*)(obj + 0x8C) = 300;
        obj[0x88] = 0;
        obj[0x89] = 20;
        obj[0x8A] = 0;
        obj[5] = 6;
        break;
    case 3:
    case 7:
        obj[0x90] = 0;
        obj[0x15] = 0x40;
        obj[0x82] = 30;
        obj[0x80] = 1;
        *(s32*)(obj + 0x8C) = 300;
        obj[0x88] = 1;
        obj[0x89] = 20;
        obj[0x8A] = 0;
        obj[0x7A] = 1;
        obj[5] = 3;
        break;
    case 8:
        obj[0x90] = 1;
        obj[0x91] = 0x30;
        obj[0x15] = 0;
        obj[0x80] = 0;
        obj[0x8A] = 0;
        *(s32*)(obj + 0x20) = -0x18000;
        obj[5] = 2;
        break;
    case 9:
        obj[0x90] = 1;
        obj[0x91] = 0x30;
        obj[0x15] = 0x40;
        obj[0x80] = 0;
        obj[0x8A] = 0;
        *(s32*)(obj + 0x20) = 0x18000;
        obj[5] = 2;
        break;
    case 10:
        obj[0x90] = 2;
        obj[0x91] = 0x30;
        obj[0x92] = 2;
        obj[0x15] = 0;
        obj[0x80] = 0;
        obj[0x8A] = 0;
        *(s32*)(obj + 0x20) = -0x18000;
        obj[5] = 2;
        break;
    case 11:
        obj[0x90] = 2;
        obj[0x92] = 2;
        obj[0x91] = 0x30;
        obj[0x15] = 0x40;
        obj[0x80] = 0;
        obj[0x8A] = 0;
        *(s32*)(obj + 0x20) = 0x18000;
        obj[5] = 2;
        break;
    case 17:
        obj[0x90] = 0;
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0;
        obj[0x80] = 0;
        *(s32*)(obj + 0x8C) = 30;
        obj[5] = 2;
        break;
    case 16:
        obj[0x15] = 0x40;
        obj[0x90] = 0;
        *(s32*)(obj + 0x20) = 0;
        obj[0x80] = 0;
        *(s32*)(obj + 0x8C) = 30;
        obj[5] = 2;
        break;
    }
    t = obj[2];
    if (t < 4 || (t >= 8 && t < 12)) {
        obj[0x60] = 6;
        *(u8**)(obj + 0x68) = D_801012E0_ovl07;
        D_80102004_ovl07 = (s32)D_801012D0_ovl07;
        D_80102008_ovl07 = (s32)D_801012D4_ovl07;
        D_8010200C_ovl07 = (s32)D_801012DC_ovl07;
        D_80102010_ovl07 = (s32)D_801012D8_ovl07;
    } else {
        obj[0x60] = 7;
        *(u8**)(obj + 0x68) = D_801012F4_ovl07;
        D_80102004_ovl07 = (s32)D_801012E4_ovl07;
        D_80102008_ovl07 = (s32)D_801012E8_ovl07;
        D_8010200C_ovl07 = (s32)D_801012F0_ovl07;
        D_80102010_ovl07 = (s32)D_801012EC_ovl07;
    }
    if (obj[2] & 0x10) {
        obj[0x60] = 6;
        *(u8**)(obj + 0x68) = D_801012E0_ovl07;
        D_80102004_ovl07 = (s32)D_801012D0_ovl07;
        D_80102008_ovl07 = (s32)D_801012D4_ovl07;
        D_8010200C_ovl07 = (s32)D_801012DC_ovl07;
        D_80102010_ovl07 = (s32)D_801012D8_ovl07;
        set_animation(obj, 0);
    } else {
        set_animation(obj, 1);
    }
    obj[4] = 1;
    obj[6] = 0;
}

#define D_800F3B68_ovl08 D_801012E0_ovl07
#define D_800F3B80_ovl08 D_801012F8_ovl07
#define D_800F3B84_ovl08 D_801012FC_ovl07
#define D_800F3B88_ovl08 D_80101300_ovl07
#define D_800F3D18_ovl08 D_80101490_ovl07
#define D_800F3D30_ovl08 D_801014A8_ovl07
#define D_800F4000_ovl08 D_80102004_ovl07
#define D_800F4004_ovl08 D_80102008_ovl07
#define D_800F4008_ovl08 D_8010200C_ovl07
#define D_800F400C_ovl08 D_80102010_ovl07
#define func_800EFC54_ovl08 func_800F5BF0_ovl07
#define func_800EFE9C_ovl08 func_800F5E38_ovl07
#define func_800F0004_ovl08 func_800F5FA0_ovl07
#define func_800F01A0_ovl08 func_800F613C_ovl07
#include "shared/ovl08/func_800EFC54_ovl08.c"
#undef func_800EFC54_ovl08
#undef D_800F3B68_ovl08
#undef D_800F3B80_ovl08
#undef D_800F3B84_ovl08
#undef D_800F3B88_ovl08
#undef D_800F3D18_ovl08
#undef D_800F3D30_ovl08
#undef D_800F4000_ovl08
#undef D_800F4004_ovl08
#undef D_800F4008_ovl08
#undef D_800F400C_ovl08
#undef func_800EFE9C_ovl08
#undef func_800F0004_ovl08
#undef func_800F01A0_ovl08
