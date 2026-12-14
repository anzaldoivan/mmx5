#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void jump_shooter_jump_launch_ovl29(MainObj* obj) {
    u8 mode;

    animate_object(obj);
    if (obj->unk45 == 2) {
        obj->ext.main_ovl29_9.unk80 = 1;
        obj->y_speed = 0x60000;
        mode = obj->ext.main_ovl29_9.unk8C;
        obj->gravity = 0x4000;
        if (mode == 0) {
            if (obj->unk15 == 0) {
                obj->x_speed = -0x1CCCC;
            } else {
                obj->x_speed = 0x1CCCC;
            }
        } else if (mode == 1) {
            obj->x_speed = 0;
        } else if (mode == 2) {
            if (obj->unk15 == 0) {
                obj->x_speed = 0x1CCCC;
            } else {
                obj->x_speed = -0x1CCCC;
            }
        }
        apply_object_motion(obj);
        obj->base.unk6 = 1;
    }
}

void func_800F06F8_ovl29(MainObj* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    if (obj->y_speed == 0 && obj->ext.main_ovl29_10.unk8C != 0) {
        obj->gravity = 0;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
    }
    if (obj->collision_flags & 8) {
        obj->y_speed = 0;
        obj->gravity = 0;
        set_animation(obj, 0x11);
        obj->base.unk6 = 2;
    }
}

void jump_shooter_jump_land_ovl29(MainObj* arg0) {
    animate_object();
    if (arg0->unk45 != 0) {
        arg0->ext.main_ovl29_9.unk80 = 0;
        arg0->base.unk5 = 3;
        arg0->base.unk6 = 0;
    }
}
