#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl12.h"

void func_800F0470_ovl12(MainObj* obj) {
    if (++obj->ext.main_ovl12_2.unk7C == 100) {
        set_animation(obj, 9);
    }
    if (obj->unk46 == 0) {
        set_animation(obj, 1);
        obj->base.unk5 = D_800F1F94_ovl12[obj->ext.main_ovl12_2.unk86]
                                         [obj->ext.main_ovl12_2.unk87++];
        obj->base.unk6 = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
