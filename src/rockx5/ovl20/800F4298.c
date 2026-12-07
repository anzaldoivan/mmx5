#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);
extern u32* D_80098118;
extern u8 D_800F5944_ovl20[];
extern u16 D_800F595C_ovl20[][2];
extern u16 D_800F596C_ovl20[][2];
extern u8 g_route_flags;

void func_800F4298_ovl20(u8* p) {
    u32* t;
    s32 st;
    s32* s;

    t = D_80098118;
    *(u16*)(p + 0x42) = 0x7800;
    st = *(s8*)(p + 2);
    *(u16*)(p + 0x40) = t[0] >> 7;
    s = D_1F800020.s32s;
    *(s32*)(p + 0x3C) = (s32)s + s[0];
    *(u8**)(p + 0x30) = D_800F5944_ovl20;
    if (st < 2) {
        p[0x16] = 3;
        *(u16*)(p + 0xA) = D_800F595C_ovl20[st][0];
        *(u16*)(p + 0xE) = D_800F595C_ovl20[st][1];
        if (st == 0) {
            if (g_route_flags & 1) {
                set_animation_frame(p, 0, 1);
            } else {
                set_animation_frame(p, 0, 0);
            }
        } else {
            if (g_route_flags & 1) {
                set_animation_frame(p, 1, 1);
            } else {
                set_animation_frame(p, 1, 0);
            }
        }
        p[4] = 1;
    } else if (st == 2) {
        *(u16*)(p + 0x42) = 0x78C0;
        p[0x16] = 2;
        *(u16*)(p + 0xA) = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        *(u16*)(p + 0xE) = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][1] + 5;
        ((s32(*)())set_animation)(p, 2);
        p[4] = 2;
    } else if (st == 3) {
        p[0x16] = 3;
        *(u16*)(p + 0xA) = 0x3F0;
        *(u16*)(p + 0xE) = 0x51;
        ((s32(*)())set_animation)(p, 3);
        p[4] = 3;
    } else if (st < 6) {
        p[0x16] = 3;
        *(u16*)(p + 0xA) = D_800F596C_ovl20[st - 4][0];
        *(u16*)(p + 0xE) = D_800F596C_ovl20[st - 4][1];
        set_animation_frame(p, 4, st - 4);
        p[4] = 4;
    } else if (st == 6) {
        *(u16*)(p + 0x42) = 0x78C0;
        p[0x16] = 2;
        *(u16*)(p + 0xA) = D_800F596C_ovl20[g_playthrough_state.s[0x31]][0];
        *(u16*)(p + 0xE) = D_800F596C_ovl20[g_playthrough_state.s[0x31]][1] + 5;
        ((s32(*)())set_animation)(p, 5);
        p[4] = 5;
    } else if (st < 9) {
        p[0x16] = 3;
        *(u16*)(p + 0xA) = D_800F595C_ovl20[st - 5][0];
        *(u16*)(p + 0xE) = D_800F595C_ovl20[st - 5][1];
        if (st == 7) {
            if (g_route_flags & 1) {
                set_animation_frame(p, 0, 1);
            } else {
                set_animation_frame(p, 0, 0);
            }
        } else {
            if (g_route_flags & 1) {
                set_animation_frame(p, 1, 1);
            } else {
                set_animation_frame(p, 1, 0);
            }
        }
        p[4] = 1;
        p[2] -= 7;
    } else if (st == 9) {
        *(u16*)(p + 0x42) = 0x78C0;
        p[0x16] = 2;
        *(u16*)(p + 0xA) = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        *(u16*)(p + 0xE) = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][1] + 5;
        ((s32(*)())set_animation)(p, 2);
        p[4] = 2;
    } else if (st == 10) {
        p[0x16] = 3;
        *(u16*)(p + 0xA) = 0x30;
        *(u16*)(p + 0xE) = 0x51;
        ((s32(*)())set_animation)(p, 3);
        p[4] = 3;
    }
    p[0x14] = 1;
    p[0x15] = 0;
}

extern u16 D_800F595C_ovl20[][2];

void func_800F4658_ovl20(u8* arg0) {
    if (*(s8*)(arg0 + 2) == 9) {
        *(u16*)(arg0 + 0xA) =
            D_800F595C_ovl20[g_playthrough_state.s[0x2C] + 2][0];
        *(u16*)(arg0 + 0xE) =
            *(u16*)((u8*)D_800F595C_ovl20 +
                    ((g_playthrough_state.s[0x2C] + 2) << 2) + 2) +
            5;
    } else {
        *(u16*)(arg0 + 0xA) = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        *(u16*)(arg0 + 0xE) = *(u16*)((u8*)D_800F595C_ovl20 +
                                      (g_playthrough_state.s[0x2C] << 2) + 2) +
                              5;
    }
    if ((u8)g_playthrough_state.s[1] - 8 < 2U) {
        arg0[3] = 0;
        return;
    }
    func_8002D9EC(arg0, 0x80, 0x40);
}
