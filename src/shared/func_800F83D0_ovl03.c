#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F83D0_ovl03(u8* p) {
    u8* g = (u8*)&g_Player;

    if (((signed char*)g)[0xCA] != 0) {
        g[0xCA] = 0;
    }
    set_animation(p, 0xC);
    func_8002C218();
    D_8009A42E = 0;
    D_800C9310.b |= 1;
    D_800D50DE = 0;
    D_80093E68 = 0;
    *(s16*)(p + 0x7C) = 0x7F;
    *(s16*)(p + 0x7E) = 0x19;
    p[0x61] = 0x19;
    *(u16*)(p + 0x42) &= 0x7FFF;
    p[0x5]++;
    start_player_event(0x14, g[0x15]);
    func_8002D9EC(p, 0xFF, 0xFF);
}
