#include "types.h"
#include "mmx5/ovl28.h"
#include "mmx5/globals.h"
#include "addr.h"

void func_800F092C_ovl28(MainObj* arg0) {
    Ovl28Scr* s;
    s16 lim;
    s32 d;

    if ((s8)arg0->unk67 != 0) {
        return;
    }
    if ((s8)arg0->base.unk5 == 4) {
        return;
    }
    if ((s8)arg0->base.unk5 == 5) {
        return;
    }
    s = D_1F80004C.scr092c;
    lim = D_800FD9CC_ovl28[s->unk81];
    if (arg0->base.unk2 == 3) {
        if (s->unk89 == 0) {
            arg0->base.unk5 = 4;
            arg0->base.unk6 = 0;
        } else {
            s->unk89--;
        }
        return;
    }
    d = g_Player.x_pos.i.hi - arg0->base.x_pos.i.hi;
    if ((d >= 0) ? (d <= lim)
                 : (arg0->base.x_pos.i.hi - g_Player.x_pos.i.hi <= lim)) {
        arg0->base.unk5 = 4;
        arg0->base.unk6 = 0;
    }
}
