#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "mmx5/system.h"

void func_800EFEF4_ovl12(Ent* e) {
    set_animation(e, 2);
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    e->state++;
}
