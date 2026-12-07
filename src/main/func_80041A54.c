#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_80041EF8(u8* obj);
extern u8 g_zbuster_unlocked;

s32 func_80041A54(u8* o) {
    s8 st;

    if (((s8*)o)[2] == 0) {
        return 0;
    }
    if (((s8*)o)[0xD3] != 0) {
        return 0;
    }
    if (((s8*)o)[0x93] == 3 && ((s8*)o)[0xA6] == 0) {
        s32 r = get_weapon_energy_cost(o, 3);
        if (*(s16*)(o + 0xAE) >= r) {
            return 0;
        }
    }
    if (!(*(u16*)(o + 0x80) & 0x20)) {
        return 0;
    }
    st = ((s8*)o)[0x93];
    if (st == 2) {
        return 0;
    }
    if (((s8*)o)[0x8E] != 0) {
        return 0;
    }
    if (g_zbuster_unlocked == 0) {
        return 0;
    }
    if (st == 1) {
        return 0;
    }
    o[0x8E] = 1;
    o[0xCB] = 0;
    player_clear_dash(o);
    func_8003B33C(o, 0x6E);
    if (random_byte() & 4) {
        func_8003CF74(o, 9);
    }
    *(s32*)(o + 0x20) = 0;
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x24) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[5] = 0x3E;
    o[6] = 0;
    func_80041EF8(o);
    return 1;
}
