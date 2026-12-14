#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800EFE4C_ovl05(MainObj* arg0) {
    func_8004D4F4(6, D_800F52B4_ovl05, arg0);
    arg0->base.on_screen = 0;
    arg0->ext.main_10.unk7C = 0xF;
    arg0->ext.main_10.unk7E = 5;
    arg0->base.unk4 = 5;
}

void func_800EFE98_ovl05(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        obj->base.unk4 = 2;
    } else if (--obj->ext.main_10.unk7E == 0) {
        ((s32(*)())func_8004FD90)(obj, 1, 0x20, 0x10);
        obj->ext.main_10.unk7E = 5;
    }
}
