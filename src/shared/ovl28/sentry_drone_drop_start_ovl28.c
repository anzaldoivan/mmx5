#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

void sentry_drone_drop_start_ovl28(MainObj* s) {
    s->base.unk6++;
    s->x_speed = 0;
    s->x_accel = 0;
    s->y_speed = 0x20000;
    s->gravity = 0;
    set_animation(s, 1);
}
