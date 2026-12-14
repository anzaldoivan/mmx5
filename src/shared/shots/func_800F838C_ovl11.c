#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F838C_ovl11(ShotObj* a0) {
    if (a0->unk20 < 0) {
        if (g_Player.x_pos.i.hi > a0->base.x_pos.i.hi) {
            a0->base.unk6++;
        }
    } else if (g_Player.x_pos.i.hi < a0->base.x_pos.i.hi) {
        a0->base.unk6++;
    }
    if (*(signed char*)(a0->ext.shot_05.unk7C + 4) == 2) {
        a0->base.unk6++;
    }
    move_object(a0);
}
