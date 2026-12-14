#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl28.h"

void func_800EF064_ovl28(X5Obj3* obj) {
    if (g_Player.dark_hold_state == 0) {
        D_800FD264_ovl28[obj->state](obj);
        obj->timer++;
    }
}
