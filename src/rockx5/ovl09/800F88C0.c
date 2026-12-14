#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

#define func_800EFFE4_ovl04 func_800F88C0_ovl09
#include "shared/mains/func_800EFFE4_ovl04.c"
#undef func_800EFFE4_ovl04

#define func_800F19C8_ovl04 func_800F88D4_ovl09
#include "shared/mains/func_800F19C8_ovl04.c"
#undef func_800F19C8_ovl04

#define D_8007BD4C D_800FB55C_ovl09

#define func_800532E0 func_800F88E4_ovl09
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl09.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F8920_ovl09(u8* obj) {
    set_animation(obj, 1);
    obj[0x62] = 2;
    obj[0x60] = 8;
    *(u8**)(obj + 0x50) = D_800FB2D0_ovl09;
    *(u8**)(obj + 0x68) = D_800FB2DC_ovl09;
    *(s32*)(obj + 0x54) = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = -0x20000;
    *(s32*)(obj + 0x2C) = 0;
    *(s16*)(obj + 0x7C) = 0;
    obj[6]++;
}

void func_800F8998_ovl09(u8* a0) {
    move_object(a0);
    switch (D_1F80004C.bytes[0x84]) {
    case 1:
        if (*(s16*)(a0 + 0xE) >= 0x898) {
            *(s16*)(a0 + 0xE) = 0x898;
            a0[6]++;
        }
        break;
    case 2:
        if (*(s16*)(a0 + 0xE) >= 0x8D0) {
            *(s16*)(a0 + 0xE) = 0x8D0;
            a0[6]++;
        }
        break;
    case 3:
        if (*(s16*)(a0 + 0xE) >= 0x908) {
            *(s16*)(a0 + 0xE) = 0x908;
            a0[6]++;
        }
        break;
    }
}

void func_800F8A68_ovl09(u8* arg0) {
    u8* p;

    if (arg0[0x47] == 0) {
        p = *(u8**)(D_1F80004C.bytes + 0x80);
        p[0x85] |= 1 << (((s8*)arg0)[2] - 1);
        arg0[6]++;
    }
}

void func_800F8AB8_ovl09(u8* o) {
    o[0x62] = 0;
    *(s32*)(o + 0x50) = 0;
    o[5] = 3;
    o[6] = 0;
}

#define D_8007BD4C D_800FB56C_ovl09

#define func_800532E0 func_800F8AD0_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F90AC_ovl09(MainObj* obj);

void func_800F8B0C_ovl09(u8* obj) {
    set_animation(obj, 0xC);
    func_800F90AC_ovl09(obj);
    obj[6]++;
}

extern void func_800F8F80_ovl09(u8*);
extern void func_800F8FE4_ovl09(Class4Obj*, s16, s16, u8);

void func_800F8B48_ovl09(u8* a0) {
    s32 v = ((s8*)a0)[0x45];

    if (v == 1) {
        *(u8**)(a0 + 0x68) = D_800FB2DC_ovl09;
        D_1F80004C.bytes[0x86] = v;
        *(s16*)(a0 + 0x7C) = 0x60;
        func_800F8F80_ovl09(a0);
        func_800F8FE4_ovl09(a0, *(s16*)(a0 + 0xA), *(s16*)(a0 + 0xE), 1);
        play_sound(2, 0x26, 0);
        a0[6]++;
    }
}

extern void stop_sound(u8, u8);
extern void func_800F8ED0_ovl09(MainObj*, u8);
extern void func_800F8FE4_ovl09(Class4Obj*, s16, s16, u8);

void func_800F8BCC_ovl09(u8* p) {
    if (--*(s16*)(p + 0x7C) == 0) {
        if (D_1F80004C.bytes[0x84] == 2) {
            stop_sound(2, 0x26);
        }
        play_sound(2, 0x25, 0);
        func_800F8ED0_ovl09(p, 0);
        func_800F8ED0_ovl09(p, 1);
        func_800F8FE4_ovl09(p, *(s16*)(p + 0xA), *(s16*)(p + 0xE), 2);
        *(s16*)(p + 0x7C) = 0x84;
        p[6]++;
    }
}

void func_800F8C7C_ovl09(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        D_1F80004C.bytes[0x86] = 0;
        set_animation(obj, 0xD);
        obj[5] = 4;
        obj[6] = 0;
    }
}

#define D_8007BD4C D_800FB57C_ovl09

