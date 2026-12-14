#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl49.h"
#include "addr.h"
#include "mmx5/ovl50.h"
#include "mmx5/object.h"

void func_800FA004_ovl49(u8* arg0) {
    u8* p;

    if (++*(u16*)(arg0 + 6) & 1) {
        u8* p1 = background_objects.u;
        *(s16*)(p1 + 0xB6) = random_byte() % 5 + 0x104;
    } else {
        u8* p2 = background_objects.u;
        *(s16*)(p2 + 0xB6) = 0x100;
    }
    p = background_objects.u;
    *(s32*)(p + 0x5C) += 0xAAAAA;
    if (++*(s16*)(arg0 + 4) >= 0x1E) {
        *(s32*)(p + 0x5C) = 0x2000000;
        p[0xAB] = 0;
        *(s32*)(p + 0x8) = 0x3300000;
        *(s32*)(p + 0xC) = 0x380000;
        p[0x3] = p[0x4C] = 1;
        *(s16*)(arg0 + 4) = 0;
        open_message_box(0x2C, 0xFF, 0);
        play_sound(2, 0x6C, 0);
        play_sound(2, 0x50, 0);
        arg0[1]++;
    }
}

void func_800FA13C_ovl49(u8* arg0) {
    u8* p;

    if (++*(u16*)(arg0 + 4) & 1) {
        p = background_objects.u;
        *(s16*)(p + 0xA) = 0x2C0 - random_byte() % 5;
        *(s16*)(p + 0xE) = 0x38 - random_byte() % 3;
    } else {
        u8* r = background_objects.u;
        *(s16*)(r + 0xA) = 0x2C0;
        *(s16*)(r + 0xE) = 0x38;
    }
    if (D_80091C44 == 0) {
        u8* q = background_objects.u;
        s32 one = 1;
        q[3] = 0;
        q[0x57] = 0;
        *(s32*)(q + 0xB0) = 0;
        *(s32*)(q + 0xB4) = 0x02000000;
        q[0xAB] = one;
        q[0xF4] = one;
        play_sound(2, 0x6C, 0, one);
        open_message_box(0x2E, 0xFF, 0);
        arg0[1]++;
    }
}

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA27C_ovl49(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[0].x_pos.val = 0x2000000;
        background_objects.bg[0].y_pos.val = 0x3000000;
        background_objects.bg[0].unk3 = 1;
        background_objects.bg[0].pad4C[0] = 1;
        background_objects.bg[1].x_pos.val = 0;
        background_objects.bg[1].y_pos.val = 0x3000000;
        background_objects.bg[1].unk3 = 1;
        background_objects.bg[1].pad4C[0] = 1;
        background_objects.bg[2].x_pos.val = 0;
        background_objects.bg[2].y_pos.val = 0x3000000;
        background_objects.bg[2].unk3 = 1;
        background_objects.bg[2].pad4C[0] = 1;
        arg0->unk4 = 0;
        func_8002C3CC(D_800FBBC4_ovl49, D_800FB9C4_ovl49.u, 0x100, 0, 0x50);
        ((s32(*)())load_palette)(0xA0, D_800FBBC4_ovl49, 0x10);
        func_8002C3CC(D_800FBFC4_ovl49, D_800FBDC4_ovl49.u, 0x100,
                      0x50 - arg0->unk4, 0x50);
        ((s32(*)())load_palette)(0xE0, D_800FBFC4_ovl49, 0x10);
        arg0->unk1++;
    }
}

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA380_ovl49(Ovl45State* arg0) {
    arg0->unk4++;
    func_8002C3CC(D_800FBBC4_ovl49, D_800FB9C4_ovl49.u, 0x100, arg0->unk4,
                  0x50);
    ((s32(*)())load_palette)(0xA0, D_800FBBC4_ovl49, 0x10);
    func_8002C3CC(D_800FBFC4_ovl49, D_800FBDC4_ovl49.u, 0x100,
                  0x50 - arg0->unk4, 0x50);
    ((s32(*)())load_palette)(0xE0, D_800FBFC4_ovl49, 0x10);
    if (arg0->unk4 >= 0x50) {
        D_8009A24C[0].unk3 = 0;
        ((s32(*)())load_palette)(0xA0, D_800FB9C4_ovl49.u, 0x10);
        ((s32(*)())load_palette)(0xE0, D_800FBDC4_ovl49.u, 0x10);
        open_message_box(0x34, 0xFF, 0);
        arg0->unk1++;
    }
}

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA4A0_ovl49(u8* arg0) {
    D_800FB910_ovl49[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void func_8002C1C8(void);

void func_800FA514_ovl49(u8* arg0) {
    ScratchpadBlk* s;

    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    func_8002C1C8();
    s = (ScratchpadBlk*)(D_1F800028 + 0x1400);
    background_objects.u[0x3] = 0;
    background_objects.u[0x57] = 0;
    D_800FB9C4_ovl49.blk = *s;
    s = (ScratchpadBlk*)(D_1F800028 + 0x1C00);
    D_800FBDC4_ovl49.blk = *s;
    arg0[1]++;
}

#define func_800EEC94_ovl21 func_800FA6E0_ovl49
#include "shared/ovl21/func_800EEC94_ovl21.c"
#undef func_800EEC94_ovl21

#define func_800FA3C0_ovl50 func_800FA714_ovl49
#define func_800FA408_ovl50 func_800FA75C_ovl49
#define D_800FBC88_ovl50 D_800FC1C4_ovl49
#define func_800FA458_ovl50 func_800FA7AC_ovl49
#define func_800FA4F8_ovl50 func_800FA84C_ovl49
#include "shared/ovl50/func_800FA3C0_ovl50.c"
#undef func_800FA3C0_ovl50
#undef func_800FA408_ovl50
#undef func_800FA458_ovl50
#undef D_800FBC88_ovl50
#undef func_800FA4F8_ovl50

#define func_800FA498_ovl47 func_800FA8D8_ovl49
#include "shared/ovl47/func_800FA498_ovl47.c"
#undef func_800FA498_ovl47

#define D_800FBC88_ovl50 D_800FC1C4_ovl49

#define func_800FA5B0_ovl50 func_800FA904_ovl49
#define func_800FA66C_ovl50 func_800FA9C0_ovl49
#define func_800FA6B8_ovl50 func_800FAA0C_ovl49
#define func_800FA734_ovl50 func_800FAA88_ovl49
#define func_800FA780_ovl50 func_800FAAD4_ovl49
#define func_800FA820_ovl50 func_800FAB74_ovl49
#define func_800FA858_ovl50 func_800FABAC_ovl49
#define func_800FA8E0_ovl50 func_800FAC34_ovl49
#define func_800FA944_ovl50 func_800FAC98_ovl49
#define func_800FA990_ovl50 func_800FACE4_ovl49
#include "shared/ovl50/func_800FA5B0_ovl50.c"
#undef func_800FA5B0_ovl50
#undef D_800FBC88_ovl50
#undef func_800FA66C_ovl50
#undef func_800FA6B8_ovl50
#undef func_800FA734_ovl50
#undef func_800FA780_ovl50
#undef func_800FA820_ovl50
#undef func_800FA858_ovl50
#undef func_800FA8E0_ovl50
#undef func_800FA944_ovl50
#undef func_800FA990_ovl50

extern s32 func_80017E54(s32);

void func_800FAD8C_ovl49(X5Data3* arg0) {
    if (++arg0->unk6 & 1) {
        D_8009A2AE = (random_byte() % 5) + 0x104;
    } else {
        D_8009A2AE = 0x100;
    }
    if (arg0->unk4 < 0x1E) {
        arg0->unk4++;
    } else {
        func_80017E54(3);
        arg0->unk1++;
    }
}

#define D_80091C44 D_800D1F3C

#define func_800FA428_ovl44 func_800FAE44_ovl49
#include "shared/ovl44/func_800FA428_ovl44.c"
#undef func_800FA428_ovl44
#undef D_80091C44

void func_800FAE90_ovl49(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[0].pad4C[0] = 1;
        background_objects.bg[0].x_pos.val += 0xFFF4CCCD;
        if (++arg0->unk4 >= 10) {
            background_objects.bg[0].x_pos.val = 0x2C00000;
            open_message_box(0x2D, 0xFF, 0);
            arg0->unk4 = 0;
            arg0->unk1++;
        }
    }
}

void func_800FAF28_ovl49(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        D_80093DE0 = 0xFFFF;
        D_80093E68 = 0;
        D_8009A42E = 0;
        D_800D50DE = 0;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FAF90_ovl49(u8* arg0) {
    if (D_8009A420_as_s32 & 1) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
    }
    if (D_800D50DE == 0x1F) {
        arg0[1]++;
    }
}
#undef D_8009A420_as_s32

extern void func_8002C1C8(void);

void func_800FB000_ovl49(u8* arg0) {
    u8* p;
    X5Spawn* o;
    s32 t;

    t = *(u16*)(arg0 + 4) + 1;
    *(u16*)(arg0 + 4) = t;
    if ((s16)t >= 0x1F) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        p = background_objects.u;
        p[3] = 0;
        *(s32*)(p + 0x5C) = 0x02000000;
        *(s32*)(p + 0x60) = 0x02000000;
        p[0xA0] = 1;
        p[0x57] = 1;
        p[0xAB] = 0;
        *(u16*)(arg0 + 4) = 0;
        o = alloc_class6_slot();
        if (o != 0) {
            o->unk1 = 9;
            o->unk36 = 0x11;
            o->unk0 = 1;
            o->unk34 = 0x7FFF;
            o->unk2 = 2;
            o->unk38 = 0x1E;
        }
        play_sound(2, 0x4D, 0);
        *(u16*)(arg0 + 4) = 1;
        arg0[1]++;
    }
}

