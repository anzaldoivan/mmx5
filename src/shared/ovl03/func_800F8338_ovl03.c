#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F8338_ovl03(MainObj* obj) {
    if (obj->collision_flags & 8) {
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->ext.main_ovl03_8.unk7C = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
