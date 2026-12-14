#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl24.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_20/func_800EFC74.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/menu.c:func_8001C5A8, AGPL-3.0; proven shared with X6 by exact signature e4a5fdbaa049 (see THIRD_PARTY.md). */

void func_800F3988_ovl24(u8** arg0) {
    __builtin_memcpy(*arg0 + 0x60, D_800F51F8_ovl24, 0x20);
    __builtin_memcpy(*arg0 + 0x80, D_800F5218_ovl24, 0x180);
}

#define B(p, o) (*(u8*)((p) + (o)))
#define SB(p, o) (*(s8*)((p) + (o)))
#define H(p, o) (*(u16*)((p) + (o)))
#define W(p, o) (*(s32*)((p) + (o)))

void func_800F3ABC_ovl24(u8* a0) {
    s32 t;
    s32 v;
    s8 m;

    B(a0, 0x15) = 0;
    B(a0, 0x0) = 0x41;
    H(a0, 0x40) = D_80098118[0] >> 7;
    W(a0, 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
    W(a0, 0x30) = (s32)D_800F560C_ovl24;
    B(a0, 0x47) = 0;
    switch (SB(a0, 0x2) & 0x80) {
    case 0:
        set_animation(a0, D_800F5904_ovl24[B(a0, 0x2) & 0x7F].step);
        H(a0, 0xA) = D_800F5880_ovl24[B(a0, 0x2) & 0x7F].lo;
        H(a0, 0xE) = D_800F5880_ovl24[B(a0, 0x2) & 0x7F].hi;
        if (D_800F5904_ovl24[B(a0, 0x2) & 0x7F].pad0 == 0) {
            B(a0, 0x5) = 1;
        } else {
            B(a0, 0x5) = 0;
        }
        if ((u8)(B(a0, 0x2) - 6) < 4) {
            B(a0, 0x0) = 1;
            H(a0, 0x40) = 0x1F00;
            W(a0, 0x3C) = W(D_801F3000, 0) + (s32)D_801F3000;
        }
        break;
    case 0x80:
        switch (B(a0, 0x2) & 0x7F) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            set_animation(a0, D_800F5948_ovl24[B(a0, 0x2) & 0xF]);
            if (B(a0, 0x56) != 0) {
                B(a0, 0x5) = 0;
                break;
            }
            B(a0, 0x5) = 1;
            break;
        case 10:
            B(a0, 0x5) = 2;
            break;
        case 11:
            B(a0, 0x5) = 3;
            break;
        case 12:
            B(a0, 0x5) = 4;
            break;
        case 13:
            B(a0, 0x5) = 5;
            break;
        case 14:
            set_animation(a0, 0x1A);
            B(a0, 0x5) = 6;
            break;
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
            if ((B(a0, 0x2) & 0x7F) == 0xF) {
                set_animation(a0, 0x3B);
                H(a0, 0xA) = 0xA0;
                H(a0, 0xE) = 0x74;
            } else if ((B(a0, 0x2) & 0x7F) == 0x10) {
                set_animation(a0, D_800D1C26 + 0x1A);
                H(a0, 0xA) = 0xA0;
                H(a0, 0xE) = 0x88;
            } else if ((B(a0, 0x2) & 0x7F) == 0x11) {
                set_animation(a0, D_800D1C26 + 0x22);
                H(a0, 0xA) = 0x18;
                H(a0, 0xE) = 0x88;
            } else if ((B(a0, 0x2) & 0x7F) == 0x12) {
                set_animation(a0, D_800D1C26 + 0x2A);
                H(a0, 0xA) = 0xA0;
                H(a0, 0xE) = 0x98;
            } else if ((B(a0, 0x2) & 0x7F) == 0x13) {
                set_animation(a0, D_800D1C26 + 0x32);
                H(a0, 0xA) = 0x18;
                H(a0, 0xE) = 0x98;
            } else if ((B(a0, 0x2) & 0x7F) == 0x14) {
                set_animation(a0, 0x3C);
            }
            B(a0, 0x5) = 1;
            break;
        case 91:
            set_animation(a0, 0x1A);
            B(a0, 0x5) = 7;
            break;
        case 92:
            set_animation(a0, 0x1A);
            B(a0, 0x5) = 9;
            break;
        case 93:
            set_animation(a0, 0xA);
            H(a0, 0xA) = 0x118;
            H(a0, 0xE) = 0x28;
            B(a0, 0x5) = 0xA;
            break;
        case 94:
            set_animation(a0, D_800D1C26 + 0x8F);
            H(a0, 0xA) = 0xA0;
            H(a0, 0xE) = 0xB8;
            B(a0, 0x5) = 0xB;
            break;
        }
        if (B(a0, 0x17) == 0x1A) {
            B(a0, 0x0) = 1;
            H(a0, 0x40) = 0x1D00;
            W(a0, 0x3C) = D_801F300C + (s32)D_801F3000;
        }
        t = B(a0, 0x2) & 0x7F;
        if ((u32)(t - 0x15) < 0x20) {
            set_animation(a0, t + 0x28);
            B(a0, 0x5) = 8;
        } else if ((u32)(t - 0x35) < 0x20) {
            set_animation(a0, t + 0x28);
            B(a0, 0x5) = 8;
        } else if ((u32)(t - 0x55) < 3) {
            set_animation(a0, t + 0x28);
            B(a0, 0x5) = 8;
        } else if ((u32)(t - 0x58) < 3) {
            set_animation(a0, t + 0x28);
            B(a0, 0x5) = 8;
        }
        break;
    }
    if (SB(a0, 0x55) != 0) {
        H(a0, 0xE) += SB(a0, 0x55);
    }
    SB(a0, 0x14) = -1;
    B(a0, 0x16) = 0;
    B(a0, 0x4) = 1;
    B(a0, 0x6) = 0;
    v = SB(a0, 0x45);
    m = v % 16;
    H(a0, 0x42) = m | ((v / 16 + 0x1E0) << 6);
}
#undef B
#undef SB
#undef H
#undef W

