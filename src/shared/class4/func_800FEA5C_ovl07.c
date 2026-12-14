#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800FEA5C_ovl07(Class4Obj* obj) {
    if (obj->ext.class4_1E.unk45 == 6) {
        obj->base.unk4 = 2;
        return;
    }
    if (obj->base.unk2 == 5) {
        obj->base.x_pos.u.hi -= 0x10;
    } else {
        obj->base.x_pos.u.hi += 0x10;
    }
    animate_object(obj);
}
