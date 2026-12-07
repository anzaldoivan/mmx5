#include "types.h"

extern u8 g_player_dark_hold_state;
extern void (*D_800FD264_ovl28[])(Obj800EF064*);

void func_800EF064_ovl28(Obj800EF064* obj) {
    if (g_player_dark_hold_state == 0) {
        D_800FD264_ovl28[obj->state](obj);
        obj->timer++;
    }
}
