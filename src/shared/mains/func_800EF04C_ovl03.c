#include "types.h"
#include "mmx5/object.h"

void func_800EF04C_ovl03(MainObj* arg0) {
    if (*(s8*)&arg0->unk67 == 0 && !(arg0->collision_flags & 8)) {
        arg0->base.unk5 = 3;
        arg0->base.unk6 = 0;
        arg0->y_speed = 0;
        arg0->gravity = 0x2000;
        arg0->unk67 = 1;
    }
}
