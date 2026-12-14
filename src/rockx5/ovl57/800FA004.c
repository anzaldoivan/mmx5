#include "types.h"
#include "mmx5/ovl57.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

#define D_800FABE8_ovl57_as_Blk200 (*(ScratchpadBlk*)D_800FABE8_ovl57)
#define D_800FAFE8_ovl57_as_Blk200 (*(ScratchpadBlk*)D_800FAFE8_ovl57)
#define D_800FB3E8_ovl57_as_Blk200 (*(ScratchpadBlk*)D_800FB3E8_ovl57)

extern void start_fade_in(s32);

void func_800FA004_ovl57(u8* arg0) {
    ScratchpadBlk* s;

    background_objects.u[0x3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 1;
    *(s16*)(background_objects.u + 0xB2) = 0;
    *(s16*)(background_objects.u + 0xB6) = 0;
    background_objects.u[0xF4] = 1;
    s = (ScratchpadBlk*)(D_1F800028 + 0x800);
    D_800FABE8_ovl57_as_Blk200 = *s;
    s = (ScratchpadBlk*)(D_1F800028 + 0xA00);
    D_800FAFE8_ovl57_as_Blk200 = *s;
    s = (ScratchpadBlk*)(D_1F800028 + 0x1200);
    D_800FB3E8_ovl57_as_Blk200 = *s;
    start_fade_in(8);
    arg0[1]++;
}
#undef D_800FABE8_ovl57_as_Blk200
#undef D_800FAFE8_ovl57_as_Blk200
#undef D_800FB3E8_ovl57_as_Blk200

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA25C_ovl57(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        func_8002C3CC(D_800FB1E8_ovl57, D_800FAFE8_ovl57, 0x100,
                      0x3C - *(s16*)(arg0 + 4), 0x3C);
        load_palette(0x50, D_800FB1E8_ovl57, 0x10);
        func_8002C3CC(D_800FB5E8_ovl57, D_800FB3E8_ovl57, 0x100,
                      0x3C - *(s16*)(arg0 + 4), 0x3C);
        load_palette(0x90, D_800FB5E8_ovl57, 0x10);
        p = background_objects.u;
        p[0x57] = 1;
        *(s16*)(p + 0x5E) = 0x20;
        *(s16*)(p + 0x62) = 0;
        p[0xA0] = 1;
        play_sound(2, 0x5A, 0);
        arg0[1]++;
    }
}

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA34C_ovl57(Ovl45State* arg0) {
    arg0->unk4++;
    func_8002C3CC(D_800FADE8_ovl57, D_800FABE8_ovl57, 0x100, arg0->unk4, 0x3C);
    ((s32(*)())load_palette)(0x40, D_800FADE8_ovl57, 0x10);
    func_8002C3CC(D_800FB1E8_ovl57, D_800FAFE8_ovl57, 0x100, 0x3C - arg0->unk4,
                  0x3C);
    ((s32(*)())load_palette)(0x50, D_800FB1E8_ovl57, 0x10);
    func_8002C3CC(D_800FB5E8_ovl57, D_800FB3E8_ovl57, 0x100, 0x3C - arg0->unk4,
                  0x3C);
    ((s32(*)())load_palette)(0x90, D_800FB5E8_ovl57, 0x10);
    if (arg0->unk4 >= 0x3C) {
        open_message_box(0x6E, 0xFF, 0);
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

void func_800FA464_ovl57(u8* arg0) {
    D_800FAB9C_ovl57[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

#define func_800FA078_ovl40 func_800FA4D8_ovl57
#include "shared/ovl40/func_800FA078_ovl40.c"
#undef func_800FA078_ovl40

extern void start_xa_bgm(s32, s32);

void start_awakened_light_bgm_ovl57(Actor50* a) {
    if (g_fade_dir == 0) {
        start_xa_bgm(0x13, 0x7F);
        a->step++;
    }
}

void func_800FA58C_ovl57(Ovl45State* arg0) {
    if (D_800D1F3C == 2) {
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FA5BC_ovl57(UnkObj* arg0) {
    BackgroundObjectsData* p = &background_objects.t;

    p->unkF4 = 1;
    *(s32*)&p->padA1[0xB0 - 0xA1] += 0x19999;
    arg0->unk4++;
    if (arg0->unk4 >= 0x78) {
        open_message_box(0x6D, 0xFF, 0);
        *(s16*)&p->padA1[0xB2 - 0xA1] = 0xC0;
        p->unkF4 = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

extern void func_8002C1C8(void);

void func_800FA65C_ovl57(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        D_80093E66 = 1;
        D_8009A42C = 1;
        D_800D50DC = 1;
        func_8002C1C8();
        D_80093DDC = 0xFFFF0000;
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        p = background_objects.u;
        p[0x3] = 0;
        p[0x57] = 0;
        p[0xAB] = 1;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0x100;
        p[0xF4] = 1;
        arg0[1]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 func_80017E54(s32);

s32 func_800FA714_ovl57(u8* arg0) {
    s32 r;

    if (!(D_8009A420_as_s32 & 1)) {
        D_80093E68 -= 0x400;
        D_800D50DE--;
        D_8009A42E -= 0x20;
    }
    if (D_80093E68 == 0) {
        r = func_80017E54(3);
        arg0[1]++;
        return r;
    }
}
#undef D_8009A420_as_s32

extern void start_xa_bgm(s32, s32);

void func_800FA79C_ovl57(Actor50* a) {
    if (D_800D1F3C == 0) {
        start_xa_bgm(0x1C, 0x7F);
        a->step++;
    }
}

void func_800FA7E4_ovl57(u8* arg0) {
    if (D_800D1F3C == 2) {
        open_message_box(0x6F, 0xFF, 0);
        arg0[1]++;
    }
}

void func_800FA834_ovl57(UnkObj* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        p[0x57] = 1;
        *(s16*)(p + 0x62) = 0x100;
        *(s16*)(p + 0x5E) = 0;
        p[0xA0] = 1;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0x200;
        p[0xF4] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FA890_ovl57(u8* arg0) {
    *(s16*)(arg0 + 4) += 1;
    if (*(s16*)(arg0 + 4) >= 0x14) {
        arg0[1]++;
    }
}

/* e: Ovl45State, same shape as this function's accesses */

void func_800FA8CC_ovl57(Ovl45State* e) {
    func_80028B18(1, 0x70, 0x110, D_800FAB84_ovl57);
    D_8009A298.u = 1;
    open_message_box(0x70, 0xFF, 0);
    e->unk1++;
}

/* e: Ovl45State, same shape as this function's accesses */

void func_800FA92C_ovl57(Ovl45State* e) {
    if (D_80091C44 == 0) {
        func_80028B18(1, 0xD0, 0x140, D_800FAB8C_ovl57);
        D_8009A298.u = 1;
        open_message_box(0x71, 0xFF, 0);
        e->unk1++;
    }
}

void func_800FA99C_ovl57(u8* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(1, 0x10, 0x140, D_800FAB94_ovl57);
        background_objects.u[0xA0] = 1;
        *(s16*)(background_objects.u + 0xB2) = 0;
        *(s16*)(background_objects.u + 0xB6) = 0x200;
        background_objects.u[0xF4] = 1;
        open_message_box(0x72, 0xFF, 0);
        arg0[1]++;
    }
}

void func_800FAA20_ovl57(UnkObj* arg0) {
    BackgroundObjectsData* p;

    if (D_80091C44 == 0) {
        p = &background_objects.t;
        arg0->unk1++;
        arg0->unk4 = 0;
        *(s16*)&p->padA1[0xB2 - 0xA1] = 0;
        p->unkB6 = 0x100;
        p->unkF4 = 1;
        p->pad0[3] = 0;
        p->unk57 = 0;
        open_message_box(0x73, 0xFF, 0);
    }
}

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FAA88_ovl57(u8* o) {
    if (D_80091C44 == 0) {
        if (++*(s16*)(o + 4) >= 0x3D) {
            start_fade_out(8);
            func_80017E54(3);
            o[1]++;
        }
    }
}

#include "shared/ovl57/func_800FAAF8_ovl57.c"
