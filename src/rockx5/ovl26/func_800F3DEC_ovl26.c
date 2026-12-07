#include "types.h"
#include "mmx5/globals.h"

extern u8 g_player_facing;

void func_800F3DEC_ovl26(u8* obj) {
    start_player_event(0x14, g_player_facing);
    obj[5] = 1;
    *(s16*)(obj + 0x7C) = 0x7F;
    *(s16*)(obj + 0x7E) = 0x19;
    obj[0x61] = 0x19;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    func_8002D9EC(obj, 0x60, 0x60);
}
