#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl23.h"
#include "mmx5/ovl24.h"

#define D_800F5024_ovl24 D_800F50BC_ovl24

#define func_800EFFBC_ovl24 func_800F0B58_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#include "mmx5/ovl24.h"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F0B94_ovl24(u8* arg0) {
    arg0[2]++;
}

void func_800F0BA8_ovl24(u8* a0) {
    u8 v = a0[0x194];
    u32 i;

    if (v == 0xFF) {
        a0[0] = 3;
    } else {
        a0[0] = 0x13;
        a0[0x1D] = v;
    }
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    do {
        i = 0;
    } while (
        0); // !FAKE: fence keeps the index clear after the byte stores (C0294)
    a0 += 0x26;
    for (; i < 16; i++) {
        a0[i] = 0;
    }
}

void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2) {
    Class4Obj* p = func_8002D27C();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2D;
        p->ext.class4_ovl24_1.unk54 = a2;
        p->ext.class4_ovl24_1.unk55 = 0;
        p->base.unk2 = a1;
    }
}

void func_800F0C58_ovl24(s32 a0, u8 a1, s8 a2, s8 a3) {
    Class4Obj* p = func_8002D27C();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2D;
        p->ext.class4_ovl24_1.unk54 = a2;
        p->ext.class4_ovl24_1.unk55 = a3;
        p->base.unk2 = a1;
    }
}

void func_800F0CC0_ovl24(u8* arg0, u8 arg1, s8 arg2, s16 arg3, s16 arg4) {
    Class4Obj* p = func_8002D27C();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x2D;
        p->ext.class4_ovl24_1.unk54 = arg2;
        p->ext.class4_ovl24_1.unk55 = 0;
        p->base.unk2 = arg1;
        p->base.x_pos.i.hi = arg3;
        p->base.y_pos.i.hi = arg4;
    }
}

extern s32 func_8001D7E8(u8);
extern s32 func_8001D3A8(u8);
extern s32 memcard_list_files(s32, u8*, u8*);
extern s32 memcard_read_save_file(s32, s32, s32);
extern void func_8001DB78(s32);
extern u8 func_8001FF18(u8*, s32);
extern void func_800F19F0_ovl24(void);

static inline s32 func_800F0D3C_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

void func_800F0D3C_ovl24(u8* arg0) {
    u8* p;
    u8* q;
    u8* s;
    u8* g;
    Class6Obj* m;
    Class4Obj* o;
    u32 r;
    s32 one;

    p = D_800E81D8;
    if (p[0xA] != 0) {
        p[0xA]--;
        return;
    }
    if (func_800F0D3C_ovl24_poll(arg0) != 0) {
        return;
    }
    q = D_800E81D8;
    r = func_8001D3A8(q[6]);
    g = D_8009A420;
    g[7] = 0;
    switch (r) {
    case 1:
        arg0[1] = 0xA;
        q[8] = r;
        arg0[3] = r;
        return;
    case 2:
        arg0[2] = 0;
        arg0[1]++;
        return;
    case 3:
        arg0[1] = 0xA;
        q[8] = 2;
        arg0[3] = 0x12;
        return;
    case 0:
        s = D_800E81E8;
        if (memcard_list_files(q[6], s, D_800EE974_ovl24) != 0) {
            return;
        }
        if (*(s32*)(s + 0x14C) == 0x1E000) {
            if (memcard_list_files(q[6], s, D_800EE978_ovl24) != 0) {
                return;
            }
            if (s[0x14A] != 0) {
                if (memcard_read_save_file(*(s32*)D_800E81D8, q[6], 0x2000) !=
                    0) {
                    return;
                }
                func_8001DB78(*(s32*)(q + 0xC));
                arg0[1] += 2;
            } else {
                arg0[1] = 0xA;
                q[8] = 3;
                g[7] = 0;
                arg0[3] = 5;
                return;
            }
        } else {
            if (memcard_list_files(q[6], s, D_800EE978_ovl24) != 0) {
                return;
            }
            if (s[0x14A] != 0) {
                if (memcard_read_save_file(*(s32*)D_800E81D8, q[6], 0x2000) !=
                    0) {
                    return;
                }
                func_8001DB78(*(s32*)(q + 0xC));
                arg0[1] += 2;
            } else {
                (*(u8**)(q + 0xC))[0] = 0xFF;
                (*(u8**)(q + 0xC))[0x158] = 0xFF;
                (*(u8**)(q + 0xC))[0x2B0] = 0xFF;
                (*(u8**)(q + 0xC))[0x408] = 0xFF;
                (*(u8**)(q + 0xC))[0x560] = 0xFF;
                (*(u8**)(q + 0xC))[0x6B8] = 0xFF;
                (*(u8**)(q + 0xC))[0x810] = 0xFF;
                (*(u8**)(q + 0xC))[0x968] = 0xFF;
                arg0[1] += 2;
            }
        }
        func_8002C50C();
        func_8001FF18(D_80070F98, 0);
        one = 1;
        m = alloc_class6_slot();
        if (m != 0) {
            m->base.active = one;
            m->base.id = 0xE;
            m->base.unk2 = one;
        }
        o = func_8002D27C();
        if (o != 0) {
            o->base.active = one;
            o->base.id = 0x3E;
            o->base.unk2 = 0x10;
        }
        o = func_8002D27C();
        if (o != 0) {
            o->base.active = one;
            o->base.id = 0x3E;
            o->base.unk2 = 2;
        }
        arg0[3] = 8;
        D_8009A420[7] = 0;
        func_800F19F0_ovl24();
        return;
    }
}

