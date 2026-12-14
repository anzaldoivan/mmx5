#include "types.h"
#include "mmx5/globals.h"

extern void func_80054440(u8* a0, s32 a1);

void fortress_cannon_explode_ovl11(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        func_80054440((u8*)obj, 8);
        obj->base.unk4++;
    } else if (--obj->ext.main_10.unk7E == 0) {
        func_8004FD90(obj, 1, 0x20, 0x20);
        obj->ext.main_10.unk7E = 5;
    }
}
