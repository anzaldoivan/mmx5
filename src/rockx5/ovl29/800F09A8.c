#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl28.h"
#include "mmx5/ovl29.h"

#define func_800EF46C_ovl03 func_800F09A8_ovl29
#include "shared/ovl03/func_800EF46C_ovl03.c"
#undef func_800EF46C_ovl03

#define D_800FD98C_ovl28 D_800F9444_ovl29
#define D_800FD9C0_ovl28 D_800F9478_ovl29
#define D_800FD9C8_ovl28 D_800F9480_ovl29
#define func_800F01A8_ovl28 func_800F09B4_ovl29
#define D_800FD9D4_ovl28 D_800F948C_ovl29
#define D_800FDA10_ovl28 D_800F94C8_ovl29
#define func_800F092C_ovl28 func_800F1138_ovl29
#define func_800F0344_ovl28 func_800F0B50_ovl29
#include "shared/ovl28/func_800F01A8_ovl28.c"
#include "mmx5/ovl29.h"
#undef func_800F01A8_ovl28
#undef D_800FD98C_ovl28
#undef D_800FD9C0_ovl28
#undef D_800FD9C8_ovl28
#undef func_800F0344_ovl28
#undef D_800FD9D4_ovl28
#undef D_800FDA10_ovl28
#undef func_800F092C_ovl28

/* Adapted from mmx6 @c1c892d src/shared/rock_02/func_800EC2B8.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 func_8002E024(void*, void*);

void func_800F0C88_ovl29(void* arg0) {
    PlayerObj* g;

    if (--((s8*)D_1F80004C.bytes)[0x80] != 0) {
        return;
    }
    g = &g_Player;
    if (g->x_pos.i.hi - M2C_FIELD(arg0, s16*, 0xA) > 0) {
        M2C_FIELD(arg0, u8*, 0x15) = 0x40;
    }
    D_1F80004C.bytes[0x85] = func_8002E024(arg0, g);
    if (M2C_FIELD(arg0, s8*, 2) == 3) {
        D_1F80004C.bytes[0x85] = D_800F9494_ovl29[(s8)D_1F80004C.bytes[0x85]];
    }
    switch ((s8)D_1F80004C.bytes[0x85] & 0xFE) {
    case 2:
    case 4:
    case 6:
        M2C_FIELD(arg0, u8*, 0x15) = 0x40;
    case 10:
    case 12:
    case 14:
        if ((s8)D_1F80004C.bytes[0x85] >= 10) {
            M2C_FIELD(arg0, u8*, 0x15) = 0;
        }
        set_animation(arg0, 4);
        break;
    case 8:
        set_animation(arg0, 2);
        break;
    case 18:
    case 20:
    case 22:
        M2C_FIELD(arg0, u8*, 0x15) = 0;
    case 26:
    case 28:
    case 30:
        if ((s8)D_1F80004C.bytes[0x85] >= 0x1A) {
            M2C_FIELD(arg0, u8*, 0x15) = 0x40;
        }
        set_animation(arg0, 5);
        break;
    case 24:
        set_animation(arg0, 3);
        break;
    case 0:
        ((void (*)(void*, s32))set_animation)(arg0, 1);
        M2C_FIELD(arg0, u8*, 0x15) = 0x40;
        break;
    case 16:
        set_animation(arg0, 1);
        M2C_FIELD(arg0, u8*, 0x15) = 0;
        break;
    }
    M2C_FIELD(arg0, u8*, 6)++;
}
#undef M2C_FIELD

#define func_800F0648_ovl28 func_800F0E54_ovl29
#include "shared/ovl28/func_800F0648_ovl28.c"
#undef func_800F0648_ovl28
