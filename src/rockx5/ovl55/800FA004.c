#include "types.h"
#include "mmx5/ovl55.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/ovl52.h"

#define D_800FBAB8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FBAB8_ovl55)
#define D_800FBEB8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FBEB8_ovl55)
#define D_800FC2B8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FC2B8_ovl55)
#define D_800FC6B8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FC6B8_ovl55)
#define D_800FCAB8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FCAB8_ovl55)
#define D_800FCEB8_ovl55_as_Blk200 (*(ScratchpadBlk*)D_800FCEB8_ovl55)

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void func_8002C1C8(void);

void func_800FA004_ovl55(u8* arg0) {
    u8* src;

    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    func_8002C1C8();
    D_8009A23C[0] = 0;
    src = D_1F800028 + 0xC00;
    D_800FBAB8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x2000;
    D_800FBEB8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0xA00;
    D_800FC2B8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x800;
    D_800FC6B8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x1200;
    D_800FCAB8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0x1400;
    D_800FCEB8_ovl55_as_Blk200 = *(ScratchpadBlk*)src;
    arg0[1]++;
}
#undef D_800FBAB8_ovl55_as_Blk200
#undef D_800FBEB8_ovl55_as_Blk200
#undef D_800FC2B8_ovl55_as_Blk200
#undef D_800FC6B8_ovl55_as_Blk200
#undef D_800FCAB8_ovl55_as_Blk200
#undef D_800FCEB8_ovl55_as_Blk200

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA478_ovl55(u8* arg0) {
    u8* r;
    s32 t;

    t = *(u16*)(arg0 + 4) + 1;
    *(u16*)(arg0 + 4) = t;
    if (t & 1) {
        u8* p = background_objects.u;
        *(s16*)(p + 0xA) = random_byte() % 9;
        *(s16*)(p + 0xE) = random_byte() % 5;
    } else {
        u8* q = background_objects.u;
        *(s16*)(q + 0xA) = 0;
        *(s16*)(q + 0xE) = 0;
    }
    r = background_objects.u;
    r[0x4C] = 1;
    func_8002C3CC(D_800FC0B8_ovl55, D_800FBEB8_ovl55, 0x100, *(s16*)(arg0 + 4),
                  0x1E);
    load_palette(0x100, D_800FC0B8_ovl55, 0x10);
    func_8002C3CC(D_800FC4B8_ovl55, D_800FC2B8_ovl55, 0x100, *(s16*)(arg0 + 4),
                  0x1E);
    load_palette(0x50, D_800FC4B8_ovl55, 0x10);
    func_8002C3CC(D_800FC8B8_ovl55, D_800FC6B8_ovl55, 0x100, *(s16*)(arg0 + 4),
                  0x1E);
    load_palette(0x40, D_800FC8B8_ovl55, 0x10);
    func_8002C3CC(D_800FBCB8_ovl55, D_800FBAB8_ovl55, 0x100,
                  0x1E - *(s16*)(arg0 + 4), 0x1E);
    load_palette(0x60, D_800FBCB8_ovl55, 0x10);
    r[3] = 1;
    if (*(s16*)(arg0 + 4) >= 0x1E) {
        *(u16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);
extern s32 rsin(s32);

void func_800FA660_ovl55(u8* arg0) {
    s32 s;
    s32 v;
    u8* p;

    s = rsin(D_800FD2BC_ovl55);
    v = s * 0x10;
    D_800FD2BC_ovl55 = (D_800FD2BC_ovl55 + 0x10) & 0xFFF;
    if (v != 0) {
        v = s << 8;
    }
    p = background_objects.u;
    *(s32*)(p + 0xB4) = 0x02000000 - v;
    p[0xF4] = 1;
    func_8002C3CC(D_800FCCB8_ovl55, D_800FCAB8_ovl55, 0x100,
                  ++*(s16*)(arg0 + 4), 0x78);
    ((s32(*)())load_palette)(0x90, D_800FCCB8_ovl55, 0x10);
    func_8002C3CC(D_800FD0B8_ovl55, D_800FCEB8_ovl55, 0x100,
                  0x78 - *(s16*)(arg0 + 4), 0x78);
    ((s32(*)())load_palette)(0xA0, D_800FD0B8_ovl55, 0x10);
    if (*(s16*)(arg0 + 4) >= 0x78) {
        open_message_box(0x49, 0xFF, 0);
        arg0[1]++;
    }
}

extern s32 rsin(s32);

void func_800FA788_ovl55(u8* arg0) {
    s32 s;
    s32 v;
    u8* p;

    s = rsin(D_800FD2BC_ovl55);
    v = s << 4;
    D_800FD2BC_ovl55 = (D_800FD2BC_ovl55 + 0x10) & 0xFFF;
    if (v != 0) {
        v = s << 8;
    }
    p = background_objects.u;
    *(s32*)(p + 0xB4) = 0x02000000 - v;
    p[0xF4] = 1;
    if (D_80091C44 == 0) {
        play_sound(2, 0x6C, 0);
        p[0x57] = 0;
        p[0x3] = 1;
        *(s16*)(p + 0xA) = 0x70;
        *(s16*)(p + 0xE) = 0x100;
        p[0x4C] = 1;
        p[0xAB] = 1;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0;
        p[0xF4] = 1;
        arg0[1]++;
        open_message_box(0x4A, 0xFF, 0);
    }
}

#define func_800FA520_ovl52 func_800FA864_ovl55
#include "shared/ovl52/func_800FA520_ovl52.c"
#undef func_800FA520_ovl52

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA934_ovl55(u8* arg0) {
    D_800FBA10_ovl55[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void start_fade_in(s32);

void func_800FA9A8_ovl55(u8* e) {
    u8* p = background_objects.u;

    p[0x3] = 0;
    p[0x57] = 1;
    *(s16*)(p + 0x5E) = 0;
    *(s16*)(p + 0x62) = 0;
    p[0xA0] = 1;
    p[0xAB] = 1;
    *(s16*)(p + 0xB2) = 0;
    *(s16*)(p + 0xB6) = 0;
    p[0xF4] = 1;
    start_fade_in(8);
    e[1]++;
}

extern void start_xa_bgm(s32, s32);

void func_800FAA0C_ovl55(u8* arg0) {
    if (g_fade_dir == 0) {
        arg0[1]++;
        start_xa_bgm(0x16, 0x7F);
        *(s16*)(arg0 + 4) = 0;
    }
}

#define func_800FA190_ovl42 func_800FAA54_ovl55
#include "shared/ovl42/func_800FA190_ovl42.c"
#undef func_800FA190_ovl42

/* e: Ovl45State, same shape as this function's accesses */

void func_800FAA84_ovl55(Ovl45State* e) {
    if (++e->unk4 >= 20) {
        func_80028B18(1, 0xD0, 0x10, D_800FB9D8_ovl55);
        D_8009A298.u = 1;
        open_message_box(0x59, 0xFF, 0);
        e->unk1++;
    }
}

/* e: Ovl45State, same shape as this function's accesses */

void func_800FAB08_ovl55(Ovl45State* e) {
    if (D_80091C44 == 0) {
        func_80028B18(1, 0x10, 0x10, D_800FB9E0_ovl55);
        D_8009A298.u = 1;
        e->unk4 = 0;
        open_message_box(0x5A, 0xFF, 0);
        e->unk1++;
    }
}

void func_800FAB7C_ovl55(u8* e) {
    u8* p;

    if (D_80091C44 == 0) {
        D_800FBAA8_ovl55 = ((u8 * (*)()) alloc_class6_slot)();
        if (D_800FBAA8_ovl55 != 0) {
            D_800FBAA8_ovl55[0] = 1;
            D_800FBAA8_ovl55[1] = 10;
            D_800FBAA8_ovl55[0x36] = 1;
            D_800FBAA8_ovl55[2] = 0;
            D_800FD2B8_ovl55 = D_800FBAA8_ovl55;
        }
        p = background_objects.u;
        p[3] = 0;
        *(s16*)(p + 0xA) = 0;
        *(s16*)(p + 0xE) = 0;
        p[0x4C] = 1;
        *(s16*)(e + 4) = 0;
        *(s16*)(e + 6) = 0;
        e[1]++;
        play_sound(2, 0x52, 0);
    }
}

void func_800FAC34_ovl55(u8* arg0) {
    u8* p;
    u8* q;

    if (++*(u16*)(arg0 + 4) & 1) {
        p = background_objects.u;
        *(s16*)(p + 0xA) = random_byte() % 9;
        *(s16*)(p + 0xE) = random_byte() % 5;
    } else {
        u8* r = background_objects.u;
        *(s16*)(r + 0xA) = 0;
        *(s16*)(r + 0xE) = 0;
    }
    q = background_objects.u;
    q[0x4C] = 1;
    if (*(s16*)(arg0 + 4) >= 0xF1) {
        *(s16*)(q + 0xA) = 0;
        *(s16*)(q + 0xE) = 0;
        *(s16*)(arg0 + 4) = 0;
        *(s16*)(arg0 + 6) = 0;
        arg0[1]++;
    }
}

void func_800FAD38_ovl55(u8* a0) {
    BackgroundObjectsData* p = &background_objects.t;

    ((u8*)p)[3] = 0;
    load_palette(0x40, D_800FC6B8_ovl55, 0x10);
    load_palette(0x100, D_800FBEB8_ovl55, 0x10);
    load_palette(0x50, D_800FC2B8_ovl55, 0x10);
    p->unk62 = 0x100;
    p->unkA0 = 1;
    p->unk5E = 0;
    D_800FD2B8_ovl55[4] = 2;
    a0[1]++;
}

void func_800FADD8_ovl55(u8* a0) {
    if (++*(s16*)(a0 + 4) >= 20) {
        func_80028B18(1, 0x20, 0x160, D_800FB9E8_ovl55);
        D_8009A298.u = 1;
        a0[1]++;
        open_message_box(0x5B, 0xFF, 0);
    }
}

void func_800FAE58_ovl55(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        background_objects.t.unk57 = 0;
        *(s16*)&background_objects.t.padA1[0xB2 - 0xA1] = 0;
        background_objects.t.unkB6 = 0x100;
        background_objects.t.unkF4 = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

/* e: Ovl45State, same shape as this function's accesses */
extern void func_8002C1C8(void);

void func_800FAEA4_ovl55(Ovl45State* e) {
    if (++e->unk4 == 40) {
        play_sound(2, 0x57, 0);
    }
    if (e->unk4 >= 61) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        D_80093DDC = 0xFFFF;
        e->unk1++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FAF38_ovl55(u8* arg0) {
    if (D_8009A420_as_s32 % 3 == 0) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
    }
    if (D_800D50DE >= 0x1F) {
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}
#undef D_8009A420_as_s32

void func_800FAFC4_ovl55(u8* p) {
    if (*(s16*)(p + 4) < 0x5A) {
        (*(s16*)(p + 4))++;
    } else {
        open_message_box(0x5C, 0xFF, 0);
        p[1]++;
    }
}

extern void func_8002C1C8(void);
extern s32 func_80017E54(s32);

void func_800FB020_ovl55(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        p[0x3] = 0;
        p[0x57] = 0;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0x300;
        p[0xF4] = 1;
        func_8002C1C8();
        arg0[1]++;
        func_80017E54(3);
    }
}

void func_800FB088_ovl55(u8* a0) {
    u8* p = background_objects.u;

    p[0xF4] = 1;
    *(s32*)(p + 0xB0) += 0x10000;
    if (*(s32*)(p + 0xB0) > 0xBFFFFF) {
        *(s32*)(p + 0xB0) = 0xC00000;
        a0[1]++;
        *(s16*)(a0 + 4) = 0;
        open_message_box(0x5D, 0xFF, 0);
    }
}

#define func_800FA954_ovl52 func_800FB0F8_ovl55
#include "shared/ovl52/func_800FA954_ovl52.c"
#undef func_800FA954_ovl52

void func_800FB140_ovl55(u8* e) {
    u8* p;
    Class6Obj* q;

    if (D_800D1F3C == 2) {
        p = background_objects.u;
        p[3] = 0;
        p[0x57] = 1;
        *(s16*)(p + 0x5E) = 0x200;
        *(s16*)(p + 0x62) = 0x80;
        p[0xA0] = 1;
        p[0xAB] = 0;
        q = alloc_class6_slot();
        if (q != 0) {
            q->base.active = 1;
            q->base.id = 10;
            q->ext.class6_ovl55_1.unk36 = 0x11;
            q->base.unk2 = 0;
            D_800FD2B8_ovl55 = q;
        }
        e[1]++;
    }
}

void func_800FB1E0_ovl55(u8* arg0) {
    background_objects.t99C.unkA0 = 1;
    background_objects.t99C.unk60.val += -0x44444;
    if (background_objects.t99C.unk60.val <= 0) {
        background_objects.t99C.unk60.i.hi = 0;
        D_800FD2B8_ovl55[0x36] = 0x21;
        open_message_box(0x48, 0xFF, 0);
        arg0[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FB25C_ovl55(u8* e) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        p[0x57] = 1;
        *(s16*)(p + 0x5E) = 0;
        *(s16*)(p + 0x62) = 0x200;
        p[0xA0] = 1;
        p[0xAB] = 1;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0x200;
        p[0xF4] = 1;
        *(s16*)(e + 4) = 0;
        func_8002C3CC(D_800FD0B8_ovl55, D_800FCEB8_ovl55, 0x100, 0x78, 0x78);
        ((s32(*)())load_palette)(0xA0, D_800FD0B8_ovl55, 0x10);
        e[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FB30C_ovl55(u8* e) {
    *(s16*)(e + 4) = 0;
    func_8002C3CC(D_800FCCB8_ovl55, D_800FCAB8_ovl55, 0x100, 0, 0x78);
    load_palette(0x90, D_800FCCB8_ovl55, 0x10);
    D_800FD2BC_ovl55 = 0;
    play_sound(2, 0x53, 0);
    e[1]++;
}

void func_800FB394_ovl55(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.u[0x4C] = 1;
        *(s32*)(background_objects.u + 8) += -0xB3333;
        if (*(s32*)(background_objects.u + 8) <= 0) {
            *(s32*)(background_objects.u + 8) = 0;
            arg0->unk4 = 0;
            arg0->unk1++;
            open_message_box(0x4B, 0xFF, 0);
        }
    }
}

void func_800FB408_ovl55(UnkObj* obj) {
    UnkSpawn* s;

    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x100;
            s->unkE = 0x7C;
            s->unk54 = 12;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FB484_ovl55(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x4C, 0xFF, 0);
        D_800E92F8 = 1;
        arg0->unk1++;
    }
}

void func_800FB4DC_ovl55(u8* e) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        p[0x57] = 1;
        p[0xA0] = 1;
        p[0xAB] = 1;
        p[0xF4] = 1;
        *(s16*)(p + 0x5E) = 0x200;
        *(s16*)(p + 0x62) = 0x200;
        *(s16*)(p + 0xB6) = 0x200;
        p[3] = 0;
        *(s16*)(p + 0xB2) = 0;
        D_800FD2BC_ovl55 = 0;
        play_sound(2, 0x53, 0);
        *(s16*)(e + 4) = 0;
        e[1]++;
    }
}

#define D_800FB964_ovl52 D_800FD2BC_ovl55

#define func_800FAC54_ovl52 func_800FB564_ovl55
#include "shared/ovl52/func_800FAC54_ovl52.c"
#undef func_800FAC54_ovl52
#undef D_800FB964_ovl52

void func_800FB60C_ovl55(u8* e) {
    u8* p;
    s32 v;

    p = background_objects.u;
    p[0xA0] = 1;
    v = *(s32*)(p + 0x5C) + 0x100000;
    *(s32*)(p + 0x5C) = v;
    if (v > 0x33FFFFF) {
        *(s32*)(p + 0x5C) = 0x3400000;
        *(s16*)(e + 4) = 0;
        e[1]++;
    }
}

/* e: Ovl45State, same shape as this function's accesses */

void func_800FB65C_ovl55(Ovl45State* e) {
    if (++e->unk4 >= 0x3C) {
        func_80028B18(1, 0x340, 0x240, D_800FB9F0_ovl55);
        D_8009A298.u = 1;
        e->unk4 = 0;
        e->unk1++;
    }
}

#define D_800FB0D8_ovl52 D_800FB9F8_ovl55

#define func_800FADE0_ovl52 func_800FB6D0_ovl55
#include "shared/ovl52/func_800FADE0_ovl52.c"
#undef func_800FADE0_ovl52
#undef D_800FB0D8_ovl52

#define D_800FB0D8_ovl52 D_800FBA00_ovl55

#define func_800FADE0_ovl52 func_800FB744_ovl55
#include "shared/ovl52/func_800FADE0_ovl52.c"
#undef func_800FADE0_ovl52
#undef D_800FB0D8_ovl52

/* e: Ovl45State, same shape as this function's accesses */

void func_800FB7B8_ovl55(Ovl45State* e) {
    if (++e->unk4 >= 8) {
        func_80028B18(1, 0x340, 0x240, D_800FBA08_ovl55);
        D_8009A298.u = 1;
        e->unk4 = 0;
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C218();
        D_80093DD0[6] = 0xFFFF0000;
        D_80093DD0[9] = 0xFFFF;
        open_message_box(0x4D, 0xFF, 0);
        e->unk1++;
    }
}

#define func_800FAF7C_ovl52 func_800FB874_ovl55
#include "shared/ovl52/func_800FAF7C_ovl52.c"
#undef func_800FAF7C_ovl52

#define func_800FA2C0_ovl43 func_800FB8FC_ovl55
#include "shared/ovl43/func_800FA2C0_ovl43.c"
#undef func_800FA2C0_ovl43

void func_800FB948_ovl55(u8* arg0) {
    s32 i;
    u8* p;

    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[0x3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        i = 15;
        p = arg0 + 0x35;
        for (; i >= 0; i--) {
            *p-- = 0;
        }
        arg0[0xCB] = 0x10;
        arg0[0x79] = 5;
        arg0[0] = 0x15;
    }
}
