#include "types.h"
#include "mmx5/globals.h"

s32 func_800F2E90_ovl10(u8* a0) {
    u8* p = (u8*)&g_Player;

    if (((s8*)p)[0xCA] == 0 && damage_player(a0) != 0 && ((s8*)p)[0xCA] != 0) {
        return 1;
    }
    return 0;
}
