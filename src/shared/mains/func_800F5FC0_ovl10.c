#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl10.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F5FC0_ovl10(MainObj* obj) {
    set_animation(obj, 1);
    obj->base.unk6 = 1;
}

void func_800F5FF0_ovl10(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 == 1) {
        set_animation(obj, 0);
        obj->ext.main_00.unk7C = 0x78;
        obj->base.unk6 = 4;
    }
}

void func_800F603C_ovl10(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        obj->base.unk5 =
            D_800FBE00_ovl10
                .u[++obj->ext.main_23.unk88 +
                   (obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) * 5];
        obj->base.unk6 = 0;
    }
}
