#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F27DC_ovl04(MainObj* e) {
    s32 d;

    d = g_Player.y_pos.i.hi - e->base.y_pos.i.hi;
    if (d >= 0 ? d >= 4 : e->base.y_pos.i.hi - g_Player.y_pos.i.hi >= 4) {
        if (g_Player.y_pos.i.hi >= e->base.y_pos.i.hi) {
            e->y_speed = -0x10000;
        } else {
            e->y_speed = 0x10000;
        }
    } else {
        e->y_speed = 0;
    }
    move_object(e);
    if (--e->ext.main_39.unk7C == -1) {
        e->base.unk5 = 3;
        e->base.unk6 = 0;
    }
}
