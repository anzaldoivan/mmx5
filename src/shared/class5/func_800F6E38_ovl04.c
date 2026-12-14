#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F6E38_ovl04(ShotObj* obj) {
    if (obj->ext.shot_ovl04_1.unk8F != 0) {
        obj->ext.shot_ovl04_1.unk8F--;
        animate_object(obj);
    } else {
        ZeroObjectState(obj);
    }
}
