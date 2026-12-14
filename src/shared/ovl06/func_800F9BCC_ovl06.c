#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl06.h"
#include "mmx5/graphics.h"

void func_800F9BCC_ovl06(MainObj* obj) {
    func_800FAEF8_ovl06(obj);
    set_animation(obj, 0x13);
    obj->attack_box = D_800FF1DC_ovl06.w;
    obj->hurt_box = D_800FF1E0_ovl06.w;
    if (obj->unk15 == 0) {
        obj->x_speed = 0xFFFDE9BE;
    } else {
        obj->x_speed = 0x21642;
    }
    obj->x_accel = 0;
    obj->y_speed = 0x85502;
    obj->gravity = 0x5CBD;
    obj->base.unk6++;
}
