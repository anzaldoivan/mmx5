#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl03.h"

#define D_8007BD4C D_800F9DF4_ovl03

#define func_800532E0 func_800F2CEC_ovl03
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl03.h"
#undef func_800532E0
#undef D_8007BD4C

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

#define D_800EEC60_ovl00 func_800F2E2C_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F2E34_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800F03E0_ovl11 func_800F2E3C_ovl03
#include "shared/effects/func_800F03E0_ovl11.c"
#undef func_800F03E0_ovl11

extern s32 func_8002B5B4(s32);

void func_800F2E70_ovl03(u8* p) {
    s32 a;
    s32 b;

    p[0] = 0x41;
    p[0x15] = 0;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x9D)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9D)];
    a = func_8002B5B4(0x9D);
    b = func_8002B5B4(0x9D);
    *(u16*)(p + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    p[0x75] = 1;
    p[0x76] = 0;
    p[0x67] = 0;
    *(u8**)(p + 0x30) = &D_800F9E2C_ovl03;
    p[0x14] = g_Player.bg_offset;
    p[0x16] = 6;
    p[0x60] = 0;
    p[0x5C] = 1;
    p[0x61] = 0;
    p[0x15] = 0;
    p[0x65] = 0;
    *(s32*)(p + 0x58) = 0;
    *(s32*)(p + 0x50) = 0;
    *(u8**)(p + 0x54) = &D_800F9E4C_ovl03;
    *(u8**)(p + 0x68) = &D_800F9E50_ovl03;
    set_animation(p, 0);
    p[0xA2] = 1;
    p[4] = 1;
    p[5] = 1;
    p[6] = 0;
}
