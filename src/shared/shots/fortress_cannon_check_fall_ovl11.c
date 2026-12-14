#include "types.h"
#include "mmx5/object.h"

void fortress_cannon_check_fall_ovl11(MainObj* e) {
    s32 v;

    if ((s8)e->unk67 == 0 && !(e->collision_flags & 8)) {
        v = 6;
        e->base.unk5 = v;
        v = 0x4200;
        e->gravity = v;
        e->base.unk6 = 0;
        e->y_speed = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 1;
    }
}
