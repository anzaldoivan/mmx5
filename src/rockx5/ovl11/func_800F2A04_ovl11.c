#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl11.h"
#include "mmx5/globals.h"

void func_800F2A04_ovl11(MainObj* obj) {
    obj->collision_data = D_800750C0;
    obj->hurt_box = D_800F9964_ovl11;
    obj->attack_box = D_800F9968_ovl11;
    obj->base.unk6++;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    set_animation(obj, 8);
}
