#include "types.h"
#include "mmx5/globals.h"

void func_800F2258_ovl00(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        obj->ext.main_10.unk7C = 2;
        obj->base.unk4 = 3;
    } else if (--obj->ext.main_10.unk7E == 0) {
        obj->base.on_screen = 0;
        func_8004FD90(obj, 1, 0x20, 0x20);
        obj->ext.main_10.unk7E = 5;
    }
}
