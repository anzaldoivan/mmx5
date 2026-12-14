#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void wheel_charger_drop_ovl01(MainObj* obj) {
    animate_object();
    obj->y_speed = 0x60000;
    move_object(obj);
}

void wheel_charger_wait_for_player_ovl01(MainObj* arg0) {
    if ((g_Player.x_pos.i.hi - arg0->base.x_pos.i.hi) >= 0xB5) {
        arg0->unk7A = 0;
        arg0->base.unk5 = 2;
    }
}
