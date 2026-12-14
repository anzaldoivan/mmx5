#include "types.h"
#include "mmx5/globals.h"

s32 func_80031168(u8* arg0, u8 arg1) {
    switch (arg1) {
    case 0x21:
    case 0x22:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3C:
    case 0x3E:
    case 0x3F:
        D_800E9309 |= 8;
        D_800E931C = -*(u16*)(arg0 + 0x6E);
        return -1;
    }
    return 0;
}

extern s32 func_800312A8(X4_Obj* arg0, s16 arg1, s32 arg2);

s32 func_800311CC(PlayerObj* arg0) {
    s32 flag;
    s16 y;
    s32 e;

    if (D_800E9309 & 4) {
        // !FAKE: unsigned reads of the s16 at 0x800E9314 keep lhu
        s32 t = *(u16*)&D_800E9314 + D_800E931C;
        flag = 0;
        y = D_800E9310 + t - D_800E930C;
    } else {
        s32 t = *(u16*)&D_800E9314 + D_800E931C;
        flag = 1;
        y = D_800E9310 + t + D_800E930C - 1;
    }
    if (func_800312A8(arg0, y, flag) != 0) {
        return -1;
    }
    e = arg0->y_pos.u.hi + D_800E931C;
    arg0->y_pos.u.lo = 0;
    arg0->y_pos.u.hi = e;
    return 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800309F8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/1CF60.c:func_8002D32C, AGPL-3.0; proven shared with X6 by exact signature 42673ebd7e4e (see THIRD_PARTY.md). */
extern s32 func_80031398(u8* obj, u8 code, s32 mode);
u8 func_80030AE4(X4_Obj*, s16, s16);

s32 func_800312A8(X4_Obj* arg0, s16 arg1, s32 arg2) {
    if (func_80031398(arg0, func_80030AE4(arg0, D_800E9316, arg1), arg2) == 0) {
        if (func_80031398(arg0,
                          func_80030AE4(arg0, D_800E9316 - D_800E930A, arg1),
                          arg2) == 0) {
            if (func_80031398(
                    arg0,
                    func_80030AE4(arg0, D_800E9316 + D_800E930A - 1, arg1),
                    arg2) == 0) {
                return 0;
            }
        }
    }
    return -1;
}
