#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"

void func_800F8584_ovl11(ShotObj* obj) {
    animate_object(obj);
    obj->unk24 = 0;
    obj->ext.shot_05.unk95 = 0;
    obj->base.unk6++;
}

void func_800F85BC_ovl11(ShotObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (is_off_screen(obj, 0x40, 0x40) == 1) {
        obj->base.unk4 = 2;
    }
}
