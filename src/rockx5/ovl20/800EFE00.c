#include "types.h"
#include "mmx5/ovl20.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl24.h"

extern void func_8002C3CC(void*, void*, s32, s32, s32);

#if VERSION >= VER_EU
#define TIME_STEP 180000 /* 1 h in 50 Hz frames */
#else
#define TIME_STEP 216000 /* 1 h in 60 Hz frames */
#endif

void func_800EFE00_ovl20(u8* arg0) {
    u8* base;
    s32 k;
    s32 t;

    if (++*(s16*)(arg0 + 8) >= 2) {
        base = g_playthrough_state.u;
        *(s16*)(arg0 + 8) = 0;
        t = base[0x27] - 1;
        base[0x27] = t;
        k = 0x1F;
        func_8002C3CC(D_800F61F0_ovl20, D_800F5FF0_ovl20.u, 0x100, k - (s8)t,
                      k);
        ((s32(*)())load_palette)(0x70, D_800F61F0_ovl20, 0x10);
        func_8002C3CC(D_800F65F0_ovl20, D_800F63F0_ovl20.u, 0x100,
                      k - *(s8*)(base + 0x27), k);
        ((s32(*)())load_palette)(0xB0, D_800F65F0_ovl20, 0x10);
        func_8002C3CC(D_800F69F0_ovl20, D_800F67F0_ovl20.u, 0x100,
                      k - *(s8*)(base + 0x27), k);
        ((s32(*)())load_palette)(0x40, D_800F69F0_ovl20, 0x10);
        if (*(s8*)(base + 0x27) == 0) {
            *(s32*)(arg0 + 0xAC) += -TIME_STEP;
            arg0[2]++;
        }
    }
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_800EFF4C_ovl20(u8* arg0) {
    s8 old;
    QByte
        v; // !FAKE: one-byte struct keeps the QImode value and its andi 0xFF (C0279)

    old = g_playthrough_state.u[0x30];
    if (g_pad1_buttons[2] & 0x8000) {
        g_playthrough_state.u[0x30]--;
        if ((s8)g_playthrough_state.u[0x30] < 0) {
            g_playthrough_state.u[0x30] = D_800F6DFB_ovl20 - 1;
        }
    } else if (g_pad1_buttons[2] & 0x2000) {
        g_playthrough_state.u[0x30]++;
        if ((s8)g_playthrough_state.u[0x30] >= D_800F6DFB_ovl20) {
            g_playthrough_state.u[0x30] = 0;
        }
    }
    if (old != (s8)g_playthrough_state.u[0x30]) {
        play_sound(5, 0, 0);
    }
    v.b = D_800F6DF0_ovl20[(s8)g_playthrough_state.u[0x30]];
    g_playthrough_state.u[0x2A] = v.b;
    if (g_pad1_buttons[2] & (0x800 | CONFIRM_MASK)) {
        arg0[0x49] = v.b;
        if (v.b == 5) {
            arg0[0x44] = 1;
        } else {
            arg0[0x44] = 0;
        }
        play_sound(5, 1, 0);
        *(s16*)(arg0 + 8) = 0;
        arg0[2]++;
        return;
    }
    if (g_pad1_buttons[2] & CANCEL_MASK) {
        arg0[2] = 8;
        *(s16*)(arg0 + 8) = 0;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800F00A4_ovl20(u8* arg0) {
    u8* base;
    s32 k;

    if (++*(s16*)(arg0 + 8) > 0) {
        base = g_playthrough_state.u;
        *(s16*)(arg0 + 8) = 0;
        if (++*(s8*)(base + 0x27) >= 0x20) {
            *(s8*)(base + 0x27) = 0x1F;
        }
        k = 0x1F;
        func_8002C3CC(D_800F61F0_ovl20, D_800F5FF0_ovl20.u, 0x100,
                      k - *(s8*)(base + 0x27), k);
        ((s32(*)())load_palette)(0x70, D_800F61F0_ovl20, 0x10);
        func_8002C3CC(D_800F65F0_ovl20, D_800F63F0_ovl20.u, 0x100,
                      k - *(s8*)(base + 0x27), k);
        ((s32(*)())load_palette)(0xB0, D_800F65F0_ovl20, 0x10);
        func_8002C3CC(D_800F69F0_ovl20, D_800F67F0_ovl20.u, 0x100,
                      k - *(s8*)(base + 0x27), k);
        ((s32(*)())load_palette)(0x40, D_800F69F0_ovl20, 0x10);
        if (*(s8*)(base + 0x27) >= 0x1F) {
            *(s8*)(base + 0x27) = 0x20;
            arg0[1] = 4;
            arg0[2] = 0;
            *(s32*)(arg0 + 0xAC) += TIME_STEP;
            base[0x2D] = 0;
        }
    }
}
#undef TIME_STEP
#undef CONFIRM_MASK
#undef CANCEL_MASK

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F0210_ovl20(u8* arg0) {
    s8 old;

    old = D_800F6DF6_ovl20;
    if (g_pad1_buttons[2] & 0x8000) {
        D_800F6DF6_ovl20--;
        if ((s8)D_800F6DF6_ovl20 < 0) {
            D_800F6DF6_ovl20 = D_800F6DFB_ovl20 - 1;
        }
    } else if (g_pad1_buttons[2] & 0x2000) {
        D_800F6DF6_ovl20++;
        if ((s8)D_800F6DF6_ovl20 >= D_800F6DFB_ovl20) {
            D_800F6DF6_ovl20 = 0;
        }
    }
    if (old != (s8)D_800F6DF6_ovl20) {
        play_sound(5, 0, 0);
    }
    g_playthrough_state.u[0x2A] = D_800F6DF0_ovl20[(s8)D_800F6DF6_ovl20];
    if (g_pad1_buttons[2] & (0x800 | CONFIRM_MASK)) {
        play_sound(5, 1, 0);
        if ((s8)D_800F6DF7_ovl20 == (s8)D_800F6DF6_ovl20) {
            arg0[1] = 6;
            arg0[2] = 0;
            return;
        }
        g_playthrough_state.u[0x29] = 1;
        D_800F6DF7_ovl20 = D_800F6DF6_ovl20;
        arg0[2]++;
        return;
    }
    if ((g_pad1_buttons[2] & 4) && g_playthrough_state.u[0x79] < 5) {
        play_sound(5, 0, 0);
        arg0[1] = 7;
        arg0[2] = 0;
    } else if (g_pad1_buttons[2] & 8) {
        play_sound(5, 0, 0);
        arg0[1] = 10;
        arg0[2] = 0;
    }
}
#undef CONFIRM_MASK

void func_800F03C4_ovl20(u8* obj) {
    Class4Obj* p;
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
                p->base.active = 0x41;
                p->base.id = 0x28;
                p->base.unk2 = i;
            }
            if (g_playthrough_state.s[0x32] == -1) {
                g_playthrough_state.s[0x32] = i;
            }
        }
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x28;
        p->base.unk2 = 0x10;
    }
    for (i = 0x11; i < 0x24; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x28;
            p->base.unk2 = i;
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
#undef CONFIRM_MASK
#undef CANCEL_MASK

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F08D8_ovl20(u8* arg0) {
    u16 pad = D_800C9320.h;
    s8 v;
    u8* p;

    if (pad & 0x5000) {
        if (arg0[0x10F] != 2 && arg0[0x10F] != 4) {
            play_sound(5, 0, 0);
            p = g_playthrough_state.u;
            if ((s8)++p[0x2C] >= 2) {
                p[0x2C] = 0;
            }
        }
    } else if (pad & (0x800 | CONFIRM_MASK)) {
        play_sound(5, 1, 0);
        v = D_800D1C2C;
        if (v != 0) {
            v = 9;
        } else {
            v = 8;
        }
        arg0[1] = v;
        goto tail; // !FAKE: goto kept for the matching branch layout
    } else if (pad & 4) {
        play_sound(5, 0, 0);
        pad = 10;
        goto store; // !FAKE: goto kept for the matching branch layout
    } else if (pad & 8) {
        play_sound(5, 0, 0);
        pad = 5;
    store: // !FAKE: label kept for the matching branch layout
        arg0[1] = pad;
    tail: // !FAKE: label kept for the matching branch layout
        arg0[2] = 0;
    }
}
#undef CONFIRM_MASK

#define D_800D1C28_as_s8 (*(s8*)&D_800D1C28)

void func_800F09D8_ovl20(u8* arg0) {
    s32 idx;
    s32 n;
    Class6Obj* p;

    if (D_80091C44 == 0) {
        idx = ((s8*)arg0)[3];
        if (idx == 4) {
            open_message_box(5, 0xFF, 0);
            arg0[2]++;
            return;
        }
        n = D_800F52C4_ovl20[idx];
        func_80028B18(1, D_800F5108_ovl20[n * 2], (&D_800F5108_ovl20[n * 2])[1],
                      D_800F5058_ovl20[n]);
        D_8009A298.s = 1;
        D_800D1C28_as_s8 = n;
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 0x51;
            p->base.id = 1;
            p->base.unk2 = n;
        }
        open_message_box(D_800F52D4_ovl20[((s8*)arg0)[3]][0], 0xFF, 0);
        arg0[3]++;
    }
}
#undef D_800D1C28_as_s8

void func_800F0AF0_ovl20(u8* arg0) {
    s32 idx;
    s32 n;
    Class6Obj* p;

    if (D_80091C44 == 0) {
        idx = ((s8*)arg0)[3];
        n = D_800F5300_ovl20[idx];
        if (idx == 4) {
            open_message_box(0xC, 0xFF, 0);
            arg0[2]++;
            return;
        }
        if (n < 8 &&
            ((g_playthrough_state.u[0x4C] >> D_800F5194_ovl20[n]) & 1)) {
            func_80028B18(1, D_800F5108_ovl20[n * 2],
                          (&D_800F5108_ovl20[n * 2])[1], D_800F50B0_ovl20[n]);
        } else {
            func_80028B18(1, D_800F5108_ovl20[n * 2],
                          (&D_800F5108_ovl20[n * 2])[1], D_800F5058_ovl20[n]);
        }
        D_8009A298.s = 1;
        g_playthrough_state.u[0x28] = n;
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 0x51;
            p->base.id = 1;
            p->base.unk2 = n;
        }
        open_message_box(D_800F5310_ovl20[((s8*)arg0)[3]][0], 0xFF, 0);
        arg0[3]++;
    }
}

