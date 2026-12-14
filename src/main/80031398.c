#include "types.h"
#include "mmx5/globals.h"

s32 func_80031398(u8* obj, u8 code, s32 mode) {
    if (mode == 0) {
        switch (code) {
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3C:
            return -1;
        case 0x3E:
        case 0x3F:
            goto set_flag; // !FAKE: goto kept for the matching branch layout
        }
        return 0;
    }
    switch (code) {
    case 0x21:
    case 0x22:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3C:
        return -1;
    case 0x3E:
    case 0x3F:
    set_flag:
        if (g_Player.armor != 3) {
            obj[0x79] = 1;
        }
        return -1;
    }
    return 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80030B80.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/1CF60.c:func_8002D5E4, AGPL-3.0; proven shared with X6 by exact signature ca45eff14472 (see THIRD_PARTY.md). */
u8 func_80030AE4(X4_Obj*, s16, s16);
s32 func_80031508(u8* arg0, u8 arg1);

s32 func_80031430(X4_Obj* arg0, s16 arg1) {
    if (func_80031508(
            arg0, func_80030AE4(arg0, arg1, D_800E9318 - D_800E930C)) == 0) {
        if (func_80031508(arg0, func_80030AE4(arg0, arg1, D_800E9318)) == 0) {
            if (func_80031508(
                    arg0, func_80030AE4(arg0, arg1,
                                        D_800E9318 + D_800E930C - 1)) == 0) {
                return 0;
            }
        }
    }
    return -1;
}
