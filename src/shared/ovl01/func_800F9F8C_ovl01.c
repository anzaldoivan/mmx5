#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl01.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F9F8C_ovl01(u8* arg0) {
    *(u8**)(arg0 + 0x50) = D_800FD57C_ovl01;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl01;
    if (--*(s16*)(arg0 + 0x7C) == 0) {
        arg0[5] = 3;
        arg0[6] = 0;
    }
}

void func_800F9FCC_ovl01(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 != 0) {
        set_animation(obj, 0);
        func_800FB308_ovl01(obj);
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
    }
}