void func_800FB0EC_ovl49(UnkObj* arg0) {
    BackgroundObjectsData* p;

    if (arg0->unk4 == 0) {
        open_message_box(0x2F, 0xFF, 0);
        p = &background_objects.t;
        *(s32*)(p->pad0 + 8) = 0x2000000;
        *(s32*)p->padC = 0x1000000;
        p->pad49[0x4C - 0x49] = 1;
        p->pad0[3] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FB15C_ovl49(Actor50* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(0, D_800FB8C8_ovl49[0], D_800FB8C8_ovl49[1],
                      D_800FB8E0_ovl49);
        D_8009A244 = 1;
        open_message_box(0x30, 0xFF, 0);
        arg0->step++;
    }
}

void func_800FB1D4_ovl49(Actor50* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(0, D_800FB8C8_ovl49[6], D_800FB8C8_ovl49[7],
                      D_800FB8F8_ovl49);
        D_8009A244 = 1;
        open_message_box(0x31, 0xFF, 0);
        arg0->step++;
    }
}

void func_800FB24C_ovl49(Actor50* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(0, D_800FB8C8_ovl49[4], D_800FB8C8_ovl49[5],
                      D_800FB8F0_ovl49);
        D_8009A244 = 1;
        open_message_box(0x32, 0xFF, 0);
        arg0->step++;
    }
}

