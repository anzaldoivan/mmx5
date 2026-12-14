#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F6624_ovl01(Class5Obj* obj) {
    animate_object(obj);
    if (--obj->ext.class5_ovl01_1.unk7C == -1) {
        obj->base.unk6++;
    }
}
