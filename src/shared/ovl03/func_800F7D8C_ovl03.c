#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F7D8C_ovl03(MainObj* obj) {
    if (++obj->ext.main_ovl03_5.unk7C == 20) {
        if (obj->ext.main_ovl03_5.unk8E == 2) {
            obj->x_speed = 0x30000;
        } else {
            obj->x_speed = -0x30000;
        }
        obj->ext.main_ovl03_5.unk7C = 1;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