extern s32 func_8001D7E8(u8);
extern u8 func_8001FF18(u8*, s32);

static inline s32 func_800F107C_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F107C_ovl24(u8* arg0) {
    u8* p;
    s32 n;
    Class6Obj* q;

    if (func_800F107C_ovl24_poll(arg0) != 0) {
        return;
    }
    if (g_pad1_buttons[2] & 0xA000) {
        play_sound(0, 0xC, 0);
        g_playthrough_state.e.unkA ^= 1;
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        p = D_800F5F84_ovl24;
        n = 0x5F;
        do {
            *p++ = 0;
        } while (n--);
        if (g_playthrough_state.e.unkA == 0) {
            ((s32(*)())func_8002C50C)();
            func_8001FF18(D_80070F84, 0);
            q = alloc_class6_slot();
            if (q != 0) {
                q->base.active = 1;
                q->base.id = 0xE;
                q->base.unk2 = 0;
            }
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 1;
                q->base.id = 0x3E;
                q->base.unk2 = 0;
            }
            arg0[3] = 0xE;
            D_800E81D8[0xA] = 3;
            arg0[2]++;
            return;
        }
        ((s32(*)())func_8002C50C)();
        arg0[0] = 0xE;
        arg0[1] = 3;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}

extern s32 func_8001D3A8(u8);
extern s32 func_8001D7E8(u8);
extern s32 memcard_format(u8);

static inline s32 func_800F1248_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

void func_800F1248_ovl24(u8* arg0) {
    u8* p;
    u8* q;
    u8* b;
    s32 r;

    p = D_800E81D8;
    if (p[0xA] != 0) {
        p[0xA]--;
        return;
    }
    if (func_800F1248_ovl24_poll(arg0) != 0) {
        return;
    }
    q = D_800E81D8;
    r = func_8001D3A8(q[6]) & 0xFF;
    if (r != 0 && r != 2) {
        ((s32(*)())func_8002C50C)();
        D_8009A427 = 0;
        arg0[1] = 0xA;
        arg0[2] = 0;
        if (r == 1) {
            q[8] = 0;
            arg0[3] = 1;
            return;
        }
        q[8] = 4;
        arg0[3] = 1;
        return;
    }
    b = D_800E81D8;
    if (memcard_format(b[6]) == 0) {
        arg0[2]++;
        (*(u8**)(b + 0xC))[0] = 0xFF;
        (*(u8**)(b + 0xC))[0x158] = 0xFF;
        (*(u8**)(b + 0xC))[0x2B0] = 0xFF;
        (*(u8**)(b + 0xC))[0x408] = 0xFF;
        (*(u8**)(b + 0xC))[0x560] = 0xFF;
        (*(u8**)(b + 0xC))[0x6B8] = 0xFF;
        (*(u8**)(b + 0xC))[0x810] = 0xFF;
        (*(u8**)(b + 0xC))[0x968] = 0xFF;
        D_800E8332 = 0;
        arg0[3] = 0xF;
    } else {
        ((s32(*)())func_8002C50C)();
        b[8] = 4;
        arg0[1] = 0xA;
        arg0[2] = 0;
        arg0[3] = 0x10;
    }
}
#undef CONFIRM_MASK