#define func_800532E0 func_800F8CD4_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F8D10_ovl09(u8* a0) {
    a0[0x62] = 2;
    a0[0x60] = 8;
    *(u8**)(a0 + 0x50) = D_800FB2D0_ovl09;
    *(u8**)(a0 + 0x68) = D_800FB2DC_ovl09;
    *(u16*)(a0 + 0x42) &= 0x7FFF;
    a0[6]++;
}

void func_800F8D54_ovl09(u8* obj) {
    if (*(s8*)(obj + 0x45) != 0) {
        set_animation(obj, 1);
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x38000;
        *(s32*)(obj + 0x2C) = 0;
        *(s16*)(obj + 0x7C) = 0;
        obj[6]++;
    }
}

void func_800F8DB8_ovl09(u8* o) {
    move_object(o);
    if (*(s16*)(o + 0xE) < 0x821) {
        o[4] = 4;
        o[5] = 0;
        o[6] = 0;
    }
}

extern u8* func_8002C938();

void func_800F8DFC_ovl09(u8* arg0, s16 arg1, s16 arg2, u8 arg3, s8 arg4,
                         u8 arg5) {
    u8* p;

    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x27;
        p[2] = arg3;
        *(s16*)(p + 0xA) = arg1;
        *(s16*)(p + 0x8) = 0;
        *(s16*)(p + 0xE) = arg2;
        *(s16*)(p + 0xC) = 0;
        p[0x5C] = arg4;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = arg0;
        p[0x84] = arg5;
        *(u16*)(p + 0x40) = *(u16*)(arg0 + 0x40);
        if (arg3 == 1) {
            *(u16*)(p + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
        } else {
            *(u16*)(p + 0x42) = 0x7CCC;
        }
        *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
    }
}

void func_800F8ED0_ovl09(MainObj* a, u8 b) {
    MainObj* p = func_8002D1A4();

    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x13;
        p->ext.main_35.unk7C = a;
        p->base.unk2 = b;
        ((u8*)p)[0x15] = ((u8*)a)[0x15];
        p->base.x_pos.i.hi = a->base.x_pos.i.hi;
        p->base.x_pos.i.lo = 0;
        p->base.y_pos.i.hi = a->base.y_pos.i.hi;
        p->base.y_pos.i.lo = 0;
        p->unk42 = a->unk42 & 0x7FFF;
        p->animation_table = (s32)D_800FB410_ovl09;
        p->unk3C = a->unk3C;
        p->unk40 = (s16)a->unk40;
        p->unk14 = a->unk14;
    }
}

extern u8* func_8002D210();

void func_800F8F80_ovl09(u8* a0) {
    u8* o;

    o = func_8002D210();
    if (o != 0) {
        o[0] = 0x41;
        o[1] = 0x18;
        o[2] = 0;
        *(u16*)(o + 0xA) = *(u16*)(a0 + 0xA);
        *(u16*)(o + 0xE) = *(u16*)(a0 + 0xE);
        *(u8**)(o + 0x7C) = a0;
        o[0x14] = a0[0x14];
    }
}

void func_800F8FE4_ovl09(Class4Obj* parent, s16 x, s16 y, u8 arg3) {
    Class4Obj* s;
    u8 v14;

    s = func_8002D27C();
    if (s != 0) {
        s->base.active = 0x41;
        s->base.id = 0x33;
        s->base.unk2 = arg3;
        s->ext.class4_ovl08_1.unk40 = parent->ext.class4_ovl08_1.unk40;
        s->ext.class4_ovl08_1.unk42 = parent->ext.class4_ovl08_1.unk42 & 0x7FFF;
        s->ext.class4_ovl08_1.unk30 = parent->ext.class4_ovl08_1.unk30;
        s->ext.class4_ovl08_1.unk3C = parent->ext.class4_ovl08_1.unk3C;
        v14 = parent->ext.class4_ovl08_1.unk14;
        s->base.x_pos.i.hi = x;
        s->base.x_pos.i.lo = 0;
        s->base.y_pos.i.hi = y;
        s->base.y_pos.i.lo = 0;
        s->ext.class4_ovl08_1.unk50 = parent;
        s->ext.class4_ovl08_1.unk14 = v14;
        s->ext.class4_ovl08_1.unk15 = parent->ext.class4_ovl08_1.unk15;
    }
}

#define func_800F5C58_ovl27 func_800F90AC_ovl09
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define D_800EEC60_ovl00 func_800F90DC_ovl09
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
