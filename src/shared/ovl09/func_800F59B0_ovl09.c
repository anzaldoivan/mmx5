#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

void func_800F59B0_ovl09(MainObj* obj) {
    if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
        obj->unk15 = 0x40;
    } else {
        obj->unk15 = 0;
    }
    D_800FADFC_ovl09[(s8)obj->base.unk6](obj);
    func_8002D9EC(obj, 0x40, 0x40);
}
