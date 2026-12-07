#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/version.h"

#if VERSION < VER_US
extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern u32* D_80098118;
extern u8 g_sub_tank2_level[];
extern u8 D_800F54D8_ovl20[];
extern u16 D_800F54FC_ovl20[][2];

#define B(p, o) (*(u8*)((p) + (o)))
#define SB(p, o) (*(s8*)((p) + (o)))
#define H(p, o) (*(u16*)((p) + (o)))
#define W(p, o) (*(s32*)((p) + (o)))

void func_800F2560_ovl20(u8* a0) {
    s8 st;
    s32 i;
    u8* p;
    s32* q;
    u32* d;
    u16 k;

    d = D_80098118;
    H(a0, 0x42) = 0x7800;
    st = SB(a0, 0x2);
    H(a0, 0x40) = d[0] >> 7;
    q = D_1F800020.s32s;
    W(a0, 0x3C) = (s32)q + q[0];
    W(a0, 0x30) = (s32)D_800F54D8_ovl20;
    B(a0, 0x14) = 1;
    B(a0, 0x15) = 0;
    if (st == 0) {
        H(a0, 0x42) = 0x780C;
        B(a0, 0x16) = 3;
        H(a0, 0xA) = 0x343;
        H(a0, 0xE) = 0xA9;
        set_animation(a0, 0);
        B(a0, 0x4) = 2;
        for (i = 1; i < 10; i++) {
            p = func_8002D27C();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0xD;
                p[2] = i;
            }
        }
    } else if (st == 1) {
        B(a0, 0x16) = 2;
        H(a0, 0xA) = 0x32C;
        H(a0, 0xE) = 0xB9;
        set_animation(a0, 1);
        B(a0, 0x4) = 1;
    } else if (st == 2) {
        B(a0, 0x16) = 2;
        H(a0, 0xA) = 0x339;
        H(a0, 0xE) = 0xB9;
        set_animation(a0, 1);
        B(a0, 0x4) = 1;
    } else if (st == 3) {
        B(a0, 0x16) = 0x23;
        H(a0, 0xA) = 0x320;
        H(a0, 0xE) = 0x50;
        if (g_playthrough_state.u[0x79] >= 5 &&
            !(g_playthrough_state.u[0xCB] & 0x80)) {
            H(a0, 0x42) = 0x788C;
            set_animation_frame(a0, 2, 2);
        } else {
            H(a0, 0x42) = 0x7880;
            set_animation_frame(a0, 2, 0);
        }
        B(a0, 0x4) = 2;
    } else if (st == 4) {
        H(a0, 0x42) = 0x780C;
        B(a0, 0x16) = 3;
        H(a0, 0xA) = 0x2F3;
        H(a0, 0xE) = 0xC7;
        B(a0, 0x4) = 3;
    } else if (st >= 5) {
        B(a0, 0x14) = 1;
        B(a0, 0x4) = B(a0, 0x2);
        H(a0, 0x42) = 0x7800;
        B(a0, 0x16) = 0;
        k = D_800F54FC_ovl20[st - 5][0];
        H(a0, 0xA) = k;
        H(a0, 0xE) = D_800F54FC_ovl20[st - 5][1];
        set_animation(a0, st - 1);
        if (g_sub_tank2_level[1] >= 5) {
            set_animation_frame(a0, SB(a0, 0x2) - 1, 1);
        }
    }
    if (SB(a0, 0x2) < 3 && g_sub_tank2_level[1] >= 5) {
        B(a0, 0x4) = 4;
    }
}
#elif VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/rockx5/nonmatchings/ovl20/func_800F2560_ovl20", func_800F2560_ovl20);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/rockx5/nonmatchings/ovl20/func_800F2560_ovl20", func_800F2560_ovl20);
// clang-format on
#endif
