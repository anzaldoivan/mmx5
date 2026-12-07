#include "types.h"
#include "mmx5/weapon.h"
#include "mmx5/globals.h"

extern s32 get_weapon_energy_cost(void*, s8);

s32 func_80043B88(u8* arg0) {
    u8* p;
    s32 cost;

    if (*(s8*)(arg0 + 2) == 0) {
        return 0;
    }
    if (*(s8*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(arg0 + 0x93) != 3) {
        return 0;
    }
    if (!(*(u16*)(arg0 + 0x80) & 0x20)) {
        return 0;
    }
    if (*(s8*)(arg0 + 0xA6) != 0) {
        return 0;
    }
    cost = get_weapon_energy_cost(arg0, 3);
    if (*(s16*)(arg0 + 0xAE) < cost) {
        return 0;
    }
    p = player_spawn_weapon(1, 0x2B, 0, arg0);
    if (p != 0) {
        *(s16*)(arg0 + 0xAE) -= get_weapon_energy_cost(arg0, 3);
        p[0x99] = 0;
    }
    return 0;
}
