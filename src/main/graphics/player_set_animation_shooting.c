#include "types.h"
#include "mmx5/globals.h"

void player_set_animation_shooting(PlayerObj* arg0, s32 arg1) {
    if (arg0->character == 0 && arg0->attacking != 0) {
        arg1 += 0x70;
    }
    func_8003B33C(arg0, arg1);
}
