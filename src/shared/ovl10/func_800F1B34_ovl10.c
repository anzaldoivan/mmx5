#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

void func_800F1B34_ovl10(MainObj* e) {
    apply_object_motion(e);
    if (e->collision_flags & 8) {
        e->y_speed = 0;
        e->gravity = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 0;
        e->base.unk5 = 2;
        e->base.unk6 = 0;
    }
}
