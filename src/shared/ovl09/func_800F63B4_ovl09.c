#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F63B4_ovl09(MainObj* e) {
    if (e->collision_flags & 8) {
        e->y_speed = 0x40000;
        e->gravity = 0x6000;
        e->base.unk6++;
    }
    animate_object(e);
    apply_object_motion(e);
}
