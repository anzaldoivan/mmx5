#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800484F0(u8* e) {
    if ((e[2] & 0x3F) == 0) {
        g_Player.shot_count--;
        g_Player.special_shot_count--;
    }
    ZeroObjectState(e);
}
