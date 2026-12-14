#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"
#include "addr.h"

void func_800F2B28_ovl00(ShotObj* obj) {
    set_animation(obj, 10);
    obj->base.unk6++;
}

void func_800F2B5C_ovl00(ShotObj* obj) {
    if (obj->unk45 == 2) {
        func_800F2EA4_ovl00(obj, 1);
        obj->base.unk6++;
    }
}

void func_800F2BA4_ovl00(ShotObj* arg0) {
    if (arg0->unk45 == 3) {
        arg0->base.unk6++;
    }
}

void func_800F2BCC_ovl00(ShotObj* obj) {
    if ((s8)(*(u8*)&obj->unk45) == 1) {
        func_800F2EA4_ovl00(obj, 0);
        set_animation(obj, 8);
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x8A] = 0;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
    }
}
