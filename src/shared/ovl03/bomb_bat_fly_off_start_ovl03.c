#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl03.h"
#include "mmx5/graphics.h"

void bomb_bat_fly_off_start_ovl03(MainObj* o) {
    set_animation(o, 3);
    o->x_speed = D_800F95AC_ovl03.w[(o->unk15 >> 6) & 1];
    o->y_speed = 0x5000;
    o->base.unk6++;
}
