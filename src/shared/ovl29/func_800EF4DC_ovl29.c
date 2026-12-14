#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

void spike_marl_patrol_begin_ovl29(MainObj* obj) {
    s32 v;

    v = 0xFFFF3334;
    obj->base.unk6 = 1;
    if (obj->unk15 & 0x40) {
        v = 0xCCCC;
    }
    obj->x_speed = v;
    animate_object(obj);
}

void func_800EF51C_ovl29(MainObj* obj) {
    if (obj->ext.main_ovl29_1.unk88 == 0) {
        if (--obj->ext.main_ovl29_1.unk8C == 0) {
            set_animation(obj, 2);
            obj->base.unk5 = 3;
            obj->base.unk6 = 0;
            obj->ext.main_ovl29_1.unk8C = 0x78;
        }
    }
    move_object(obj);
    animate_object(obj);
}
