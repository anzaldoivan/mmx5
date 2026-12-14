#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl03.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800F242C_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F244C_ovl03(u8* p) {
    s32 n;
    s32 x;
    s32 y;
    s32 d;

    n = (random_byte() & 7) << 4;
    y = g_Player.x_pos.i.hi;
    x = *(s16*)(p + 0xA);
    d = y - x;
    if ((d >= 0) ? (d <= n) : (x - y <= n)) {
        *(s32*)(p + 0x2C) = 0x1000;
        p[6]++;
    }
}

extern void func_8005019C(s32 a0, s32 a1, void* a2, s32 a3, s32 a4);

void func_800F24C4_ovl03(u8* obj) {
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        obj[6] = 2;
        play_sound(5, 0x26, 0);
        if (((s8*)obj)[2] != 1) {
            func_8005019C(0x21, 2, obj, 0x18, 3);
            func_8005019C(0x22, 2, obj, 0x18, 3);
        }
    }
}

#define D_800EEC60_ovl00 func_800F2558_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);

void func_800F2560_ovl03(u8* a0) {
    s32 r0;
    s32 r1;

    a0[0] = 0x41;
    a0[0x16] = 0;
    a0[0x15] = 0;
    *(u16*)(a0 + 0x40) = D_80098118[func_8002B5B4(0x9D)] >> 7;
    *(s32*)(a0 + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9D)];
    r0 = func_8002B5B4(0x9D);
    r1 = func_8002B5B4(0x9D);
    *(u16*)(a0 + 0x42) = ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    *(u8**)(a0 + 0x30) = D_800F9DC4_ovl03;
    *(u8**)(a0 + 0x68) = D_800F9DF0_ovl03;
    if (a0[2] & 1) {
        set_animation(a0, 1);
    } else {
        set_animation(a0, 0);
    }
    if (((s8*)a0)[2] == 0) {
        D_800FA238_ovl03.u = 0;
        a0[5] = 1;
    } else {
        a0[5] = 0;
    }
    a0[4]++;
}
