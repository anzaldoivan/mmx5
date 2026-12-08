#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80049950.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_02_charge_muzzle_flash.c:charge_muzzle_flash_fade, AGPL-3.0; proven shared with X6 by exact signature eb3a6db008dc (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void charge_muzzle_flash_fade(X4_Obj* arg0) {
    if (M2C_FIELD(arg0, s8*, 0x46) == 0 || arg0->hp != 0) {
        ((void (*)())ZeroObjectState)(arg0);
    } else {
        ((void (*)())func_8002D9EC)(arg0, 0x40, 0x20);
    }
}
#undef M2C_FIELD

extern int func_80045D44();

void func_8004F874(u8* a0) {
    u8* p;

    if (((s8*)a0)[0x5C] == 0) {
        p = (u8*)&g_Player;
        if (((s8*)p)[0x8E] == 0) {
            a0[0x5C] = 1;
        }
        if (p[0x15] != a0[0x15]) {
            a0[0x5C] = 1;
        }
        if (((s8*)a0)[0x5C] == 0) {
            func_80045D44(a0, p, ((s8*)a0)[2]);
        }
    }
}
