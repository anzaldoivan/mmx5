#include "types.h"
#include "mmx5/globals.h"

s32 func_800F2FEC_ovl01(u8* obj) {
    s32 x = g_Player.x_pos.i.hi;
    s32 y = *(s16*)(obj + 0xA);

    if (((x - y) < 0 ? (y - x) : (x - y)) < 0x60) {
        obj[6] = 3;
        return 1;
    }
    return 0;
}
