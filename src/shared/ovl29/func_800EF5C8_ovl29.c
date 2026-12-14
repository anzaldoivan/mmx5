#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EF5C8_ovl29(MainObj* o) {
    set_animation(o, 2);
    animate_object(o);
    o->x_speed = 0;
    o->base.unk6 = 1;
}

void spike_marl_turn_flip_ovl29(MainObj* obj) {
    if (obj->unk45 != 0) {
        obj->x_accel = 0;
        obj->unk15 ^= 0x40;
        set_animation(obj, 1);
        obj->base.unk5 = 2;
        obj->x_speed = 0;
        obj->base.unk6 = 0;
        obj->ext.main_ovl29_2.unk7C = 0x14;
    }
    animate_object(obj);
}
