#include "types.h"
#include "mmx5/ovl52.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

#define D_800FB160_ovl52_as_Blk200 (*(ScratchpadBlk*)D_800FB160_ovl52)
#define D_800FB560_ovl52_as_Blk200 (*(ScratchpadBlk*)D_800FB560_ovl52)

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void func_8002C1C8(void);

void func_800FA004_ovl52(u8* arg0) {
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
    src = D_1F800028 + 0xC00;
    D_800FB160_ovl52_as_Blk200 = *(ScratchpadBlk*)src;
    src = D_1F800028 + 0xE00;
    D_800FB560_ovl52_as_Blk200 = *(ScratchpadBlk*)src;
    background_objects.u[3] = 0;
    background_objects.u[0xAB] = 0;
    background_objects.u[0x57] = 0;
    *(s16*)(background_objects.u + 0x5E) = 0;
    *(s16*)(background_objects.u + 0x62) = 0x100;
    background_objects.u[0xA0] = 1;
    arg0[1]++;
}
#undef D_800FB160_ovl52_as_Blk200
#undef D_800FB560_ovl52_as_Blk200

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA1EC_ovl52(u8* obj) {
    u8* g;
    Class6Obj* s;

    if (D_800D1F3C == 2) {
        g = background_objects.u;
        g[0x57] = 1;
        *(s16*)(g + 0x5E) = 0x200;
        *(s16*)(g + 0x62) = 0x80;
        g[0xA0] = 1;
        g[0xAB] = 1;
        *(s16*)(g + 0xB2) = 0;
        *(s16*)(g + 0xB6) = 0x200;
        g[0xF4] = 1;
        *(s16*)(obj + 4) = 0;
        func_8002C3CC(D_800FB760_ovl52, D_800FB560_ovl52, 0x100, 0x78, 0x78);
        load_palette(0x70, D_800FB760_ovl52, 0x10);
        s = alloc_class6_slot();
        if (s != 0) {
            s->base.active = 1;
            s->base.id = 0xA;
            s->ext.class6_ovl52_1.unk36 = 0x11;
            s->base.unk2 = 0;
            D_800FB960_ovl52 = s;
        }
        obj[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);
extern s32 rsin(s32);

void func_800FA2DC_ovl52(u8* arg0) {
    s32 s;
    s32 v;
    u8* p;

    s = rsin(D_800FB964_ovl52);
    v = s * 0x10;
    D_800FB964_ovl52 = (D_800FB964_ovl52 + 0x10) & 0xFFF;
    if (v != 0) {
        v = s << 8;
    }
    p = background_objects.u;
    *(s32*)(p + 0xB4) = 0x02000000 - v;
    p[0xF4] = 1;
    func_8002C3CC(D_800FB360_ovl52, D_800FB160_ovl52, 0x100,
                  ++*(s16*)(arg0 + 4), 0x78);
    ((s32(*)())load_palette)(0x60, D_800FB360_ovl52, 0x10);
    func_8002C3CC(D_800FB760_ovl52, D_800FB560_ovl52, 0x100,
                  0x78 - *(s16*)(arg0 + 4), 0x78);
    ((s32(*)())load_palette)(0x70, D_800FB760_ovl52, 0x10);
    if (*(s16*)(arg0 + 4) >= 0x78) {
        open_message_box(0x49, 0xFF, 0);
        arg0[1]++;
    }
}

extern s32 rsin(s32);

void func_800FA404_ovl52(u8* arg0) {
    s32 s;
    s32 v;
    u8* p;

    s = rsin(D_800FB964_ovl52);
    v = s * 0x10;
    D_800FB964_ovl52 = (D_800FB964_ovl52 + 0x10) & 0xFFF;
    if (v != 0) {
        v = s << 8;
    }
    p = background_objects.u;
    *(s32*)(p + 0xB4) = 0x02000000 - v;
    p[0xF4] = 1;
    if (D_80091C44 == 0) {
        load_palette(0x60, D_800FB160_ovl52, 0x10);
        load_palette(0x70, D_800FB560_ovl52, 0x10);
        *(s16*)(p + 0xA) = 0x1A0;
        p[0x3] = 1;
        *(s16*)(p + 0xE) = 8;
        *(s16*)(p + 0x5E) = 0x70;
        p[0x4C] = 1;
        p[0x57] = 1;
        *(s16*)(p + 0x62) = 8;
        p[0xA0] = 1;
        p[0xAB] = 1;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0x300;
        p[0xF4] = 1;
        play_sound(2, 0x6C, 0);
        open_message_box(0x4A, 0xFF, 0);
        arg0[1]++;
    }
}

#include "shared/ovl52/func_800FA520_ovl52.c"

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA5F0_ovl52(u8* arg0) {
    D_800FB0F0_ovl52[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void SetDispMask(s32);

void func_800FA664_ovl52(u8* arg0) {
    SetDispMask(1);
    open_message_box(0x45, 0xFF, 0);
    arg0[1]++;
}

extern void start_fade_out(s8 arg);

void func_800FA6A8_ovl52(Actor50* a) {
    if (D_80091C44 == 0) {
        start_fade_out(0x20);
        a->step++;
    }
}

extern void start_fade_in(s32);

void func_800FA6EC_ovl52(Actor50* a) {
    if (g_fade_dir == 0) {
        start_fade_in(8);
        a->step++;
    }
}

#define func_800FA128_ovl40 func_800FA730_ovl52
#include "shared/ovl40/func_800FA128_ovl40.c"
#undef func_800FA128_ovl40

void func_800FA75C_ovl52(UnkObj* obj) {
    UnkSpawn* s;

    s = func_8002D27C();
    if (s != 0) {
        s->unk0 = 0x41;
        s->unk1 = 0x1D;
        s->unk2 = 0;
        s->unkA = 0x40;
        s->unkE = 0x44;
        s->unk54 = 9;
    }
    obj->unk4 = 1;
    obj->unk1++;
}

void func_800FA7C8_ovl52(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        D_8009A24C[0].unk3 = 1;
        open_message_box(0x46, 0xFF, 0);
        arg0->unk1++;
    }
}

extern void func_8002C1C8(void);

void func_800FA820_ovl52(u8* arg) {
    u8* p;

    if (D_80091C44 == 0) {
        p = (u8*)&background_objects.t;
        p[0xAB] = 1;
        *(u16*)(p + 0xB6) = 0x100;
        *(u16*)(p + 0xB2) = 0;
        p[0xF4] = 1;
        D_80093E66 = 1;
        D_8009A42C = 1;
        D_800D50DC = 1;
        func_8002C1C8();
        D_80093DD8 = 0xFFFF;
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        arg[1]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FA8C8_ovl52(u8* arg0) {
    if (!(D_8009A420_as_s32 & 1)) {
        D_800D50DE--;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
    }
    if (D_800D50DE == 0) {
        open_message_box(0x47, 0xFF, 0);
        arg0[1]++;
    }
}
#undef D_8009A420_as_s32

#include "shared/ovl52/func_800FA954_ovl52.c"

void func_800FA99C_ovl52(u8* arg0) {
    background_objects.t99C.unkA0 = 1;
    background_objects.t99C.unk60.val += -0x44444;
    if (background_objects.t99C.unk60.val <= 0) {
        D_800FB960_ovl52[0x36] = 0x21;
        background_objects.t99C.unk60.val = 0;
        background_objects.t99C.unk5E = 0;
        background_objects.t99C.unk60.i.hi = 0x200;
        open_message_box(0x48, 0xFF, 0);
        arg0[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FAA24_ovl52(u8* e) {
    if (D_80091C44 == 0) {
        *(s16*)(e + 4) = 0;
        play_sound(2, 0x53, 0);
        func_8002C3CC(D_800FB360_ovl52, D_800FB160_ovl52, 0x100, *(s16*)(e + 4),
                      0x78);
        load_palette(0x60, D_800FB360_ovl52, 0x10);
        D_800FB964_ovl52 = 0;
        e[1]++;
    }
}

void func_800FAABC_ovl52(u8* arg0) {
    if (D_80091C44 == 0) {
        background_objects.u[0xA0] = 1;
        *(s32*)(background_objects.u + 0x5C) += -0x99999;
        if (*(s32*)(background_objects.u + 0x5C) <= 0) {
            *(s32*)(background_objects.u + 0x5C) = 0;
            open_message_box(0x4B, 0xFF, 0);
            arg0[1]++;
        }
    }
}

void func_800FAB34_ovl52(u8* arg0) {
    if (D_80091C44 == 0) {
        background_objects.u[0x4C] = 1;
        *(s32*)(background_objects.u + 8) += -0xB3333;
        if (*(s32*)(background_objects.u + 8) <= 0x1200000) {
            *(s32*)(background_objects.u + 8) = 0x1200000;
            open_message_box(0x4C, 0xFF, 0);
            arg0[1]++;
        }
    }
}

void func_800FABB4_ovl52(u8* arg0) {
    if (D_80091C44 == 0) {
        D_800FB960_ovl52[0x36] = 0x21;
        background_objects.u[3] = 0;
        background_objects.u[0x4C] = 1;
        background_objects.u[0x57] = 1;
        *(s16*)(background_objects.u + 0x5E) = 0x200;
        *(s16*)(background_objects.u + 0x62) = 0x200;
        background_objects.u[0xA0] = 1;
        background_objects.u[0xAB] = 1;
        *(s16*)(background_objects.u + 0xB2) = 0;
        *(s16*)(background_objects.u + 0xB6) = 0x200;
        background_objects.u[0xF4] = 1;
        *(s16*)(arg0 + 4) = 0;
        D_800FB964_ovl52 = 0;
        play_sound(2, 0x53, 0);
        arg0[1]++;
    }
}

#include "shared/ovl52/func_800FAC54_ovl52.c"

void func_800FACFC_ovl52(u8* arg0) {
    u8* p = background_objects.u;

    p[0xA0] = 1;
    *(s32*)(p + 0x5C) += 0x100000;
    if (*(s32*)(p + 0x5C) > 0x33FFFFF) {
        *(s32*)(p + 0x5C) = 0x3400000;
        *(s16*)(arg0 + 4) = 0;
        *(s16*)(arg0 + 6) = 0;
        arg0[1]++;
    }
}

/* e: UnkObj: unk1, unk4, unk6 */

void func_800FAD50_ovl52(UnkObj* e) {
    if (e->unk6 < 30) {
        e->unk6++;
        return;
    }
    if (++e->unk4 >= 8) {
        func_80028B18(1, 0x340, 0x240, D_800FB0D0_ovl52);
        D_8009A298.u = 1;
        e->unk4 = 0;
        e->unk1++;
    }
}

#include "shared/ovl52/func_800FADE0_ovl52.c"

#define D_800FB0D8_ovl52 D_800FB0E0_ovl52

#define func_800FADE0_ovl52 func_800FAE54_ovl52
#include "shared/ovl52/func_800FADE0_ovl52.c"
#undef func_800FADE0_ovl52
#undef D_800FB0D8_ovl52

/* e: Ovl45State, same shape as this function's accesses */

void func_800FAEC8_ovl52(Ovl45State* e) {
    if (++e->unk4 >= 8) {
        func_80028B18(1, 0x340, 0x240, D_800FB0E8_ovl52);
        D_8009A298.u = 1;
        e->unk4 = 0;
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C218();
        D_80093DD0[6] = 0xFFFF;
        D_80093DD0[7] = 0xFFFF;
        e->unk1++;
        open_message_box(0x4D, 0xFF, 0);
    }
}

#include "shared/ovl52/func_800FAF7C_ovl52.c"

#define func_800FA2C0_ovl43 func_800FB004_ovl52
#include "shared/ovl43/func_800FA2C0_ovl43.c"
#undef func_800FA2C0_ovl43

#define func_800FA30C_ovl43 func_800FB050_ovl52
#include "shared/ovl43/func_800FA30C_ovl43.c"
#undef func_800FA30C_ovl43
