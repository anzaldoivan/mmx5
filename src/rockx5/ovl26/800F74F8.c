#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"

#define D_8007BD4C D_800FA4E0_ovl26

#define func_800532E0 func_800F74F8_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F7534_ovl26(u8* a0) {
    u16 v;

    move_object(a0);
    v = *(u16*)(*(u8**)(a0 + 0x7C) + 0x80);
    a0[6]++;
    *(u16*)(a0 + 0x88) = v;
}

void func_800F7570_ovl26(u8* a0) {
    move_object(a0);
    if (--*(s16*)(a0 + 0x88) == 0) {
        a0[6]++;
    }
}

void func_800F75C0_ovl26(u8* obj) {
    s8 state = ((s8*)obj)[2];

    if ((state == 0 || state == 2) && ((s8*)obj)[0x45] != 0) {
        set_animation(obj, 0x11);
    }
}

void func_800F7608_ovl26(u8* a0) {
    switch (((s8*)a0)[2]) {
    case 1:
        *(s16*)(a0 + 0xA) = *(s16*)(*(u8**)(a0 + 0x8C) + 0xA) + 0xA0;
        *(s16*)(a0 + 0xE) = *(s16*)(*(u8**)(a0 + 0x8C) + 0xE);
        break;
    case 3:
        *(s16*)(a0 + 0xA) = *(s16*)(*(u8**)(a0 + 0x8C) + 0xA) - 0xA0;
        *(s16*)(a0 + 0xE) = *(s16*)(*(u8**)(a0 + 0x8C) + 0xE);
        break;
    }
}

void func_800F7664_ovl26(MainObj* parent, s16 x, s16 y, u8 arg3) {
    Class4Obj* s;
    u8 v14;

    s = func_8002D27C();
    if (s != 0) {
        s->base.active = 0x41;
        s->base.id = 0x29;
        s->base.unk2 = arg3;
        s->ext.class4_ovl08_1.unk40 = parent->unk40;
        s->ext.class4_ovl08_1.unk42 = parent->unk42 & 0x7FFF;
        s->ext.class4_ovl08_1.unk30 = (s32)parent->animation_table;
        s->ext.class4_ovl08_1.unk3C = parent->unk3C;
        v14 = parent->unk14;
        s->base.x_pos.i.hi = x;
        s->base.x_pos.i.lo = 0;
        s->base.y_pos.i.hi = y;
        s->base.y_pos.i.lo = 0;
        s->ext.class4_ovl08_1.unk14 = v14;
        s->ext.class4_ovl08_1.unk50 = (void*)parent->ext.main_ovl26_2.unk7C;
        s->ext.class4_ovl08_1.unk15 = parent->unk15;
    }
}

void func_800F7734_ovl26(MainObj* e, u8 arg1) {
    MainObj* o;

    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 0x41;
        o->base.id = 0x29;
        o->base.unk2 = arg1;
        o->unk40 = e->unk40;
        o->unk42 = e->unk42 & 0x7FFF;
        o->animation_table = (s32)e->animation_table;
        o->unk3C = e->unk3C;
        o->unk14 = e->unk14;
        o->attack_box = e->ext.main_ovl26_2.unk7C;
        o->unk15 = e->unk15;
        o->hurt_box = e;
    }
}
