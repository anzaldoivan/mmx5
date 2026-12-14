#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800FBA84_ovl01(ShotObj* obj) {
    PlayerObj* g = &g_Player;

    if (g->x_pos.i.hi > 0x1100) {
        if (g->dark_hold_state == 0) {
            move_object(obj);
        }
        func_8002D9EC(obj, 0xF0, 0x20);
    }
    if (g_checkpoint == 4) {
        obj->base.unk4++;
    }
}
