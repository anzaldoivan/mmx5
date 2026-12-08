#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800462D4(s8* e) {
    g_Player.shot_count--;
    ZeroObjectState(e);
}
