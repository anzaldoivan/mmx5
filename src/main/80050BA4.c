#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

void func_80050BA4(u8* arg0) {
    u8* s;

    FX(arg0, u8, 0x3) = 1;
    FX(arg0, s32, 0x38) = 0;
    s = D_1F80001C.bytes;
    FX(arg0, u8*, 0x3C) = s + FX(s, s32, 0x8);
    FX(arg0, void*, 0x30) = &D_8007B804;
    FX(arg0, u8, 0x14) = g_Player.bg_offset;
    FX(arg0, s16, 0x40) = 0;
    if (FX(arg0, signed char, 0x5C) != 2) {
        FX(arg0, s16, 0x42) = 0x7805;
    } else {
        FX(arg0, s16, 0x42) = 0x7806;
    }
    if (FX(arg0, signed char, 0x7) == 0) {
        FX(arg0, u8, 0x16) = 1;
    }
    set_animation(arg0, FX(arg0, signed char, 0x5C));
    FX(arg0, u8, 0x4)++;
    FX(arg0, signed char, 0x7) = random_byte() & 1;
    is_on_screen(arg0);
}
#undef FX

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004AD78.c, AGPL-3.0 (THIRD_PARTY.md). */
#define D_8009A420_as_s32 (*(s32*)&D_8009A420)
#define M2C_UNK s32

#define ZeroObjectState ((M2C_UNK(*)(u8*))ZeroObjectState)
#define is_on_screen is_on_screen

void func_80050C60() {
    // !FAKE: pins a0 to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register u8* a0 asm("$4");
    u8* arg0 = a0;
    u8 temp_v1;

    move_object(arg0);
    ((void (*)(u8*))animate_object)(arg0);
    if (*(s8*)(arg0 + 0x46) == 0) {
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        arg0[0x5C] = 0;
        ZeroObjectState(arg0);
        return;
    }
    temp_v1 = arg0[0x5C];
    arg0[3] = 0;
    if (!(temp_v1 & 3) || (temp_v1 & 1)) {
        if ((D_8009A420_as_s32 & 1) == *(s8*)(arg0 + 7)) {
            is_on_screen(arg0);
        }
    } else {
        is_on_screen(arg0);
    }
}

#undef ZeroObjectState
#undef is_on_screen
