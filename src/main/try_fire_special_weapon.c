#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(u8*);
extern void silence_sound(s32, s32);
extern void func_80043DBC(u8* obj);

s32 try_fire_special_weapon(u8* obj) {
    if (*(s8*)(obj + 0x93) != 1) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x80) & 0x20)) {
        return 0;
    }
    if (*(s8*)(obj + 0xA6) != 0) {
        return 0;
    }
    if (*(s8*)(obj + 0x99) != 0) {
        return 0;
    }
    if (get_weapon_energy_cost(obj, 1) > *(s16*)(obj + 0xAA)) {
        return 0;
    }
    player_clear_dash(obj);
    func_8003B33C(obj, 0x64);
    silence_sound(0xFF, 0);
    play_sound(1, 0x13, obj);
    obj[5] = 0x3F;
    obj[6] = 0;
    *(s16*)(obj + 0xAA) -= get_weapon_energy_cost(obj, 1);
    func_80043DBC(obj);
    obj[0x98]++;
    obj[0x99]++;
    return 1;
}
