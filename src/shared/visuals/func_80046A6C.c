#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_80046A6C(void* a0) {
    g_Player.shot_count--;
    g_Player.special_shot_count--;
    ZeroObjectState(a0);
}
