#include "types.h"
#include "mmx5/globals.h"

s32 func_80031508(u8* a0, u8 a1) {
    switch (a1) {
    case 0x38:
    case 0x3A:
    case 0x3C:
        a0[0x4A] = 1;
        return -1;
    case 0x39:
        a0[0x4A] = 0;
        return -1;
    case 0x3E:
    case 0x3F:
        if (g_Player.armor == 3) {
            a0[0x4A] = 1;
        } else {
            a0[0x4A] = 0;
            a0[0x79] = 1;
        }
        return -1;
    }
    return 0;
}

extern u8 func_80030AE4(X4_Obj*, s16, s16);

u8 func_8003157C(X4_Obj* obj, s16 x, s16 y) {
    s32 i;

    for (i = 0; i < D_800E931E; i++) {
        if (x >= D_800E9328.h[i * 4 + 0] && D_800E9328.h[i * 4 + 1] >= x &&
            y >= D_800E9328.h[i * 4 + 2] && D_800E9328.h[i * 4 + 3] >= y) {
            return 0x38;
        }
    }
    return func_80030AE4(obj, x, y);
}
