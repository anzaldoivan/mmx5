#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EF3C4_ovl09(Obj3C4* obj) {
    if (--obj->timer == -1) {
        set_animation(obj, 1);
        obj->state6 = 2;
        if (obj->x < g_Player.x_pos.i.hi) {
            obj->flags15 = 0x40;
            obj->vx = 0x40000;
        } else {
            obj->flags15 = 0;
            obj->vx = -0x40000;
        }
    }
}
