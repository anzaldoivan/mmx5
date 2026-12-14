#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F1A00_ovl26(MainObj* obj) {
    obj->unk42 &= 0x7FFF;
    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->base.unk4 = 2;
    }
}