void func_800F4D50_ovl24(u8* arg0, s16 arg1, s16 arg2, u8 arg3);

#if VERSION >= VER_EU
#define FRAMES_PER_SEC 50 /* the US 60 (60 Hz) scaled to 50 Hz */
#define FRAMES_PER_MIN 3000
#define TIMER_MAX 299999 /* the US 359999 (100 minutes at 60 Hz) at 50 Hz */
/* EU takes the seconds modulo the frame rate, not modulo the minute */
#define SECONDS_OFFSET (sec / FRAMES_PER_SEC * FRAMES_PER_SEC)
#else
#define FRAMES_PER_SEC 60
#define FRAMES_PER_MIN 3600
#define TIMER_MAX 359999
#define SECONDS_OFFSET (min * 60)
#endif

void func_800F3EEC_ovl24(u8* arg0) {
    s32 t;
    s32 min;
    s32 sec;
    s32 frm;
    s32 hi;
    s32 lo;

    t = g_stage_clear_time;
    func_800F4D50_ovl24(arg0, 0, 0, 0x1B);
    func_800F4D50_ovl24(arg0, 0, 0, 0x1C);
    if (t > TIMER_MAX) {
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[0], D_800F5954_ovl24[1],
                            0x89);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[2], D_800F5954_ovl24[3],
                            0x89);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[4], D_800F5954_ovl24[5],
                            0x85);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[6], D_800F5954_ovl24[7],
                            0x89);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[8], D_800F5954_ovl24[9],
                            0x89);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[10], D_800F5954_ovl24[11],
                            0x89);
    } else if (t <= 0) {
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[0], D_800F5954_ovl24[1],
                            0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[2], D_800F5954_ovl24[3],
                            0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[4], D_800F5954_ovl24[5],
                            0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[6], D_800F5954_ovl24[7],
                            0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[8], D_800F5954_ovl24[9],
                            0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[10], D_800F5954_ovl24[11],
                            0x80);
    } else {
        min = t / FRAMES_PER_MIN;
        sec = t / FRAMES_PER_SEC;
        sec -= SECONDS_OFFSET;
        frm = t / FRAMES_PER_SEC;
        frm = t - frm * FRAMES_PER_SEC;
        if (min >= 100) {
            min = 99;
        }
        if (min != 0) {
            hi = min / 10;
            lo = min % 10;
        } else {
            hi = 0;
            lo = 0;
        }
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[0], D_800F5954_ovl24[1],
                            hi + 0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[2], D_800F5954_ovl24[3],
                            lo + 0x80);
        if (sec != 0) {
            hi = sec / 10;
            lo = sec % 10;
        } else {
            hi = 0;
            lo = 0;
        }
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[4], D_800F5954_ovl24[5],
                            hi + 0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[6], D_800F5954_ovl24[7],
                            lo + 0x80);
        if (frm != 0) {
            frm = frm * 100 / FRAMES_PER_SEC;
            hi = frm / 10;
            lo = frm % 10;
        } else {
            hi = 0;
            lo = 0;
        }
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[8], D_800F5954_ovl24[9],
                            hi + 0x80);
        func_800F4D50_ovl24(arg0, D_800F5954_ovl24[10], D_800F5954_ovl24[11],
                            lo + 0x80);
    }
    arg0[4] = 2;
}

#include "shared/ovl24/func_800F428C_ovl24.c"