extern s32 func_8001D7E8(u8);
extern void func_800F19F0_ovl24();

static inline s32 func_800F1414_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_800F1414_ovl24(u8* arg0) {
    u8 old;
    u8 i;
    Class4Obj* p;
    s32 w;
    u8* q;
    u8* q2;
    u8* r;
    u8* b;
    s32 n;

    if (func_800F1414_ovl24_poll(arg0) != 0) {
        return;
    }
    b = D_8009A420;
    old = b[7];
    if (g_pad1_buttons[2] & 0x1000) {
        if (old == 0) {
            for (i = 0; i < 7; i++) {
                r = D_800E81D8;
                *(s32*)(r + 0xC) += 0x158;
            }
            D_8009A420[7] = 7;
            n = i;
        } else {
            q = D_800E81D8;
            w = *(s32*)(q + 0xC);
            n = old - 1;
            b[7] = n;
            w -= 0x158;
            *(s32*)(q + 0xC) = w;
        }
        ((void (*)(s32))func_800F19F0_ovl24)(n);
    }
    if (g_pad1_buttons[2] & 0x4000) {
        n = D_8009A420[7];
        if (n == 7) {
            for (i = 0; i < 7; i++) {
                r = D_800E81D8;
                *(s32*)(r + 0xC) -= 0x158;
            }
            D_8009A420[7] = 0;
            n = i;
        } else {
            q2 = D_800E81D8;
            w = *(s32*)(q2 + 0xC);
            n++;
            D_8009A420[7] = n;
            w += 0x158;
            *(s32*)(q2 + 0xC) = w;
        }
        ((void (*)(s32))func_800F19F0_ovl24)(n);
    }
    if (D_8009A420[7] != old) {
        play_sound(0, 0xC, 0);
    }
    if (g_pad1_buttons[2] & CANCEL_MASK) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        arg0[0] = 0xE;
        arg0[1] = 3;
        arg0[2] = 0;
        arg0[3] = 0;
        return;
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        D_800E81D8[7] = D_8009A420[7];
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x3E;
            p->base.unk2 = 0x11;
        }
        D_800F5F84_ovl24 = p;
        D_800E81D8[0xA] = 3;
        *(s16*)(arg0 + 0xA) = 1;
        arg0[3] = 9;
        arg0[1]++;
        func_800F19F0_ovl24();
    }
}

extern s32 func_8001D7E8(u8);
extern void func_800F19F0_ovl24(void);

static inline s32 func_800F1688_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

void func_800F1688_ovl24(u8* arg0) {
    u8* p;
    u8* b;
    s32 n;

    if (D_800E81D8[0xA] != 0) {
        D_800E81D8[0xA]--;
        return;
    }
    if (func_800F1688_ovl24_poll(arg0) != 0) {
        return;
    }
    if (g_pad1_buttons[2] & 0xA000) {
        play_sound(0, 0xC, 0);
        g_playthrough_state.e.unkA ^= 1;
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        p = D_800F5F84_ovl24;
        n = 0x5F;
        do {
            *p++ = 0;
        } while (n--);
        if (g_playthrough_state.e.unkA == 0) {
            b = D_800E81D8;
            if (**(u8**)(b + 0xC) != 0xFF) {
                p = func_8002D27C();
                if (p != 0) {
                    ((Class4Obj*)p)->base.active = 1;
                    ((Class4Obj*)p)->base.id = 0x3E;
                    ((Class4Obj*)p)->base.unk2 = 0x11;
                }
                D_800F5F84_ovl24 = p;
                b[0xA] = 3;
                *(s16*)(arg0 + 0xA) = 1;
                arg0[1]++;
                func_800F19F0_ovl24();
                arg0[3] = 0xA;
                return;
            }
            b[0xA] = 3;
            arg0[3] = 0xB;
            arg0[1] += 2;
            return;
        }
        arg0[3] = 8;
        arg0[1]--;
        func_800F19F0_ovl24();
    }
}

extern s32 func_8001D7E8(u8);
extern void func_800F19F0_ovl24(void);

static inline s32 func_800F1878_ovl24_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 0xA;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 0xA;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

