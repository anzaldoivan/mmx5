#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"

void func_800F0328_ovl05(MainObj* e) {
    if (((g_Player.x_pos.i.hi - e->base.x_pos.i.hi) >= 0
             ? (g_Player.x_pos.i.hi - e->base.x_pos.i.hi)
             : (e->base.x_pos.i.hi - g_Player.x_pos.i.hi)) > 0x90) {
        e->base.unk5 = 5;
        e->base.unk6 = 0;
        return;
    }
    e->y_speed = 0;
    e->gravity = 0x2000;
    e->base.unk6++;
}

void func_800F038C_ovl05(MainObj* obj) {
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->hurt_box = D_800F52C8_ovl05;
        set_animation(obj, 14);
        D_1F80004C.bytes[0x84] = 1;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->base.unk6++;
    }
}
