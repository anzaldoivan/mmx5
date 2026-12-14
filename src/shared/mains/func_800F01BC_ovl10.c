#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern u8 func_80030AE4(MainObj*, s16, s16);

void func_800F01BC_ovl10(MainObj* obj) {
    if (func_80030AE4(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi) ==
        0x2D) {
        obj->base.unk5++;
        if (obj->base.unk2 == 0) {
            obj->base.unk5 = 4;
            set_animation(obj, 5);
        } else {
            set_animation(obj, 1);
        }
        obj->base.unk6 = 0;
        /* non-struct store: keeps the g_Player.x_pos.i.hi load after it (alias heuristic) */
        /* non-struct store: keeps the g_Player.x_pos.i.hi load after it (alias heuristic) */
        obj->ext.main_17.unk7C = 0;
        if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
            obj->x_speed = 0x10000;
        } else {
            obj->x_speed = -0x10000;
        }
        obj->y_speed = 0;
        obj->x_accel = 0;
        obj->gravity = 0;
    } else {
        obj->x_speed = 0;
        obj->y_speed = -0x10000;
        move_object(obj);
    }
}
