#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F2D74_ovl01(MainObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->y_speed < 0) {
        obj->base.unk5 = 7;
        obj->base.unk6 = 0;
        obj->gravity = 0x5200;
        obj->y_speed = 0;
        obj->x_accel = 0;
        *(s8*)&obj->unk67 = -1;
    }
}
