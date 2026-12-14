#include "types.h"
#include "mmx5/object.h"

s32 player_check_dash_input(void* arg0);
void func_8003A30C(void* arg0);
void func_8003A874(void* arg0);

s32 player_check_dash_jump(PlayerObj* arg0) {
    if (player_check_dash_input(arg0)) {
        func_8003A30C(arg0);
        return 1;
    }
    if (arg0->pad_pressed & 0x80) {
        func_8003A874(arg0);
        return 1;
    }
    return 0;
}
