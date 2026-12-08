#include "types.h"
#include "mmx5/globals.h"

void spike_marl_track_player_side_ovl29(ObjEECF8* self) {
    s32 d;

    if (self->unk5 != 2) {
        return;
    }
    if (self->unk88 == 0) {
        d = g_Player.y_pos.i.hi - self->y.i.hi;
        if (d >= 0 ? d < 0x20 : self->y.i.hi - g_Player.y_pos.i.hi < 0x20) {
            if (self->unk15 == 0 ? g_Player.x_pos.val < self->x.val
                                 : g_Player.x_pos.val > self->x.val) {
                self->unk88 = 1;
            }
        }
    } else {
        d = g_Player.y_pos.i.hi - self->y.i.hi;
        if (d >= 0 ? d >= 0x21 : self->y.i.hi - g_Player.y_pos.i.hi >= 0x21) {
            self->unk88 = 0;
            self->unk8C = 0x78;
        }
    }
}