#include "shared/ovl20/func_800F0C80_ovl20.c"

extern void start_fade_in(s32);
extern void start_xa_bgm(s32, s32);
extern void build_select_slots_ovl20(u8* arg0);

void start_stage_select_bgm_ovl20(u8* arg0) {
    s32 id;
    s32 i;
    s32 n;
    u8 bits;
    u8 t;

    start_fade_in(8);
    id = 0x16;
    if (arg0[0x79] >= 5) {
        id = 0x17;
        if (arg0[0x10F] == 3) {
            bits = arg0[0x4C];
            for (i = 0, n = 0; i < 8; i++) {
                if ((bits >> i) & 1) {
                    n++;
                }
            }
            if (n == 6) {
                t = arg0[0x194];
                if (t == 0xB || t == 0xC || t == 0xF) {
                    id = 0x16;
                }
            }
        }
    }
    start_xa_bgm(id, 0x73);
    arg0[2] = 0;
    arg0[1]++;
    build_select_slots_ovl20(arg0);
}

void func_800F0DC0_ovl20(u8* a0) {
    s32 i;

    if (D_800D1C28[1] == 0) {
        *(s16*)(a0 + 8) = 0;
        *(s16*)(a0 + 0xA) = 0;
        a0[2]++;
        for (i = 0; i < 9; i++) {
            D_800F5FE0_ovl20[i] = 0;
        }
        if (a0[0x79] >= 5 || a0[0x10F] == 2 || a0[0x10F] == 4) {
            D_800F5FE9_ovl20 = 9;
        } else {
            D_800F5FE9_ovl20 = 8;
        }
    }
}

