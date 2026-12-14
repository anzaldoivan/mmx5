#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl10.h"

void func_800F5130_ovl10(MainObj* obj) {
    set_animation(obj, 0x13);
    obj->ext.main_23.unk7C = 0x3C;
    obj->base.unk6 = 1;
}

void func_800F5168_ovl10(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0x3800;
        obj->base.unk6 = 2;
    }
}

void func_800F51C0_ovl10(MainObj* obj) {
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->unk61 = 0;
        obj->base.unk6 = 3;
    }
}

void func_800F5200_ovl10(MainObj* arg0) {
    arg0->ext.main_23.unk84 = 0x3C;
    arg0->base.unk5 =
        D_800FBE00_ovl10
            .r[arg0->ext.main_23.unk8A * 2 + arg0->ext.main_23.unk89][1];
    arg0->base.unk6 = 0;
}
