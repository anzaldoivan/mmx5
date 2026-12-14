#include "types.h"
#include "mmx5/globals.h"

void sentry_drone_wait_for_player_ovl28(MainObj* e) {
    if (g_Player.x_pos.i.hi - e->base.x_pos.i.hi >= 0xB0) {
        e->unk15 = 0x40;
        e->base.unk4 = 1;
        e->base.unk5 = 3;
    }
}
