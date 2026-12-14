#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

void func_800F029C_ovl05(MainObj* obj) {
    obj->unk67 = 1;
    set_animation(obj, 3);
    obj->y_speed = 0;
    obj->gravity = 0x400;
    obj->base.unk6++;
}
