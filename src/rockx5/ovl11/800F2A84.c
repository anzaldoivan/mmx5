#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl11.h"

#define D_8007BD4C D_800F9B64_ovl11

#define func_800532E0 func_800F2A84_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2AC0_ovl11(u8* obj) {
    animate_object(obj);
    ((s32(*)())apply_object_motion)(obj);
    if (obj[0x70] & 8) {
        if (D_1F80004C.bytes[0x80] == 4) {
            set_animation(obj, 0x17);
        } else {
            set_animation(obj, 0x18);
        }
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[6]++;
    }
}

void train_soldier_fall_land_ovl11(MainObj* obj) {
    s32 v;

    animate_object(obj);
    if (obj->unk46 == 0) {
        v = 2;
        if (D_1F80004C.bytes[0x85] == 2) {
            v = 7;
        }
        obj->base.unk5 = v;
        obj->base.unk6 = 0;
        obj->unk67 = 0;
    }
}
