#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

void func_800F2C6C_ovl00(ShotObj* obj) {
    if (obj->unk70 & 8) {
        obj->unk24 = 0;
        obj->unk2C = 0;
        obj->unk20 = 0;
        obj->unk28 = 0;
        obj->unk67 = 0;
        obj->base.unk6++;
    } else {
        apply_object_motion(obj);
    }
}