void func_800F1878_ovl24(u8* arg0) {
    u8* p;
    s32 n;

    if (D_800E81D8[0xA] != 0) {
        D_800E81D8[0xA]--;
        return;
    }
    if (func_800F1878_ovl24_poll(arg0) != 0) {
        return;
    }
    if (g_pad1_buttons[2] & 0xA000) {
        play_sound(0, 0xC, 0);
        g_playthrough_state.e.unkA ^= 1;
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        p = D_800F5F84_ovl24;
        n = 0x5F;
        do {
            *p++ = 0;
        } while (n--);
        if (g_playthrough_state.e.unkA == 0) {
            D_800E81D8[0xA] = 3;
            arg0[3] = 0xB;
            arg0[1]++;
            return;
        }
        arg0[3] = 8;
        arg0[1] -= 2;
        func_800F19F0_ovl24();
    }
}
#undef CONFIRM_MASK
#undef CANCEL_MASK

#if VERSION >= VER_EU
#define FRAMES_PER_HOUR 180000 /* the US 216000 (60 Hz) at 50 Hz */
#else
#define FRAMES_PER_HOUR 216000
#endif
/* the hours row of the play time: JP places its icon and digits apart from US/EU */
#if VERSION < VER_US
#define HOURS_ICON_X 0xC0
#define HOURS_TENS_X 0xB8
#define HOURS_ONES_X 0xC8
#else
#define HOURS_ICON_X 0xC4
#define HOURS_TENS_X 0x94
#define HOURS_ONES_X 0xA4
#endif

static inline void func_800F19F0_ovl24_fill(u8* p, u8 val, s32 n) {
    while (n--) {
        *p++ = val;
    }
}

static inline void func_800F19F0_ovl24_spawn(s8 id, u8 mode, s8 pal, s16 x,
                                             s16 y) {
    HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
    if (p != 0) {
        p->unk0 = 1;
        p->unk1 = 0x2A;
        p->unk47 = id;
        p->unk2 = mode;
        p->unkA = x;
        p->unkE = y;
        p->unk54 = g_playthrough_state.u[1];
        p->unk55 = D_8009A420[7];
        p->unk56 = pal;
    }
}

