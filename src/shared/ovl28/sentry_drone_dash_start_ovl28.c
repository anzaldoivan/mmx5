#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

void sentry_drone_dash_start_ovl28(MainObj* arg0) {
    arg0->unk67 = 0;
    arg0->base.unk6++;
    if (((u8)arg0->base.unk2 & 0xF) == 2) {
        arg0->x_speed = 0;
    } else {
        s32 v = -0x40000;
        if (arg0->unk15 != 0) {
            v = 0x40000;
        }
        arg0->x_speed = v;
    }
    arg0->x_accel = 0;
    arg0->y_speed = 0;
    arg0->gravity = 0;
    set_animation(arg0, 0);
    D_1F80004C.ctx0f18->unk80 = 0x3C;
}
