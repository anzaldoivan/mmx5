#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/version.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

void func_800F0A6C_ovl12(MainObj* arg0) {
    D_800F2094_ovl12[(signed char)arg0->base.unk6](arg0);
    func_8002D9EC(arg0, 0x64, 0x64);
    animate_object(arg0);
    apply_object_motion(arg0);
}

void func_800F0AD0_ovl12(MainObj* obj) {
    play_sound(2, 0x3E, obj);
    set_animation(obj, 10);
    obj->x_speed = 0;
    obj->y_speed = 0x20000;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->ext.main_23.unk7C = 0;
    obj->base.unk6++;
}

void func_800F0B30_ovl12(MainObj* arg0) {
    if (++arg0->ext.main_3B.unk7C == 20) {
        set_animation(arg0, 10);
        if (arg0->unk15 != 0) {
            arg0->x_speed = -0x80000;
        } else {
            arg0->x_speed = 0x80000;
        }
        arg0->y_speed = 0x20000;
        arg0->gravity = 0x1999;
        arg0->base.unk6++;
    }
}

void func_800F0BAC_ovl12(MainObj* arg0) {
    if (arg0->collision_flags & 4) {
        arg0->y_speed = 0xFFFF0000;
    }
    if (arg0->collision_flags & 8) {
        arg0->x_speed = 0;
        arg0->y_speed = 0;
        arg0->gravity = 0;
        arg0->ext.main_23.unk7C = 0;
        arg0->base.unk6++;
    }
}

void func_800F0BFC_ovl12(MainObj* obj) {
    if (++obj->ext.main_23.unk7C == 60) {
        set_animation(obj, 1);
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
    }
}