#define D_800F5024_ovl24 D_800F51A4_ovl20

#define func_800EFFBC_ovl24 func_800F0E4C_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F0E88_ovl20(u8* arg0) {
    u8* p;

    *(s16*)(arg0 + 8) += 1;
    if (*(s16*)(arg0 + 8) >= 10) {
        p = g_playthrough_state.u;
        p[0x26] = 0;
        *(s16*)(arg0 + 8) = 0;
        arg0[2]++;
        p[0x27] = 0x1F;
        p[0x2B] = 0;
    }
}

void func_800F0ED8_ovl20(u8* arg0) {
    u8* p = g_playthrough_state.u;
    Class4Obj* obj;
    u8 idx;

    p[0x31] = 0;
    idx = D_800F6DF0_ovl20[0];
    p[0x32] = 1;
    p[0x30] = idx;
    p[0x2A] = D_800F6DF0_ovl20[(s8)idx];
    obj = func_8002D27C();
    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x2B;
        obj->base.unk2 = 0;
    }
    obj = func_8002D27C();
    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x2B;
        obj->base.unk2 = 1;
    }
    *(s16*)(arg0 + 8) = 0;
    arg0[2]++;
    D_800F6DF8_ovl20 = 0x1F;
}

void func_800F0F98_ovl20(u8* arg0) {
    D_800D1C32.u = 1;
    *(s16*)(arg0 + 8) = 0;
    arg0[2]++;
}

