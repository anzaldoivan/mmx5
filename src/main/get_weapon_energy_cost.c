#include "types.h"

extern s16 D_800748F4[];
extern s16 D_80074960[];
extern u8 g_unlock_flags;

s16 get_weapon_energy_cost(u8* arg0, s8 arg1) {
    s16 v;
    s32 n;

    if (*(s8*)(arg0 + 2) != 0) {
        if (*(s32*)(arg0 + 0xFC) & 0x20) {
            return D_80074960[arg1] * 3;
        }
        if (g_unlock_flags & 0x10) {
            return D_80074960[arg1] * 4;
        }
        return D_80074960[arg1] * 6;
    }
    v = D_800748F4[arg1] * 6;
    if (v == 0) {
        return 0;
    }
    if (*(s32*)(arg0 + 0xFC) & 0x20) {
        v = v / 2;
    } else {
        n = arg0[0xFA];
        if (n < 5) {
            if (n != 0) {
                v = v * 2 / 3;
            }
        }
    }
    if (v == 0) {
        v = 1;
    }
    return v;
}
