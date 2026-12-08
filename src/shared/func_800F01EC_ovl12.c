#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F01EC_ovl12(Ent* e) {
    set_animation(e, 4);
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    e->state++;
    animate_object(e);
    apply_object_motion(e);
}
