#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl08.h"

#define D_800F4844_ovl05 D_800F3F4C_ovl08

#define func_800EEA80_ovl05 func_800F25F8_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl08.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F2634_ovl08(Class5Obj* arg0) {
    u32 t;

    t = arg0->ext.class5_11.unk7C;
    t++;
    arg0->ext.class5_11.unk7C = t;
    arg0->base.on_screen = (*(u8*)&arg0->ext.class5_11.unk7C) & 4;
    if (t >= 0x1F) {
        arg0->base.x_pos.u.hi += 8;
        arg0->base.y_pos.u.hi += 8;
        func_8004D4F4(5, D_800F3F2C_ovl08, arg0);
        t = 3;
        arg0->base.unk4 = t;
        arg0->base.on_screen = 0;
        arg0->base.x_pos.u.hi -= 8;
        arg0->base.y_pos.u.hi -= 8;
    }
}

void func_800F26C8_ovl08(u8* arg0) {
    if (g_Player.x_pos.i.hi >= 0xEB1) {
        D_800D1C0F = 0x40;
        func_8002D720(arg0);
    }
}

extern void func_800F28E8_ovl08(Class5Obj* a0);

void func_800F2700_ovl08(Class5Obj* a0) {
    s8 r;

    animate_object(a0);
    r = func_80031DD0(a0);
    if (r == 5 || r == 14 || r == 36 || r < 0) {
        a0->base.on_screen = 1;
        a0->unk42 &= 0x7FFF;
        func_800F28E8_ovl08(a0);
        func_800F28E8_ovl08(a0);
        func_800F28E8_ovl08(a0);
        func_800F28E8_ovl08(a0);
        a0->ext.class5_ovl08_1.unk7C = 0x78;
        a0->ext.class5_ovl08_1.unk7E = 8;
        a0->base.unk4 = 5;
    } else if (is_off_screen(a0, 0xA0, 0x60) == 1) {
        a0->base.unk4 = 7;
    }
}

extern void func_800F28E8_ovl08(Class5Obj* a0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F27C0_ovl08(Class5Obj* obj) {
    obj->base.on_screen = 0;
    if (!(*(u16*)&obj->ext.class5_ovl08_1.unk7C & 3)) {
        obj->base.on_screen = 1;
    }
    if (--obj->ext.class5_ovl08_1.unk7E == 0) {
        func_800F28E8_ovl08(obj);
        obj->ext.class5_ovl08_1.unk7E = 8;
    }
    if (--obj->ext.class5_ovl08_1.unk7C == 0) {
        obj->base.on_screen = 0;
        func_800F28E8_ovl08(obj);
        func_800F28E8_ovl08(obj);
        func_800F28E8_ovl08(obj);
        func_800F28E8_ovl08(obj);
        obj->unk20 = 0;
        func_8004D4F4(3, D_800F3F34_ovl08, obj);
        func_80028B18(0, 0x660, 0x110, D_800F3F44_ovl08);
        D_8009A244 = 1;
        obj->base.unk4 = 6;
    }
}

#define D_800EEBA0_ovl00 func_800F28A8_ovl08
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F28C8_ovl08
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F28E8_ovl08(Class5Obj* parent) {
    Class4Obj* o;
    u16 dx;
    u16 dy;

    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 0x41;
        o->base.id = 0x24;
        o->base.unk2 = 0;
        o->ext.class4_ovl08_2.unk40 = parent->unk40;
        o->ext.class4_ovl08_2.unk42 = parent->unk42 & 0x7FFF;
        o->ext.class4_ovl08_2.unk30 = *(s32*)&parent->unk30;
        o->ext.class4_ovl08_2.unk3C = parent->unk3C;
        o->ext.class4_ovl08_2.unk14 = parent->unk14;
        o->ext.class4_ovl08_2.unk50 = parent;
        dx = random_byte() & 0x3F;
        dy = random_byte() & 0x1F;
        if (random_byte() & 1) {
            o->base.x_pos.u.hi = parent->base.x_pos.u.hi + dx;
        } else {
            o->base.x_pos.u.hi = parent->base.x_pos.u.hi - dx;
        }
        if (random_byte() & 1) {
            o->base.y_pos.u.hi = parent->base.y_pos.u.hi + dy;
        } else {
            o->base.y_pos.u.hi = parent->base.y_pos.u.hi - dy;
        }
        o->base.x_pos.u.lo = 0;
        o->base.y_pos.u.lo = 0;
    }
}

void func_800F29F0_ovl08(Class5Obj* a0) {
    if (is_off_screen(a0, 0xA0, 0x50) == 0) {
        func_8002D9EC(a0, 0x70, 0x40);
    } else {
        a0->base.unk4 = 7;
    }
}
