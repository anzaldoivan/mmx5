#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F0EC8_ovl11(MainObj* e) {
    animate_object(e);
    if (e->collision_flags & 8) {
        e->base.unk5 = 2;
        e->base.unk6 = 0;
        e->y_speed = 0;
        e->gravity = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 0;
    } else {
        apply_object_motion(e);
    }
}