void func_800F19F0_ovl24(void) {
    u32 i;
    u8 j;
    u8 cnt;
    s32 n;
    s32 v;
    HudSlot* s;
    u8 zero;

    zero = 0;
    for (i = 0; i < 0x80; i++) {
        s = (HudSlot*)(D_800D1F40.u + i * 0x60);
        if (s->unk1 == 0x2A) {
            func_800F19F0_ovl24_fill((u8*)s, zero, 0x60);
        }
    }

    if (((HudCtx*)D_800E81D8)->unkC->unk0 == 0xFF) {
        func_800F19F0_ovl24_spawn(0x17, 2, 2, 0xC0, 0x78);
        return;
    }

    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4A & D_800F50C4_ovl24[j * 2]) {
            func_800F19F0_ovl24_spawn(D_800F50C4_ovl24[j * 2 + 1], 0, 8,
                                      j * 16 + 0x78, 0x30);
        }
    }
    func_800F19F0_ovl24_spawn(0xC, 0, 2, 0x79, 0x40);
    func_800F19F0_ovl24_spawn(0x31, 0, 2, 0x8C, 0x40);

    cnt = 0;
    for (j = 0; j < 16; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk20 & (1 << j)) {
            cnt++;
        }
    }
    if (cnt >= 10) {
        func_800F19F0_ovl24_spawn(cnt / 10 + 2, 1, 0, 0x98, 0x40);
    }
    func_800F19F0_ovl24_spawn(cnt % 10 + 2, 1, 0, 0xA8, 0x40);
    func_800F19F0_ovl24_spawn(0xD, 0, 2, 0xB8, 0x40);
    func_800F19F0_ovl24_spawn(0x31, 0, 2, 0xCC, 0x40);

    cnt = 0;
    for (; j < 32; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk20 & (1 << j)) {
            cnt++;
        }
    }
    if (cnt >= 10) {
        func_800F19F0_ovl24_spawn(cnt / 10 + 2, 1, 0, 0xD8, 0x40);
    }
    func_800F19F0_ovl24_spawn(cnt % 10 + 2, 1, 0, 0xE8, 0x40);

    for (j = 0; j < 4; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk24 & D_800F50D4_ovl24[j * 3]) {
            func_800F19F0_ovl24_spawn(D_800F50D4_ovl24[j * 3 + 1], 0,
                                      D_800F50D4_ovl24[j * 3 + 2],
                                      j * 32 + 0x80, 0x4F);
        }
    }
    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4A & D_800F50EC_ovl24[j * 3]) {
            func_800F19F0_ovl24_spawn(D_800F50EC_ovl24[j * 3 + 1], 0,
                                      D_800F50EC_ovl24[j * 3 + 2],
                                      j * 16 + 0x79, 0x60);
        }
    }
    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk59 & D_800F5104_ovl24[j * 2]) {
            func_800F19F0_ovl24_spawn(D_800F5104_ovl24[j * 2 + 1], 0, 6,
                                      j * 16 + 0x79, 0x70);
        }
    }
    cnt = 0;
    for (j = 0; j < 16; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4 & D_800F5114_ovl24[j].mask) {
            if (cnt < 8) {
                func_800F19F0_ovl24_spawn(D_800F5114_ovl24[j].a, 0,
                                          D_800F5114_ovl24[j].b,
                                          cnt * 16 + 0x79, 0x80);
            }
            cnt++;
        }
    }

    if (((HudCtx*)D_800E81D8)->unkC->unk1 < 5) {
        v = ((HudCtx*)D_800E81D8)->unkC->unkE0;
        if (v <= 0) {
            n = 0;
        } else {
            n = v / FRAMES_PER_HOUR;
            if (v != n * FRAMES_PER_HOUR) {
                n++;
            }
        }
        if (n != 0) {
            func_800F19F0_ovl24_spawn(6, 2, 0, HOURS_ICON_X, 0x8F);
            if (n >= 10) {
                func_800F19F0_ovl24_spawn(n / 10 + 0xD, 2, 2, HOURS_TENS_X,
                                          0x8F);
            }
            func_800F19F0_ovl24_spawn(n % 10 + 0xD, 2, 2, HOURS_ONES_X, 0x8F);
        }
    }

    func_800F19F0_ovl24_spawn(7, 2, 0, 0xA8, 0x9F);
    func_800F19F0_ovl24_spawn(0x18, 2, 3, 0xC8, 0x9F);
    func_800F19F0_ovl24_spawn(((HudCtx*)D_800E81D8)->unkC->unk5B + 0x33, 0, 3,
                              0xE0, 0xA1);
    if (((HudCtx*)D_800E81D8)->unkC->unk1 < 5 ||
        (((HudCtx*)D_800E81D8)->unkC->unkF1 & 0x80)) {
        {
            HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
            if (p != 0) {
                do {
                    do {
                        p->unk0 = 1;
                        p->unk1 = 0x2A;
                        p->unk47 = 0x19;
                        p->unk2 = 2;
                        p->unkA = 0xF8;
                        p->unkE = 0x9F;
                        p->unk54 = g_playthrough_state.u[1];
                        p->unk55 = D_8009A420[7];
                        p->unk56 = 4;
                    } while (
                        0); // !FAKE: nested: loop depth 2 for the 2 and 0x9F uses (C0360)
                } while (
                    0); // !FAKE: loop depth weights the 2 and 0x9F uses (C0360)
            }
        }
        {
            s8 id = ((HudCtx*)D_800E81D8)->unkC->unk5C + 0x33;
            HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
            if (p != 0) {
                do {
                    p->unk0 = 1;
                    p->unk1 = 0x2A;
                    p->unk47 = id;
                    p->unk2 = 0;
                    p->unkA = 0x110;
                    p->unkE = 0xA1;
                    p->unk54 = g_playthrough_state.u[1];
                    p->unk55 = D_8009A420[7];
                    p->unk56 = 3;
                } while (0); // !FAKE: loop depth weights the 0xA1 use (C0360)
            }
        }
    }
    func_800F19F0_ovl24_spawn(2, 2, 0, 0x104, 0x2F);
    func_800F19F0_ovl24_spawn(3, 2, 0, 0x114, 0x5F);
    func_800F19F0_ovl24_spawn(4, 2, 0, 0x114, 0x6F);
    func_800F19F0_ovl24_spawn(5, 2, 0, 0x10C, 0x7F);
    func_800F19F0_ovl24_spawn(8, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(9, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xA, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xB, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xC, 3, 1, 0xC0, 0x78);
}
#undef FRAMES_PER_HOUR
#undef HOURS_ICON_X
#undef HOURS_TENS_X
#undef HOURS_ONES_X

