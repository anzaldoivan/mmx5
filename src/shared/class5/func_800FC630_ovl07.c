#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#include "addr.h"
extern void func_800FCAD8_ovl07(Class5Obj*, s16, s16, u8, u8);

void func_800FC630_ovl07(Class5Obj* obj) {
    animate_object(obj);
    if (obj->unk45 == 1) {
        if (D_1F80004C.bytes[0x90] == 2) {
            func_800FCAD8_ovl07(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi,
                                8, 0);
        } else {
            func_800FCAD8_ovl07(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi,
                                7, 0);
        }
        obj->ext.class5_ovl07_2.unk7C = 0x3C;
        obj->base.unk6++;
    }
}
