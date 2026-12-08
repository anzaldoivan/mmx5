#include "types.h"
#include "mmx5/globals.h"

s32 func_800F1B88_ovl10(Obj3DD4* e) {
    s32 d = g_Player.x_pos.i.hi;
    s32 y = e->unkA;
    if (((d - y) < 0 ? (y - d) : (d - y)) < 0x60) {
        return 1;
    }
    return 0;
}