void func_800F2970_ovl24(void) {
    u8* p;
    u8* e;
    u8* s;
    s32 i;
    s32 i1;
    u16 sum;
    u8* g1;
    u8* g2;
    u8* g3;
    u8* g4;
    u8* g5;
    u8* q1;
    u8* q2;

    q1 = D_800E81D8;
    p = *(u8**)(q1 + 0xC);
    g1 = g_playthrough_state.u;
    p[0] = 0;
    p[1] = g1[0x79];
    p[2] = g1[0xA0];
    p[3] = D_800D1599;
    *(s32*)(p + 4) = *(s32*)(g1 + 0x84);
    for (i1 = 0; i1 < 6; i1++) {
        ((s32*)(p + 8))[i1] = ((s32*)(g_playthrough_state.u + 0x88))[i1];
        ((Ovl24Rec*)p)->u4B[i1] = g_playthrough_state.u[0x4D + i1];
        ((Ovl24Rec*)p)->u52[i1] = g_playthrough_state.u[0xA3 + i1];
    }
    g2 = g_playthrough_state.u;
    *(s32*)(p + 0x20) = *(s32*)(g2 + 0x80);
    *(u16*)(p + 0x24) = *(u16*)(g2 + 0x7E);
    for (i = 0; i < 16; i++) {
        ((Ovl24Rec*)p)->a26[i] = g_button_map[i];
    }
    g3 = g_playthrough_state.u;
    p[0x48] = g3[0x53];
    p[0x49] = g3[0x54];
    p[0x46] = g3[0x47];
    p[0x47] = g3[0x48];
    p[0x4A] = g3[0x4C];
    p[0x51] = g3[0x4B];
    p[0x58] = g3[0x4A];
    p[0x59] = g3[0xA1];
    p[0x5A] = g3[0xA9];
    p[0x5B] = g3[0xAA];
    p[0x5C] = g3[0xAB];
    *(s32*)(p + 0xE0) = *(s32*)(g3 + 0xAC);
    *(s32*)(p + 0xE4) = *(s32*)(g3 + 0x1B4);
    for (i = 0; i < 4; i++) {
        ((Ovl24Rec*)p)->uE8[i] = g_playthrough_state.u[0xC2 + i];
        ((Ovl24Rec*)p)->uEC[i] = g_playthrough_state.u[0xC6 + i];
    }
    g4 = g_playthrough_state.u;
    p[0xF0] = g4[0xCA];
    p[0xF1] = g4[0xCB];
    p[0x5D] = g4[0x10F];
    p[0x5E] = g4[0x110];
    p[0x5F] = g4[0x1BA];
    for (i = 0; i < 32; i++) {
        ((Ovl24Rec*)p)->a60[i] = ((s32*)(g_playthrough_state.u + 0x114))[i];
        ((Ovl24Rec*)p)->u132[i] = g_playthrough_state.u[0x194 + i];
        ((Ovl24Rec*)p)->uF2[i] = g_playthrough_state.u[0xCD + i];
        ((Ovl24Rec*)p)->u112[i] = g_playthrough_state.u[0xED + i];
    }
    g5 = g_playthrough_state.u;
    p[0x152] = g5[0x1B8];
    p[0x153] = g5[0x1B9];
    sum = 0;
    e = p - 0x154;
    s = p;
    for (i = 0; i < p - e; i++) {
        sum += *s++;
    }
    *(s16*)(p + 0x154) = sum + 0x55;
    q2 = D_800E81D8;
    // !FAKE: block copy into the u8 at 0x80070C54
    *(Ovl24_Blk*)&D_80070C54 = **(Ovl24_Blk**)(q2 + 0xC);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_20/func_800EE4C0.c, AGPL-3.0 (THIRD_PARTY.md). */

int VSync(int mode);
void memset(void* dst, s32 c, s32 n);
s32 open(u8* name, s32 mode);
s32 read(s32 fd, u8* buf, s32 n);
s32 write(s32 fd, u8* buf, u32 n);
void close(s32 fd);

#if VERSION < VER_US
/* JP title "ロックマンＸ５のセーブデータです。" incl. NUL */
#define SAVE_TITLE_LEN 0x23
#else
#define SAVE_TITLE_LEN 19
#endif

s32 memcard_write_save_file_ovl24(u8* arg0, s32 arg1, u32 arg2) {
    u8 name[24];
    u8 buf[0x200];
    s32 fd;
    s32 n;
    s32 i;
    u32 tries;

    __builtin_memcpy(name, D_800EE98C_ovl24, 18);
    memset(name + 18, 0, 2);
    arg0[3] = (arg2 >> 13) + ((arg2 % 0x2000) != 0);
    name[2] += arg1;
    __builtin_memcpy(arg0 + 4, D_800EE9A0_ovl24, SAVE_TITLE_LEN);
    close(open(name, (arg0[3] << 16) | 0x200));
    tries = 0;
    do {
        i = 30;
        do {
            fd = open(name, 2);
            if (fd != -1) {
                goto opened; // !FAKE: retry-loop exit as goto; structured form not tried against the bytes
            }
            VSync(2);
        } while (--i != 0);
        return 1;
    opened:
        i = 30;
        do {
            if (write(fd, arg0, arg2) == arg2) {
                goto written; // !FAKE: retry-loop exit as goto; structured form not tried against the bytes
            }
            VSync(2);
        } while (--i != 0);
        close(fd);
        return 2;
    written:
        close(fd);
        fd = open(name, 1);
        if (fd == -1) {
            break;
        }
        n = read(fd, buf, 0x200);
        close(fd);
        {
            // !FAKE: pins k to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
            register s32 k asm("$3") = 0x200;
            if (n == k) {
                return 0;
            }
        }
        tries++;
    } while (tries < 3);
    return 2;
}
#undef SAVE_TITLE_LEN

#define D_800EF298_ovl23 D_800F519C_ovl24
#define func_800272B4 func_800176DC
#define func_8002BD8C func_80024698
#define func_8002C2C0 func_8002272C

#define func_800EECF4_ovl23 func_800F2E80_ovl24
#include "shared/ovl23/func_800EECF4_ovl23.c"
#undef func_800EECF4_ovl23
#undef D_800EF298_ovl23
#undef func_800272B4
#undef func_8002BD8C
#undef func_8002C2C0

extern void func_80013438(s32, s32);
extern u8 func_8001FF18(u8*, s32);
extern void func_8002002C(s32);

void func_800F2EDC_ovl24(u8* arg0) {
    u8* base;
    Class6Obj* p;
    s32 v;

    ((s32(*)())func_8002C50C)();
    v = D_800BE9A8.w;
    *(s32*)D_800E81D8 = v;
    base = D_800E81D8;
    ((s32*)base)[3] = v + 0x200;
    func_80013438(v, v + 0x1FFC);
    D_8009A427 = 0;
    func_8002002C(0);
    base[9] = 1;
    func_8001FF18(D_80070F74, 0);
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xE;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0x3E;
        p->base.unk2 = 0;
    }
    arg0[3] = 0;
    base[6] = 0;
    base[10] = 3;
    arg0[1]++;
}

