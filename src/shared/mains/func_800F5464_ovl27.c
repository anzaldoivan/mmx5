#include "types.h"
#include "mmx5/globals.h"

void func_800F5464_ovl27(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        obj->base.unk4 = 2;
    } else if (--obj->ext.main_10.unk7E == 0) {
        ((s32(*)())func_8004FD90)(obj, 1, 0x20, 0x20);
        obj->ext.main_10.unk7E = 5;
    }
}
