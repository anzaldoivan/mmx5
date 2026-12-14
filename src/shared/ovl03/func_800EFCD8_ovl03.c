#include "types.h"
#include "mmx5/globals.h"

void func_800EFCD8_ovl03(MainObj* e) {
    s32 x = e->base.x_pos.val;

    if (g_Player.x_pos.val < x) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
}
