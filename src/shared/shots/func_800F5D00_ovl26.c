#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl26.h"

void func_800F5D00_ovl26(ShotObj* obj) {
    animate_object(obj);
    if (obj->ext.shot_17.unk7C[7] == 0) {
        set_animation(obj, 2);
        obj->base.unk5 = 1;
        obj->base.unk6 = 0;
        obj->unk20 = 0;
        obj->unk28 = 0;
        obj->unk24 = 0;
        obj->unk2C = 0x1000;
        obj->unk68 = D_800F9654_ovl26;
    }
}
