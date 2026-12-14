#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800FE988_ovl07(ShotObj* arg0) {
    arg0->ext.shot_0C.unk90 = 0xB4;
    arg0->base.unk6++;
}

extern void func_800FEBCC_ovl07(ShotObj*, s32, s32, s32);

void func_800FE9A0_ovl07(ShotObj* e) {
    damage_player(e);
    animate_object(e);
    if (--e->ext.shot_0C.unk90 == -1) {
        func_800FEBCC_ovl07(e, e->base.x_pos.i.hi, e->base.y_pos.i.hi, 5);
        func_800FEBCC_ovl07(e, e->base.x_pos.i.hi, e->base.y_pos.i.hi, 6);
        e->base.unk4 = 2;
    }
}
