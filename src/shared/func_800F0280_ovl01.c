#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void wheel_charger_drop_ovl01(u8* obj) {
    animate_object();
    *(s32*)(obj + 0x24) = 0x60000;
    move_object(obj);
}

void wheel_charger_wait_for_player_ovl01(u8* arg0) {
    if ((g_Player.x_pos.i.hi - *(s16*)(arg0 + 0xA)) >= 0xB5) {
        arg0[0x7A] = 0;
        arg0[0x5] = 2;
    }
}
