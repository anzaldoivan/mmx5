#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EFBC4_ovl29(MainObj* arg0) {
    arg0->base.unk6 = 1;
    if (arg0->unk15 == 0) {
        arg0->x_speed = -0x8000;
    } else {
        arg0->x_speed = 0x8000;
    }
    arg0->x_accel = 0;
    arg0->y_speed = 0;
    arg0->gravity = 0;
    arg0->ext.main_3B.unk7C = 0x30;
}

void spike_marl_roll_entry_update_ovl29(MainObj* obj) {
    s32 v;

    animate_object(obj);
    move_object(obj);
    if (--obj->ext.main_ovl29_7.unk7C == 0) {
        v = -0x20000;
        if (obj->unk15 & 0x40) {
            v = 0x20000;
        }
        obj->x_speed = v;
        obj->base.unk5 = 5;
        obj->base.unk6 = 0;
    }
}

void spike_marl_begin_fall_ovl29(MainObj* obj) {
    s32 v;

    if ((s8)obj->unk67 == 0 && !(obj->collision_flags & 8)) {
        if ((s8)obj->base.unk5 != 5) {
            set_animation(obj, 0);
            obj->x_speed = 0;
        }
        v = 6;
        obj->base.unk5 = v;
        v = 0x4200;
        obj->gravity = v;
        v = 1;
        obj->base.unk6 = 0;
        obj->y_speed = 0;
        obj->x_accel = 0;
        obj->unk67 = v;
    }
}
