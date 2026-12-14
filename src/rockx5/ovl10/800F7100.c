#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/ovl10.h"
#include "mmx5/ovl28.h"

#define func_800EFE70_ovl02 func_800F7100_ovl10
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#include "shared/ovl10/func_800F7120_ovl10.c"

#define func_800EFE70_ovl02 func_800F7214_ovl10
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#include "shared/ovl10/func_800F7234_ovl10.c"

#define func_800EFE70_ovl02 func_800F72A0_ovl10
#define despawn_object ZeroObjectState
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object

#include "shared/ovl10/func_800F72C0_ovl10.c"

#define D_800FD98C_ovl28 D_800FC044_ovl10
#define D_800FD9C0_ovl28 D_800FC078_ovl10
#define D_800FD9C8_ovl28 D_800FC080_ovl10
#define func_800F01A8_ovl28 func_800F74E4_ovl10
#define D_800FD9D4_ovl28 D_800FC08C_ovl10
#define D_800FDA10_ovl28 D_800FC0C8_ovl10
#define func_800F092C_ovl28 func_800F7C68_ovl10
#define func_800F0344_ovl28 func_800F7680_ovl10
#include "shared/ovl28/func_800F01A8_ovl28.c"
#include "mmx5/ovl10.h"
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

void func_800F77B8_ovl10(void* arg0) {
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
        D_1F80004C.bytes[0x85] = D_800FC094_ovl10[(s8)D_1F80004C.bytes[0x85]];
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

#define func_800F0648_ovl28 func_800F7984_ovl10
#include "shared/ovl28/func_800F0648_ovl28.c"
#undef func_800F0648_ovl28
