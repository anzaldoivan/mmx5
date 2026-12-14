#include "types.h"
#include "mmx5/globals.h"

s32 func_80031630(u8 arg0) {
    switch (arg0) {
    case 3 ... 6:
    case 10:
    case 11:
    case 16:
    case 56 ... 58:
    case 60:
    case 62:
    case 63:
        return 1;
    default:
        return 0;
    }
}

s32 func_80031670(u8* a0, s8 dmg) {
    s16 t;
    u8 k;
    s32 half;

    if (dmg == 0) {
        return 0;
    }
    if (dmg < 0) {
        if (*(s32*)(a0 + 0xFC) & 0x80) {
            dmg = dmg / 2;
        }
        if (dmg == 0) {
            dmg = -1;
        }
    } else {
        if (dmg == 0x7F) {
            return 0x7F;
        }
        if (g_playthrough_state.u[0xA0] == 0) {
            dmg = dmg * 3 / 4;
        } else if (g_playthrough_state.u[0xA0] >= 2) {
            t = (s8)(dmg / 4) + dmg;
            if (t >= 0x80) {
                t = 0x7F;
            }
            dmg = t;
        }
        half = 0;
        k = a0[0xFA];
        if (k == 1 || k == 3 || k == 2 || k == 4 ||
            (k == 5 && (g_playthrough_state.u[0x4A] & 0x10)) ||
            (*(s32*)(a0 + 0xFC) & 0x20000)) {
            half = 1;
        }
        if (half) {
            dmg = dmg / 2;
        }
        if (dmg == 0) {
            dmg = 1;
        }
    }
    return dmg;
}
