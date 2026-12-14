#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl11.h"

void func_800F2BEC_ovl11(Ob5* o) {
    animate_object(o);
    if (o->b45 != 0) {
        o->b6++;
    }
}

void func_800F2C30_ovl11(u8* obj) {
    s32 v;

    animate_object(obj);
    ((s32(*)())apply_object_motion)(obj);
    if (*(s32*)(obj + 0x24) < 0) {
        D_1F80004C.bytes[0x80] = 4;
        set_animation(obj, 9);
        v = 3;
        obj[5] = v;
        v = 0x4200;
        *(s32*)(obj + 0x2C) = v;
        v = -1;
        obj[6] = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = v;
    }
}

void func_800F2CA8_ovl11(MainObj* obj) {
    animate_object(obj);
    if (++D_1F80004C.bytes[0x81] == 60) {
        set_animation(obj, 1);
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800F9B74_ovl11

#define func_800532E0 func_800F2D0C_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
