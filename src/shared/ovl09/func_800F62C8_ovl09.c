#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F62C8_ovl09(MainObj* e) {
    if (e->ext.main_35.unk94 < 0x50) {
        e->ext.main_35.unk94 = 0x64;
    }
    D_800FAE64_ovl09[(s8)e->base.unk6](e);
    func_8002D9EC(e, 0x64, 0x64);
}

extern void stop_sound(u8, u8);

void func_800F6334_ovl09(MainObj* obj) {
    stop_sound(2, 0x26);
    set_animation(obj, 2);
    obj->attack_box = D_800FAB9C_ovl09;
    obj->hurt_box = D_800FABA4_ovl09;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0x8000;
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}
