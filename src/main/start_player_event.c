#include "types.h"
#include "mmx5/globals.h"

extern s8 D_800D1C1C;

void start_player_event(s32 arg0, s32 arg1) {
    u8* p = (u8*)&g_Player;

    p[0xD0] = 1;
    p[0xD1] = arg0;
    p[0xD2] = arg1;
    p[0x7A] = 1;
    D_800D1C1C = 1;
}
