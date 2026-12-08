#include "types.h"
#include "mmx5/globals.h"

void sentry_drone_wait_for_player_ovl28(Ent800F0D1C* e) {
    if (g_Player.x_pos.i.hi - e->y >= 0xB0) {
        e->unk15 = 0x40;
        e->unk4 = 1;
        e->unk5 = 3;
    }
}
