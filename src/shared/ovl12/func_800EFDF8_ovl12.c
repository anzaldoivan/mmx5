#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl12.h"

void func_800EFDF8_ovl12(MainObj* obj) {
    set_animation(obj, 1);
    obj->ext.main_ovl12_4.unk85 = 0x3C;
    obj->base.unk6++;
}

void func_800EFE34_ovl12(Ovl12Obj* obj) {
    if (obj->unk85 == 0) {
        obj->unk5 = D_800F1F94_ovl12[obj->unk86][obj->unk87];
        obj->unk6 = 0;
        obj->unk87++;
    } else {
        obj->unk85--;
    }
}
