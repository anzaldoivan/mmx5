#include "types.h"
#include "mmx5/globals.h"

void func_800EFCD8_ovl03(Ent800EFCD8* e) {
    s32 x = e->x;

    if (g_Player.x_pos.val < x) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
}
