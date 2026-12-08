#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EF2F8_ovl09(Obj3C4* obj) {
    obj->unk5 = 3;
    obj->timer = 0x30;
    set_animation(obj, 6);
    if (obj->x < g_Player.x_pos.i.hi) {
        obj->flags15 = 0x40;
    } else {
        obj->flags15 = 0;
    }
    if ((u32)(random_byte() & 0xF) < 10) {
        obj->state6 = 0;
    } else {
        obj->state6 = 1;
    }
}
