#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F5CB8_ovl26(ShotObj* obj) {
    u8* sub = obj->ext.shot_17.unk7C;

    sub[7]++;
    animate_object(obj);
    obj->base.unk6++;
}