void func_800FB2C4_ovl49(Actor50* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(0, D_800FB8C8_ovl49[2], D_800FB8C8_ovl49[3],
                      D_800FB8E8_ovl49);
        D_8009A244 = 1;
        open_message_box(0x33, 0xFF, 0);
        arg0->step++;
    }
}

void func_800FB33C_ovl49(UnkObj* obj) {
    UnkSpawn* s;

    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x100;
            s->unkE = 0x7C;
            s->unk54 = 10;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FB3B8_ovl49(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x35, 0xFF, 0);
        arg0->unk1++;
    }
}

extern void func_8002C1C8(void);

void func_800FB404_ovl49(u8* a0) {
    s32 i;
    s32* p;
    s32 m;

    if (D_80091C44 == 0) {
        D_80093E66 = 1;
        D_8009A42C = 1;
        D_800D50DC = 1;
        func_8002C1C8();
        m = -1;
        p = D_80093DD0;
        p += 2;
        for (i = 0; i < 14; i++) {
            *p++ = m;
        }
        a0[1]++;
    }
}

void func_800FB484_ovl49(u8* arg0) {
    u16 t = ++D_800D50DE;

    D_8009A42E += 0x20;
    D_80093E68 += 0x400;
    if (t == 0x1F) {
        open_message_box(0x36, 0xFF, 0);
        arg0[1]++;
    }
}

extern void func_8002C1C8(void);

void func_800FB500_ovl49(u8* arg) {
    u8* p;
    BackgroundObjectsData3* b;
    s32 one;

    if (D_80091C44 == 0) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        b = &background_objects.t5C;
        do { // !FAKE: fence spaces the constant 1 from the next hi
            one = 1;
        } while (0);
        p = D_800FC1C4_ovl49;
        b->unk3 = 0;
        b->unk57 = one;
        b->unkA0 = one;
        b->unkAB = 0;
        b->unk5C = 0;
        b->unk60 = 0x3800000;
        p[0x36] = 0x22;
        D_800FC1C4_ovl49[0x3] = one;
        arg[1]++;
        *(s16*)(arg + 4) = 0;
    }
}

void func_800FB59C_ovl49(Ovl45State* s) {
    background_objects.t60A0.unk60 += 0x44444;
    if (++s->unk4 >= 30) {
        open_message_box(0x37, 0xFF, 0);
        background_objects.t60A0.unk60 = 0x4000000;
        background_objects.t60A0.unkA0 = 1;
        s->unk1++;
    }
}

void func_800FB630_ovl49(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        *(s32*)(p + 0x8) = 0x02000000;
        *(s32*)(p + 0xC) = 0x04080000;
        p[0x3] = 1;
        p[0x4C] = 1;
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FB680_ovl49(Actor50* arg0) {
    func_80028B18(0, D_800FB8C8_ovl49[8], D_800FB8C8_ovl49[9],
                  D_800FB900_ovl49);
    D_8009A244 = 1;
    open_message_box(0x38, 0xFF, 0);
    arg0->step++;
}

#define func_800FA954_ovl52 func_800FB6E8_ovl49
#include "shared/ovl52/func_800FA954_ovl52.c"
#undef func_800FA954_ovl52

void func_800FB730_ovl49(UnkObj* obj) {
    UnkSpawn* s;

    if (D_800D1F3C == 2) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x40;
            s->unkE = 0x7C;
            s->unk54 = 11;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FB7B0_ovl49(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x39, 0xFF, 0);
        arg0->unk1++;
    }
}

#define func_800FA2C0_ovl43 func_800FB7FC_ovl49
#include "shared/ovl43/func_800FA2C0_ovl43.c"
#undef func_800FA2C0_ovl43

#define func_800FA30C_ovl43 func_800FB848_ovl49
#include "shared/ovl43/func_800FA30C_ovl43.c"
#undef func_800FA30C_ovl43
