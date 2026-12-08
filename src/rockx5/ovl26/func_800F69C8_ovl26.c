#include "types.h"
#include "mmx5/globals.h"

#define ABS(v) ((v) < 0 ? -(v) : (v))

void func_800F69C8_ovl26(u8* a0) {
    if (a0[2] < 2) {
        if (ABS(g_Player.y_pos.i.hi - *(s16*)(a0 + 0xE)) < 0x11) {
            a0[5] = 1;
            a0[6] = 0;
        }
    } else {
        if (ABS(g_Player.x_pos.i.hi - *(s16*)(a0 + 0xA)) < 0x11) {
            a0[5] = 1;
            a0[6] = 0;
        }
    }
}