#define D_800D1CB4 D_800D1CB8
#define D_800F596C_ovl24 D_800F5978_ovl24

#define func_800F428C_ovl24 func_800F4430_ovl24
#include "shared/ovl24/func_800F428C_ovl24.c"
#undef func_800F428C_ovl24
#undef D_800D1CB4
#undef D_800F596C_ovl24

void func_800F4D50_ovl24(u8* arg0, s16 arg1, s16 arg2, u8 arg3);

static inline s16 func_800F45D4_ovl24_rate32(s16 n, s32 v, s32* t) {
    if (t[0] >= v) {
        return n + 8;
    } else if (t[1] >= v) {
        return n + 4;
    } else if (t[2] >= v) {
        return n + 2;
    } else {
        return n + 1;
    }
}

static inline s32 func_800F45D4_ovl24_rate16(s16 n, s16 v, s16* t) {
    if (t[0] >= v) {
        return (s16)(n + 8);
    } else if (t[1] >= v) {
        return (s16)(n + 4);
    } else if (t[2] >= v) {
        return (s16)(n + 2);
    } else {
        return (s16)(n + 1);
    }
}

static inline s16 func_800F45D4_ovl24_rate16r(s16 n, s16 v, s16* t) {
    if (v >= t[0]) {
        return n + 8;
    } else if (v >= t[1]) {
        return n + 4;
    } else if (v >= t[2]) {
        return n + 2;
    } else {
        return n + 1;
    }
}

static inline s32 func_800F45D4_ovl24_rating(s32 a, s32 b, s32 c, s16 d,
                                             s16 e) {
    s16 n;

    if (D_800F59C8_ovl24[0] >= a) {
        n = 8;
    } else if (D_800F59C8_ovl24[1] >= a) {
        n = 4;
    } else if (D_800F59C8_ovl24[2] >= a) {
        n = 2;
    } else {
        n = 1;
    }
    n = func_800F45D4_ovl24_rate32(n, b, D_800F59D4_ovl24);
    n = func_800F45D4_ovl24_rate32(n, c, D_800F59E0_ovl24);
    n = func_800F45D4_ovl24_rate16r(n, d, D_800F59EC_ovl24);
    return func_800F45D4_ovl24_rate16(n, e, D_800F59F4_ovl24);
}

void func_800F45D4_ovl24(u8* arg0) {
    u8* p = g_playthrough_state.u;
    u8 lvl = (g_playthrough_state.u + *(s8*)(p + 0x44))[0xAA];
    s32 a = *(s32*)(g_playthrough_state.u + 0xB0);
    s32 b = *(s32*)(g_playthrough_state.u + 0xB4);
    s32 c = *(s32*)(g_playthrough_state.u + 0xB8);
    s16 d = *(s16*)(g_playthrough_state.u + 0xBC);
    s16 e = *(s16*)(g_playthrough_state.u + 0xBE);
    s32 m;

    m = func_800F45D4_ovl24_rating(a, b, c, d, e);
    if (D_800F59FC_ovl24[lvl][0] >= m) {
        if (lvl < 7) {
            lvl++;
        }
    } else if (D_800F59FC_ovl24[lvl][1] < m) {
        if (lvl != 0) {
            lvl--;
        }
    }
    {
        u8* q = g_playthrough_state.u;
        (g_playthrough_state.u + *(s8*)(q + 0x44))[0xAA] = lvl;
    }
    func_800F4D50_ovl24(arg0, 0, 0, lvl + 10);
    arg0[4] = 2;
}

void func_800F4DD0_ovl24(u8* obj, s16 x, s16 y, u8 kind, u8 arg4);

#if VERSION >= VER_EU
#define FRAMES_PER_HOUR 180000 /* the US 216000 (60 Hz) scaled to 50 Hz */
#else
#define FRAMES_PER_HOUR 216000
#endif

void func_800F4840_ovl24(u8* obj) {
    s32 n;
    s32 q;
    s32 r;
    s32 v = g_time_left;

    if (v <= 0) {
        n = 0;
    } else {
        n = v / FRAMES_PER_HOUR;
        if (v != n * FRAMES_PER_HOUR) {
            n += 1;
        }
    }
    if (n == 0) {
        func_800F4DD0_ovl24(obj, D_800F5984_ovl24[2], D_800F5984_ovl24[3], 0x80,
                            1);
    } else {
        q = n / 10;
        r = n % 10;
        if (q != 0) {
            func_800F4DD0_ovl24(obj, D_800F5984_ovl24[0], D_800F5984_ovl24[1],
                                q + 0x80, 1);
        }
        func_800F4DD0_ovl24(obj, D_800F5984_ovl24[2], D_800F5984_ovl24[3],
                            r + 0x80, 1);
    }
    obj[5] = 0;
}
