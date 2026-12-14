#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern s16 func_8001FF18(void*, s32);

void func_800F3178_ovl24(u8* arg0) {
    Class6Obj* p;

    func_8002C50C();
    func_8001FF18(D_80070F7C, 0);
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xE;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0x3E;
        p->base.unk2 = 0;
    }
    arg0[1]++;
}
