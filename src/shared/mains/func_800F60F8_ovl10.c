#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F60F8_ovl10(MainObj* obj) {
    s8 state;
    Class4Obj* p;

    animate_object(obj);
    state = obj->unk45;
    if (state == 1) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x23;
            p->base.unk2 = state;
            p->ext.class4_ovl10_2.unk3C = obj->unk3C;
            p->ext.class4_ovl10_2.unk40 = obj->unk40;
            p->ext.class4_ovl10_2.unk30 = *(s32*)&obj->animation_table;
            p->ext.class4_ovl10_2.unk42 = obj->unk42;
            p->ext.class4_ovl10_2.unk15 = obj->unk15;
            p->ext.class4_ovl10_2.unk14 = obj->unk14;
            p->base.x_pos.val = obj->base.x_pos.val + 0xFFE00000;
            p->base.y_pos.val = obj->base.y_pos.val;
        }
        obj->base.unk6 = state;
        obj->ext.main_00.unk7E = 0x84;
    }
}

void func_800F61C8_ovl10(u8* obj) {
    animate_object(obj);
    if (--*(s16*)(obj + 0x7E) == 0) {
        obj[6] = 2;
    }
}

void func_800F620C_ovl10(MainObj* obj) {
    obj->collision_data = D_80076060;
    set_animation(obj, 0);
    obj->base.unk5 = 4;
    obj->base.unk6 = 2;
}
