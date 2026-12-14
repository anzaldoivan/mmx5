#include "types.h"
#include "mmx5/globals.h"

void func_800F5C58_ovl27(MainObj* e) {
    s16 x = e->base.x_pos.i.hi;

    if (g_Player.x_pos.i.hi < x) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
}