void func_800F0FB8_ovl20(u8* arg0) {
    u8* p = g_playthrough_state.u;

    p[0x2B] = 1;
    p[0x31] = 1;
    *(s16*)(arg0 + 8) = 0;
    p[0x27] = 0;
    arg0[2]++;
}

#define func_800F0820_ovl24 func_800F0FE8_ovl20
#include "shared/ovl24/func_800F0820_ovl24.c"
#undef func_800F0820_ovl24

void func_800F101C_ovl20(u8* a0) {
    s32 i;
    s32 n;
    u8* p;
    u8 b;

    if (g_fade_dir == 0) {
        for (i = 15, p = a0 + 0x35; i >= 0; i--) {
            *p-- = 0;
        }
        func_8001E668();
        func_8002C50C();
        if (a0[0x10F] == 2) {
            a0[0x10F] = 3;
        } else if (a0[0x10F] == 4) {
            a0[0x10F] = 5;
        }
        n = ((s8*)a0)[0xC];
        if (n >= 11) {
            a0[0] = 7;
        } else {
            b = a0[0x4C];
            if (n < 9 && ((b >> (n - 1)) & 1)) {
                a0[0] = 7;
            } else {
                a0[0] = 5;
            }
        }
        a0[1] = 0;
        a0[2] = 0;
        a0[3] = 0;
    }
}

#define D_800F5024_ovl24 D_800F51B0_ovl20

#define func_800EFFBC_ovl24 func_800F10E0_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F111C_ovl20(u8* arg0) {
    u8 v = D_800F6DF7_ovl20;

    D_800F6DF6_ovl20 = v;
    g_select_slot = D_800F6DF0_ovl20[(s8)v];
    arg0[2]++;
}

void func_800F1160_ovl20(u8* arg0) {
    u8* b;
    u8* c;
    Class6Obj* p;

    b = background_objects.u;
    if (*(s16*)(b + 0x5E) < 0x281) {
        *(s16*)(b + 0x5E) -= 8;
    } else {
        *(s16*)(b + 0x5E) += 8;
    }
    c = background_objects.u;
    if ((u16)(*(u16*)(c + 0x5E) - 0x141) >= 0x3BF) {
        *(s16*)(c + 0x5E) = 0x140;
        c[0xA0] = 1;
        arg0[2]++;
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0xC;
            p->base.unk2 = 0x50;
        }
        D_800D1C28[1] = 1;
    }
}

void func_800F1200_ovl20(u8* arg0) {
    if (D_800D1C28[1] == 0) {
        arg0[2]++;
    }
}

