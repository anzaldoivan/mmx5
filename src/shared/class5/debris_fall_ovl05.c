#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

extern s32 is_far_off_screen(u8* a0);

void debris_fall_ovl05(Class5Obj* obj) {
    if (is_far_off_screen(obj) == 0) {
        apply_object_motion(obj);
        animate_object(obj);
        obj->base.on_screen ^= 1;
        if (obj->base.on_screen != 0) {
            is_on_screen(obj);
        }
    } else {
        ZeroObjectState(obj);
    }
}
