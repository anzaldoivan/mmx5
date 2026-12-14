#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

void func_800FD9C0_ovl07(ShotObj* e) {
    animate_object(e);
    if ((s8)e->base.unk7 == 0) {
        e->ext.shot_0C.unk90 = 60;
        e->base.unk7++;
    } else if ((s8)e->base.unk7 == 1) {
        if (e->ext.shot_0C.unk90 & 1) {
            e->base.on_screen = 1;
        } else {
            e->base.on_screen = 0;
        }
        if (--e->ext.shot_0C.unk90 == -1) {
            e->base.unk4 = 2;
        }
    }
}

void func_800FDA54_ovl07(ShotObj* e) {
    if (e->ext.shot_0C.unk8E != 0 &&
        ((ShotObj*)e->ext.shot_0C.unk7C)->ext.shot_0C.unk8E == 2) {
        e->unk24 = 0x18000;
        e->unk20 = 0;
        e->ext.shot_0C.unk8E = 0;
        e->base.unk5 = 4;
        e->base.unk6 = 0;
        return;
    }
    D_80101E80_ovl07[(s8)e->base.unk6](e);
}
