#include "types.h"
#include "mmx5/globals.h"

extern void (*D_800FD264_ovl28[])(Obj800EF064*);

void func_800EF064_ovl28(Obj800EF064* obj) {
    if (g_Player.dark_hold_state == 0) {
        D_800FD264_ovl28[obj->state](obj);
        obj->timer++;
    }
}