void func_800F122C_ovl20(u8* arg0) {
    u8* base = g_playthrough_state.u;
    Class6Obj* p;

    if (((s8*)base)[0x29] == 0) {
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0xC;
            p->base.unk2 = 0x50;
        }
        base[0x29] = 1;
        arg0[2]++;
    }
}

void func_800F12A8_ovl20(u8* arg0) {
    if (D_800D1C28[1] == 0) {
        arg0[1] = 6;
        arg0[2] = 0;
    }
}

#define D_800F5024_ovl24 D_800F51D8_ovl20

#define func_800EFFBC_ovl24 func_800F12CC_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

#define D_800F5024_ovl24 D_800F5298_ovl20

#define func_800EFFBC_ovl24 func_800F1308_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1344_ovl20(u8* arg0) {
    u8* b;
    u8* c;
    u8* e;
    s16 d;

    b = background_objects.u;
    if (*(s16*)(b + 0x5E) < 0x281) {
        *(s16*)(b + 0x5E) += 8;
    } else {
        *(s16*)(b + 0x5E) -= 8;
    }
    c = background_objects.u;
    d = (*(s16*)(c + 0x5E) - 0x280) < 0 ? (0x280 - *(s16*)(c + 0x5E))
                                        : (*(s16*)(c + 0x5E) - 0x280);
    if (d < 8) {
        e = background_objects.u;
        *(s16*)(e + 0x5E) = 0x280;
        arg0[1] = 4;
        arg0[2] = 0;
    }
}

void func_800F13C0_ovl20(u8* a0) {
    s32 i;
    s32 sum;

    i = 0;
    sum = 0;
    g_playthrough_state.s[0x2C] = 0;
    while (1) {
        if (g_playthrough_state.s[0xCB] & 1) {
            sum += g_playthrough_state.s[0xC6 + i];
        } else {
            sum += g_playthrough_state.s[0xC2 + i];
        }
        i++;
        if (i >= 4) {
            break;
        }
    }
    sum *= 4;
    sum += g_playthrough_state.s[0xCA];
    g_playthrough_state.s[0x32] = sum;
    a0[2]++;
}

void func_800F143C_ovl20(u8* arg0) {
    u8* b;
    u8* c;
    u16 v;

    b = background_objects.u;
    if (*(s16*)(b + 0x5E) < 0x141) {
        *(s16*)(b + 0x5E) -= 8;
    } else {
        *(s16*)(b + 0x5E) += 8;
    }
    c = background_objects.u;
    v = *(u16*)(c + 0x5E);
    if (v == 0 || v >= 0x3C0) {
        *(s16*)(c + 0x5E) = 0x3C0;
        c[0xA0] = 1;
        arg0[2]++;
    }
}

#define D_800F5024_ovl24 D_800F52A0_ovl20

#define func_800EFFBC_ovl24 func_800F14A0_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F14DC_ovl20(u8* arg0) {
    Class4Obj* p;
    s32 i;

    D_800D1C30.u = 0;
    arg0[2]++;
    for (i = 0; i < 4; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x2E;
            p->base.unk2 = i + 8;
        }
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x2E;
            p->base.unk2 = i + 12;
        }
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2E;
        p->base.unk2 = 0x10;
    }
}

#if VERSION < VER_US
#define CANCEL_MASK 0x40 /* JP backs out with cross */
#else
#define CANCEL_MASK 0x10 /* US/EU back out with triangle */
#endif

void func_800F15A0_ovl20(u8* arg0) {
    if (D_800C9320.h & CANCEL_MASK) {
        play_sound(5, 1, 0);
        arg0[1] = 7;
        arg0[2] = 2;
        D_800D1C30.u = 1;
    }
}
#undef CANCEL_MASK

#define D_800F5024_ovl24 D_800F52AC_ovl20

