#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F2870_ovl00(ShotObj* obj) {
    set_animation(obj, 0x10);
    D_1F80004C.bytes[0x8A] = 1;
    obj->base.unk6++;
}
