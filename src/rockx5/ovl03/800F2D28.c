#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80093E66;
extern u8 D_8009A42C;
extern u8 D_800D50DC;

void func_800F2D28_ovl03(u8* a0) {
    a0[0x7D]++;
    if (a0[0x7D] >= 0x15) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C218();
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        g_Player.dark_hold_state = 0;
        a0[6]++;
    }
}

extern s16 D_800F9D0C_ovl03[][2];

void func_800F2DBC_ovl03(u8* a0) {
    u8 b;
    s32 t;

    b = a0[0x7C];
    if (b & 1) {
        b &= 0xFE;
    } else {
        b |= 1;
    }
    t = D_800F9D0C_ovl03[b][0];
    if (g_Player.x_pos.i.hi < t - 40 || t + 40 < g_Player.x_pos.i.hi) {
        a0[5] = 1;
        a0[6] = 0;
    }
}
