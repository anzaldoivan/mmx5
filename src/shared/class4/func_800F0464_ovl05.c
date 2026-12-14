#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"

void func_800F0464_ovl05(MainObj* obj) {
    set_animation(obj, 4);
    obj->unk67 = 1;
    obj->x_speed = 0x10000;
    obj->y_speed = -0x2000;
    obj->gravity = 0x200;
    obj->base.unk6++;
}
