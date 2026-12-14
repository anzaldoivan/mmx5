#include "types.h"
#include "mmx5/globals.h"

s32 func_800F2688_ovl02(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        obj->ext.main_10.unk7C = 2;
        obj->base.unk4 = 2;
    } else if (--obj->ext.main_10.unk7E == 0) {
        ((s32(*)())func_8004FD90)(obj, 1, 0x20, 0x20);
        obj->ext.main_10.unk7E = 5;
    }
}