#define func_800EFFBC_ovl24 func_800F15FC_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1638_ovl20(u8* a0) {
    s32 i;
    Class4Obj* p;

    g_playthrough_state.u[0x30] = 0;
    g_playthrough_state.u[0x31] = 0;
    a0[2]++;
    for (i = 0; i < 3; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x2C;
            p->base.unk2 = i + 4;
        }
    }
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F16BC_ovl20(u8* a0) {
    if (D_800C9320.h & 0x5000) {
        u8* p;
        play_sound(5, 0, 0);
        p = g_playthrough_state.u;
        if (++((s8*)p)[0x31] >= 2) {
            p[0x31] = 0;
        }
    } else if (D_800C9320.h & (0x800 | CONFIRM_MASK)) {
        u8* p;
        play_sound(5, 1, 0);
        p = g_playthrough_state.u;
        if (((s8*)p)[0x31] == 0) {
            a0[2]++;
        } else {
            p[0x30] = 1;
            a0[1] = 7;
            a0[2] = 2;
        }
    }
}

#define func_800F0820_ovl24 func_800F1784_ovl20
#include "shared/ovl24/func_800F0820_ovl24.c"
#undef func_800F0820_ovl24

extern void func_800EE974_ovl20(void);

void func_800F17B8_ovl20(u8* a0) {
    if (g_fade_dir == 0) {
        a0[0] = 0x13;
        a0[1] = 0;
        a0[2] = 0;
        a0[3] = 0;
        if (a0[0xCB] & 1) {
            func_800EE974_ovl20();
            if (a0[0xCB] & 0x80) {
                a0[0x194] = 9;
                a0[0x195] = 0xB;
                a0[0x196] = 0xFF;
                a0[0x1D] = 9;
            } else {
                a0[0x194] = 0xA;
                a0[0x195] = 0xC;
                a0[0x196] = 0xFF;
                a0[0x1D] = 0xA;
            }
        } else {
            a0[0x194] = 4;
            a0[0x195] = 0xFF;
            a0[0x1D] = 4;
        }
    }
}
#undef CONFIRM_MASK

#define D_800F5024_ovl24 D_800F52B4_ovl20

#define func_800EFFBC_ovl24 func_800F185C_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1898_ovl20(u8* arg0) {
    open_message_box(0, 0xFF, 0);
    arg0[3] = 0;
    arg0[2]++;
    g_report_kind = 0x20;
}

#include "shared/ovl20/func_800F18E4_ovl20.c"

void func_800F1914_ovl20(u8* arg0) {
    s32 i;
    u8 v;

    if (D_800D1C28[1] == 0) {
        *(s16*)(arg0 + 8) = 0;
        *(s16*)(arg0 + 0xA) = 0;
        for (i = 0; i < 9; i++) {
            if (i < 4) {
                D_800F5FE0_ovl20[i] = 1;
            } else {
                D_800F5FE0_ovl20[i] = 0;
            }
        }
        if (arg0[0x79] < 5 && (v = arg0[0x10F]) != 2 && v != 4) {
            D_800F5FE9_ovl20 = 8;
        } else {
            D_800F5FE9_ovl20 = 9;
        }
        arg0[1] = 3;
        arg0[2] = 2;
        arg0[0x79] = 2;
    }
}

#define D_800F5024_ovl24 D_800F52E4_ovl20

#define func_800EFFBC_ovl24 func_800F19B8_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F19F4_ovl20(u8* arg0) {
    open_message_box(6, 0xFF, 0);
    arg0[2]++;
}

#include "shared/ovl20/func_800F1A30_ovl20.c"

#define D_800F5024_ovl24 D_800F52F8_ovl20

#define func_800EFFBC_ovl24 func_800F1A54_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1A90_ovl20(u8* o) {
    open_message_box(7, 0xFF, 0);
    o[3] = 0;
    o[2]++;
    g_report_kind = 0x20;
}

#define func_800F18E4_ovl20 func_800F1ADC_ovl20
#include "shared/ovl20/func_800F18E4_ovl20.c"
#undef func_800F18E4_ovl20

