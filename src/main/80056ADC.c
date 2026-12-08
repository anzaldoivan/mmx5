#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80052D6C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

extern s8 g_checkpoint;

void checkpoint_trigger_init(void* arg0) {
    M2C_FIELD(arg0, s8*, 0x14) = 0;
    M2C_FIELD(arg0, u8*, 4) = (u8)(M2C_FIELD(arg0, u8*, 4) + 1);
    if ((M2C_FIELD(arg0, u8*, 2) & 0xF) == g_checkpoint) {
        despawn_object(arg0, arg0);
    }
}
#undef M2C_FIELD

extern s32 func_8002D800(u8* a0);
extern s8 g_checkpoint;

void func_80056B28(u8* a0) {
    s32 hit;
    u8 b;

    if (func_8002D800(a0) == 0) {
        b = a0[2];
        if (((s8*)a0)[2] & 0x80) {
            hit = *(s16*)(a0 + 0xE) > g_Player.y_pos.i.hi;
        } else {
            hit = *(s16*)(a0 + 0xA) > g_Player.x_pos.i.hi;
        }
        if (!hit) {
            g_checkpoint = b & 0x7F;
            despawn_object(a0);
        }
    } else {
        despawn_object(a0);
    }
}
