#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define SCR_4C D_1F80004C.ctx0f18

void sentry_drone_drift_start_ovl28(MainObj* e) {
    s32 v;

    v = -0x8000;
    e->unk67 = 1;
    e->base.unk6++;
    if (e->unk15 != 0) {
        v = 0x8000;
    }
    e->x_speed = v;
    e->x_accel = 0;
    e->y_speed = 0;
    e->gravity = 0;
    SCR_4C->unk80 = 0x30;
    set_animation(e, 0);
}
