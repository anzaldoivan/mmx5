#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F0E40_ovl05(MainObj* a0) {
    if (a0->base.unk2 != 0) {
        a0->base.on_screen = 0;
        func_8004D4F4(3, D_800F5374_ovl05, a0);
        func_8004FD24(a0);
    }
    a0->base.unk4 = 2;
}
