#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern s32 D_800F51F0_ovl20[];
extern u8 D_800F5230_ovl20[];

void func_800F03C4_ovl20(u8* obj) {
    u8* p;
    s32* w;
    s32 k;
    s32 i;
    s32 j;
    s32 mask;
    s8 n;
    s8 last;

    g_playthrough_state.s[0x32] = -1;
    for (i = 0; i < 0x10; i++) {
        if (*(s32*)(obj + 0x84) & D_800F51F0_ovl20[i]) {
            p = func_8002D27C();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x28;
                p[2] = i;
            }
            if (g_playthrough_state.s[0x32] == -1) {
                g_playthrough_state.s[0x32] = i;
            }
        }
    }
    p = func_8002D27C();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x28;
        p[2] = 0x10;
    }
    for (i = 0x11; i < 0x24; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x28;
            p[2] = i;
        }
    }
    w = (s32*)(obj + 0x88);
    for (i = 0; i < 6; i++) {
        w[i] &= *(s32*)(obj + 0x84);
    }
    last = 0;
    n = 0;
    k = g_playthrough_state.s[0x2A];
    g_playthrough_state.s[0x30] = D_800F5230_ovl20[k];
    mask = *(s32*)((u8*)w + (k << 2));
    for (j = 0; j < 0x10; j++) {
        if (mask & D_800F51F0_ovl20[j]) {
            last = ++n;
        }
    }
    g_playthrough_state.s[0x31] = last;
    obj[2]++;
}

extern s32 D_800F51F0_ovl20[];
extern s8 D_800F5238_ovl20[];

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_800F05A0_ovl20(u8* obj) {
    s32 w;
    s32* slot;
    s32 base;
    s32 off;
    s32 bits;
    s32 mask;
    s32* tbl;
    s32 j;
    s32 idx;
    s32 have;
    s8 n;
    s8 last;
    s8 old;
    u16 pad;

    if (g_playthrough_state.s[0x32] != -1) {
        if (g_pad1_buttons[2] & 0xF000) {
            play_sound(5, 0, 0);
            pad = g_pad1_buttons[2];
            if (pad & 0x8000) {
                switch (g_playthrough_state.s[0x32]) {
                case 0:
                case 4:
                case 8:
                case 12:
                    g_playthrough_state.s[0x32] += 3;
                    break;
                default:
                    g_playthrough_state.s[0x32] -= 1;
                    break;
                }
            } else if (pad & 0x2000) {
                switch (g_playthrough_state.s[0x32]) {
                case 3:
                case 7:
                case 11:
                case 15:
                    g_playthrough_state.s[0x32] -= 3;
                    break;
                default:
                    g_playthrough_state.s[0x32] += 1;
                    break;
                }
            } else if (pad & 0x1000) {
                switch (g_playthrough_state.s[0x32]) {
                case 0 ... 3:
                    g_playthrough_state.s[0x32] += 12;
                    break;
                default:
                    g_playthrough_state.s[0x32] -= 4;
                    break;
                }
            } else if (pad & 0x4000) {
                switch (g_playthrough_state.s[0x32]) {
                case 12 ... 15:
                    g_playthrough_state.s[0x32] -= 12;
                    break;
                default:
                    g_playthrough_state.s[0x32] += 4;
                    break;
                }
            }
        }
        if (g_pad1_buttons[2] & (0x800 | CONFIRM_MASK)) {
            tbl = D_800F51F0_ovl20;
            idx = g_playthrough_state.s[0x32];
            have = *(s32*)(obj + 0x84);
            mask = tbl[idx];
            if (have & mask) {
                if (D_800F5238_ovl20[idx + g_playthrough_state.s[0x2A] * 16] !=
                    0) {
                    old = g_playthrough_state.s[0x31];
                    off = g_playthrough_state.s[0x2A] << 2;
                    base = (s32)obj + 0x88;
                    slot = (s32*)(base + off);
                    if (*slot & mask) {
                        *slot &= ~mask;
                    } else if (old < g_playthrough_state.s[0x30]) {
                        *slot |= mask;
                    }
                    w = (s32)obj + 0x88;
                    last = 0;
                    n = 0;
                    bits = *(s32*)(w + (g_playthrough_state.s[0x2A] << 2));
                    for (j = 0; j < 0x10; j++) {
                        if (bits & D_800F51F0_ovl20[j]) {
                            last = ++n;
                        }
                    }
                    g_playthrough_state.s[0x31] = last;
                    if (last != old) {
                        play_sound(5, 1, 0);
                    }
                }
            }
        }
    }
    if (g_pad1_buttons[2] & CANCEL_MASK) {
        play_sound(5, 1, 0);
        obj[1] = 5;
        obj[2] = 3;
    }
}