#define D_800F5024_ovl24 D_800F51CC_ovl24

#define func_800EFFBC_ovl24 func_800F2FBC_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

extern s32 func_8001D7E8(u8);
extern void func_800F19F0_ovl24(void);
extern void func_800F2970_ovl24(void);
extern void func_800F3884_ovl24(u8*);

static inline s32 func_800F2FF8_inner(u8* arg0) {
    u8* obj = D_800E81D8;
    s32 t;
    s32 ret;

    t = func_8001D7E8(obj[6]);
    if (t != 0) {
        if (t == 1) {
            arg0[1] = 10;
            obj[8] = 1;
            arg0[3] = 1;
        } else {
            arg0[1] = 10;
            obj[8] = 2;
            arg0[3] = 1;
        }
        D_8009A427 = 0;
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}

void func_800F2FF8_ovl24(u8* arg0) {
    u8* obj = D_800E81D8;

    if (obj[0xA] != 0) {
        obj[0xA]--;
        return;
    }
    if (func_800F2FF8_inner(arg0) == 0) {
        func_800F2970_ovl24();
        func_800F3884_ovl24(D_800E81D8);
        if ((s8)arg0[1] != 10) {
            arg0[1]++;
            arg0[3] = 12;
            func_800F19F0_ovl24();
        }
    }
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F30D8_ovl24(u8* arg0) {
    if (D_800C9320.h & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        D_8009A427 = 0;
        arg0[1] = 9;
        arg0[2] = 0;
    }
}

#define D_800EEC60_ovl00 func_800F3134_ovl24
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
