#include "types.h"

void player_reset_charge(u8* p);
void select_buster_shots(u8* p);
void spawn_weapon_visuals(u8* p);

void func_8003ED10(u8* p) {
    if (((s8*)p)[2] == 0) {
        if (((s8*)p)[0x93] == 6) {
            if (p[0x91] != 0) {
                p[0x91] = 1;
            }
            if (p[0x92] != 0) {
                p[0x92] = 1;
            }
        }
        p[0x93] = 0;
        player_reset_charge(p);
        select_buster_shots(p);
        spawn_weapon_visuals(p);
    }
}
