#include "types.h"
#include "mmx5/globals.h"

void func_800F4E10_ovl10(Obj* obj) {
    if (g_playthrough_state.s[0xF] != 0) {
        return;
    }
    if (obj->timer == 0x122) {
        if (g_playthrough_state.s[0xC] != 0xC) {
            background_objects.h[0x13] = 0x1F70;
            background_objects.h[0x12] = 0x1F70;
        } else {
            background_objects.h[0x13] = 0xA70;
            background_objects.h[0x12] = 0xA70;
        }
    }
    if (g_playthrough_state.s[0xC] != 0xC && obj->timer == 0x104) {
        start_player_event(0x14, 0x40);
    }
    if (--obj->timer == 0) {
        obj->timer = 0xF0;
        obj->step = 2;
    }
}
