#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800FA3F0_ovl01(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_ovl01_5.unk7C == 0) {
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
    }
}
