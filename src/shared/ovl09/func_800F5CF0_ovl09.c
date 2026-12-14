#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F5CF0_ovl09(MainObj* obj) {
    set_animation(obj, 5);
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->ext.main_23.unk7C = 0;
    if (D_800FB67C_ovl09 != 0) {
        D_800FB680_ovl09 = 0x78;
    } else {
        D_800FB680_ovl09 = 0xF0;
    }
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}
