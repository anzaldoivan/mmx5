#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F0570_ovl12(Ent* obj) {
    set_animation(obj, 5);
    if (g_Player.x_pos.i.hi > obj->y) {
        obj->flag15 = 0x40;
    } else {
        obj->flag15 = 0;
    }
    obj->state++;
    animate_object(obj);
    apply_object_motion(obj);
}
