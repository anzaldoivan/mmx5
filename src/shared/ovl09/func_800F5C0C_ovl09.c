#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F5C0C_ovl09(MainObj* e) {
    set_animation(e, 3);
    if (g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
        e->unk15 = 0x40;
    } else {
        e->unk15 = 0;
    }
    e->x_speed = 0;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->ext.main_ovl09_7.unk7C = 0;
    e->base.unk6++;
    func_8002D9EC(e, 0x40, 0x40);
    animate_object(e);
    apply_object_motion(e);
}
