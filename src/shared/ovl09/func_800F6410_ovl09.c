#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F6410_ovl09(MainObj* obj) {
    if (obj->collision_flags & 8) {
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->ext.main_ovl09_15.unk7C = 20;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F646C_ovl09(MainObj* obj) {
    if (--obj->ext.main_ovl09_15.unk7C == 0) {
        set_animation(obj, 0);
        obj->y_speed = 0x30000;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F64D4_ovl09(MainObj* obj) {
    if (obj->base.y_pos.i.hi <= D_800FB61E_ovl09) {
        obj->ext.main_ovl09_15.unk94 = 0x3C;
        obj->base.y_pos.i.hi = D_800FB61E_ovl09;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
