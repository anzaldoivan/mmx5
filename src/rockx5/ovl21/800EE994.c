#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl21.h"

extern u8* find_free_visual_obj(void);

#define B(p, o) (*(u8*)((p) + (o)))
#define SB(p, o) (*(s8*)((p) + (o)))
#define H(p, o) (*(u16*)((p) + (o)))
#define SH(p, o) (*(s16*)((p) + (o)))
#define W(p, o) (*(s32*)((p) + (o)))
#define P(p, o) (*(u8**)((p) + (o)))

void func_800EE994_ovl21(u8* a0) {
    u8* a1;
    u8* p;
    u8* prev;
    s32 i;

    a1 = P(a0, 0x50);
    B(a0, 0x16) = 4;
    SB(a0, 0x14) = -1;
    B(a0, 0x3) = 1;
    B(a0, 0x47) = 0;
    H(a0, 0x40) = D_80098118[B(a1, 0x41) - 1] >> 7;
    H(a0, 0x42) = (((B(a1, 0x41) - 1) * 4) % 16) |
                  ((((B(a1, 0x41) - 1) / 4) + 0x1E0) << 6);
    W(a0, 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[B(a1, 0x41) - 1];
    B(a0, 0x15) = 0;
    H(a0, 0x54) = 0;
    B(a0, 0x4) = 1;
    B(a0, 0x5) = 0;
    B(a0, 0x6) = 1;
    switch (SB(a0, 0x2)) {
    case 0:
        H(a0, 0xA) = 0;
        H(a0, 0xE) = 0;
        W(a0, 0x20) = 0x40000;
        W(a0, 0x24) = -0x30000;
        break;
    case 1:
        H(a0, 0xA) = 0x140;
        H(a0, 0xE) = 0;
        W(a0, 0x20) = -0x40000;
        W(a0, 0x24) = -0x30000;
        break;
    case 2:
        H(a0, 0xA) = 0x140;
        H(a0, 0xE) = 0xF0;
        W(a0, 0x20) = -0x40000;
        W(a0, 0x24) = 0x30000;
        break;
    case 3:
        H(a0, 0xA) = 0;
        H(a0, 0xE) = 0xF0;
        W(a0, 0x20) = 0x40000;
        W(a0, 0x24) = 0x30000;
        break;
    case 4:
        SH(a0, 0xA) = -0x80;
        H(a0, 0xE) = 0xB0;
        W(a0, 0x20) = 0x147000;
        W(a0, 0x24) = 0;
        B(a0, 0x47) = 2;
        return;
    }
    for (i = 0; i < 2; i++) {
        p = find_free_visual_obj();
        if (p != 0) {
            B(p, 0x0) = 0x51;
            B(p, 0x1) = 0x19;
            B(p, 0x2) = i;
            B(p, 0x16) = 6;
            P(p, 0x50) = a0;
            if (i != 0) {
                P(p, 0x5C) = prev;
            } else {
                P(p, 0x5C) = a0;
            }
            prev = p;
        }
    }
}
#undef B
#undef SB
#undef H
#undef SH
#undef W
#undef P

extern void update_class3_objects(void);
extern void func_800222D0(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800EEBB8_ovl21(u8* arg0) {
    background_objects.w[5] = background_objects.w[2];
    background_objects.w[6] = background_objects.w[3];
    D_800EFA28_ovl21[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    func_800222D0();
    update_main_objects();
    func_8002272C();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);

void func_800EEC44_ovl21(u8* arg0) {
    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    arg0[1]++;
}

#include "shared/ovl21/func_800EEC94_ovl21.c"

extern void start_xa_bgm(s32, s32);

void start_boss_intro_bgm_ovl21(Ovl45State* s) {
    if (g_fade_dir == 0) {
        s->unk4 = 0;
        s->unk1++;
        start_xa_bgm(0x18, 0x7F);
    }
}

void func_800EED08_ovl21(u8* a0) {
    u8* p;

    if (D_800D1F3C == 2) {
        p = background_objects.u;
        *(s32*)(p + 0xC) += -0x88888;
        p[0x4C] = 1;
        *(s16*)(a0 + 4) += 1;
        if (*(s16*)(a0 + 4) >= 30) {
            *(s32*)(p + 0x8) = 0x800000;
            *(s32*)(p + 0xC) = 0x1000000;
            *(s32*)(p + 0x5C) = 0;
            *(s32*)(p + 0x60) = 0x1000000;
            p[0x4C] = 1;
            p[0xA0] = 1;
            *(s16*)(a0 + 4) = 0;
            a0[1]++;
        }
    }
}

void func_800EED98_ovl21(u8* a0) {
    u8* p;

    p = background_objects.u;
    *(s32*)(p + 0x8) += -0x40000;
    *(s32*)(p + 0xC) += -0x80000;
    *(s16*)(a0 + 4) += 1;
    if (*(s16*)(a0 + 4) >= 30) {
        p[3] = 0;
        *(s16*)(a0 + 4) = 0;
        a0[1]++;
    }
}

void func_800EEE00_ovl21(u8* a0) {
    u8* p;

    p = background_objects.u;
    *(s32*)(p + 0x5C) += 0x2AAAA;
    *(s16*)(a0 + 4) += 1;
    if (*(s16*)(a0 + 4) >= 60) {
        *(s32*)(p + 0x5C) = 0;
        *(s32*)(p + 0x60) = 0x2000000;
        p[0xA0] = 1;
        *(s16*)(a0 + 4) = 0;
        *(s16*)(a0 + 6) = 0;
        a0[1]++;
    }
}

void func_800EEE6C_ovl21(u8* arg0) {
    if (*(s16*)(arg0 + 6) < 0x50) {
        *(s16*)(arg0 + 6) += 1;
        return;
    }
    arg0[1] += 1;
}

void func_800EEE9C_ovl21(u8* a0) {
    s32 i;
    Class4Obj* p;

    for (i = 0; i < 4; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x30;
            p->base.unk2 = i;
            p->ext.class4_ovl21_1.unk50 = a0;
        }
    }
    *(s16*)(a0 + 4) = 1;
    a0[1]++;
}

void func_800EEF20_ovl21(u8* arg) {
    if (*(s16*)(arg + 4) == 0) {
        ((s32(*)())func_8002C218)();
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        D_800C9310.b |= 1;
        *(s16*)(arg + 4) = 0;
        arg[1]++;
    }
}

extern void func_8002C1C8(void);

void func_800EEFB4_ovl21(u8* o) {
    if (++*(s16*)(o + 4) >= 3) {
        func_8002C1C8();
        *(s16*)(o + 4) = 0;
        o[1]++;
    }
}

/* e: Ovl45State, same shape as this function's accesses */

void func_800EF010_ovl21(Ovl45State* e) {
    if (++e->unk4 >= 5) {
        ((s32(*)())func_8002C218)();
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        D_800C9310.b |= 1;
        e->unk4 = 0;
        e->unk1++;
    }
}

void func_800EF0B8_ovl21(u8* a0) {
    u8* p;

    *(s16*)(a0 + 4) += 1;
    if (*(s16*)(a0 + 4) >= 9) {
        p = background_objects.u;
        *(s32*)(p + 0x8) = 0x4000000;
        *(s32*)(p + 0xC) = 0;
        p[0x4C] = 1;
        p[3] = 1;
        *(s16*)(a0 + 4) = 0;
        a0[1]++;
    }
}

extern void func_8002C1C8(void);

void func_800EF114_ovl21(u8* a0) {
    Class4Obj* p;

    func_8002C1C8();
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x30;
        p->base.unk2 = 4;
        p->ext.class4_ovl21_1.unk50 = a0;
    }
    a0[1]++;
}

void func_800EF170_ovl21(u8* arg0) {
    *(s16*)(arg0 + 4) += 1;
    if (*(s16*)(arg0 + 4) >= 0x78) {
        arg0[1]++;
    }
}

#define start_fade_in start_fade_out

#define func_800EEC94_ovl21 func_800EF1AC_ovl21
#include "shared/ovl21/func_800EEC94_ovl21.c"
#undef func_800EEC94_ovl21