void func_800F1B0C_ovl20(u8* arg0) {
    s32 i;
    u8 v;

    if (D_800D1C28[1] == 0) {
        *(s16*)(arg0 + 8) = 0;
        *(s16*)(arg0 + 0xA) = 0;
        for (i = 0; i < 9; i++) {
            if ((u32)(i - 4) < 4) {
                D_800F5FE0_ovl20[i] = 1;
            } else {
                D_800F5FE0_ovl20[i] = 0;
            }
        }
        if (arg0[0x79] < 5 && (v = arg0[0x10F]) != 2 && v != 4) {
            D_800F5FE9_ovl20 = 8;
        } else {
            D_800F5FE9_ovl20 = 9;
        }
        arg0[1] = 3;
        arg0[2] = 2;
        arg0[0x79] = 4;
    }
}

#define D_800F5024_ovl24 D_800F5320_ovl20

#define func_800EFFBC_ovl24 func_800F1BB8_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1BF4_ovl20(u8* arg0) {
    open_message_box(0xD, 0xFF, 0);
    arg0[2]++;
}

#define func_800F1A30_ovl20 func_800F1C30_ovl20
#include "shared/ovl20/func_800F1A30_ovl20.c"
#undef func_800F1A30_ovl20

#define D_800F5024_ovl24 D_800F5334_ovl20

#define func_800EFFBC_ovl24 func_800F1C54_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1C90_ovl20(u8* arg0) {
    open_message_box(0xE, 0xFF, 0);
    arg0[2]++;
}

#define func_800F1A30_ovl20 func_800F1CCC_ovl20
#include "shared/ovl20/func_800F1A30_ovl20.c"
#undef func_800F1A30_ovl20

#define D_800F5024_ovl24 D_800F533C_ovl20

#define func_800EFFBC_ovl24 func_800F1CF0_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1D2C_ovl20(u8* arg0) {
    open_message_box(0xF, 0xFF, 0);
    arg0[2]++;
}

#define func_800F1A30_ovl20 func_800F1D68_ovl20
#include "shared/ovl20/func_800F1A30_ovl20.c"
#undef func_800F1A30_ovl20

#define D_800F5024_ovl24 D_800F5344_ovl20

#define func_800EFFBC_ovl24 func_800F1D8C_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F1DC8_ovl20(u8* arg0) {
    open_message_box(0x10, 0xFF, 0);
    arg0[2]++;
}

#define func_800F1A30_ovl20 func_800F1E04_ovl20
#include "shared/ovl20/func_800F1A30_ovl20.c"
#undef func_800F1A30_ovl20

#define D_800F5024_ovl24 D_800F534C_ovl20

#define func_800EFFBC_ovl24 func_800F1E28_ovl20
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

extern u8* func_8002D33C(u8* p, s32 backward);
extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F1E64_ovl20(u8* obj) {
    u8* p;
    u8* d;
    u8* e;
    u8* g;

    *(s16*)(obj + 0x40) = D_80098118[0] >> 7;
    *(s32*)(obj + 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
    *(u8**)(obj + 0x30) = D_800F53C4_ovl20;
    *(s16*)(obj + 0xA) = 0xC0;
    *(s16*)(obj + 0xE) = 0x48;
    obj[0x16] = 3;
    obj[0x14] = 1;
    obj[0x15] = 0;
    d = g_playthrough_state.u;
    if (((s8*)d)[0x2A] == 5) {
        if (!(d[0x4A] & 0x10)) {
            *(s16*)(obj + 0x42) = 0x7844;
        } else {
            *(s16*)(obj + 0x42) = 0x7884;
        }
    } else {
        *(s16*)(obj + 0x42) = 0x7840;
    }
    if (((s8*)obj)[2] == 0) {
        e = g_playthrough_state.u;
        if (((s8*)e)[0x2A] == 5) {
            set_animation(obj, 1);
        } else {
            set_animation(obj, 0);
        }
        obj[4] = 1;
        p = func_8002D33C(obj, 0);
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 10;
            p[2] = 1;
            *(u8**)(p + 0x50) = obj;
        }
    } else {
        g = g_playthrough_state.u;
        obj[0x16] = 2;
        set_animation_frame(obj, 2, ((s8*)g)[0x2A]);
        obj[4] = 2;
    }
    obj[3] = 0;
}
