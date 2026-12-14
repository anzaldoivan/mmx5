#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

void func_800EF7C0_ovl29(MainObj* obj) {
    if (obj->ext.main_ovl29_4.unk7C == 0) {
        set_animation(obj, 5);
        obj->x_speed = (obj->unk15 & 0x40) ? 0x40000 : -0x40000;
        obj->base.unk6 = 1;
    } else {
        obj->ext.main_ovl29_4.unk7C--;
    }
    animate_object(obj);
}

void spike_marl_roll_update_ovl29(MainObj* self) {
    self->ext.main_ovl29_5.unk84 += 4;
    if (self->ext.main_ovl29_5.unk84 < 0 ||
        (self->unk15 == 0 ? g_Player.x_pos.val > self->base.x_pos.val
                          : g_Player.x_pos.val < self->base.x_pos.val)) {
        self->x_accel = -0x1800;
        self->base.unk6 = 2;
    }
    if (((self->collision_flags & 2) && self->unk15 == 0) ||
        ((self->collision_flags & 1) && self->unk15 != 0)) {
        self->unk60 = 3;
        self->x_accel = 0;
        self->x_speed = 0;
        self->base.unk5 = 7;
        self->base.unk6 = 0;
    }
    move_object(self);
    animate_object(self);
}

void func_800EF920_ovl29(MainObj* obj) {
    s32 v = obj->x_speed;
    if ((v >= 0 ? v : -v) <= 0xFFFF ||
        ((obj->collision_flags & 2) && obj->unk15 == 0) ||
        ((obj->collision_flags & 1) && obj->unk15 != 0)) {
        obj->unk60 = 3;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->base.unk5 = 7;
        obj->base.unk6 = 0;
    }
    apply_object_motion(obj);
    animate_object(obj);
}

void func_800EF9C8_ovl29(MainObj* obj) {
    animate_object(obj);
    if (obj->collision_flags & 8) {
        if (obj->ext.main_ovl29_6.unk80 != 0) {
            obj->collision_data = D_800750C0;
            obj->unk60 = 3;
            obj->base.unk5 = 7;
        } else {
            set_animation(obj, 1);
            obj->base.unk5 = 2;
        }
        obj->base.unk6 = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->unk67 = 0;
        return;
    }
    apply_object_motion(obj);
}
