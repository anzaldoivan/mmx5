#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800470EC(u8* arg0) {
    u8* obj;

    obj = *(u8**)(arg0 + 0x7C);
    arg0[3] = 0;
    arg0[4]++;
    if (*(s8*)(obj + 2) == 0) {
        if (*(s8*)(obj + 5) != 0x26) {
            arg0[4] = 3;
        }
    } else {
        if (*(s8*)(obj + 5) != 0x3F) {
            arg0[4] = 3;
        }
    }
}

void end_dark_hold(void* arg0) {
    g_Player.dark_hold_state = 0;
    D_800C9310.b = 1;
    g_Player.shot_count--;
    g_Player.special_shot_count--;
    ZeroObjectState(arg0);
}
