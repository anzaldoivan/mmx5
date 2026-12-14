#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"

void func_800EEE74_ovl03(MainObj* obj) {
    animate_object(obj);
    if (obj->base.unk2 != 0) {
        obj->x_accel = -0x400;
    } else {
        obj->x_accel = 0x400;
    }
    obj->base.unk6 = 1;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800EEEB8_ovl03(MainObj* obj) {
    s32 lim;
    s32 over;

    obj->y_speed = 0;
    if (obj->base.unk2 == 0) {
        if (obj->collision_flags & 2) {
            obj->x_speed = 0;
            obj->x_accel = 0;
            obj->base.unk5 = 4;
            obj->base.unk6 = 0;
        }
        lim = -0x20000;
        over = obj->x_speed < lim;
    } else {
        if (obj->collision_flags & 1) {
            obj->x_speed = 0;
            obj->x_accel = 0;
            obj->base.unk5 = 4;
            obj->base.unk6 = 0;
        }
        lim = 0x20000;
        over = obj->x_speed > lim;
    }
    if (over) {
        obj->x_speed = lim;
    }
    if (D_8009A420_as_s32 == D_8009A420_as_s32 / 30 * 30) {
        play_sound(5, 9, obj);
    }
    apply_object_motion(obj);
    animate_object(obj);
}

void func_800EEFB4_ovl03(MainObj* e) {
    animate_object(e);
    if (e->collision_flags & 8) {
        e->base.unk5 = 2;
        e->base.unk6 = 0;
        e->y_speed = 0;
        e->gravity = 0;
        e->unk67 = 0;
    } else {
        apply_object_motion(e);
    }
}

void func_800EF00C_ovl03(MainObj* arg0) {
    if (arg0->base.unk2 != 0 && arg0->collision_flags == 0) {
        arg0->x_speed = 0;
        arg0->x_accel = 0;
        arg0->base.unk5 = 2;
        arg0->base.unk6 = 0;
    }
}
