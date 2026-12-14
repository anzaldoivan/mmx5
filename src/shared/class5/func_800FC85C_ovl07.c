#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800FC85C_ovl07(Class5Obj* obj) {
    set_animation(obj, 4);
    D_1F80004C.bytes[0x8E] = 1;
    obj->base.unk6++;
}

void func_800FC8A0_ovl07(Class5Obj* self) {
    if (--self->ext.class5_ovl07_4.unk7C == -1) {
        func_800FB030_ovl07(self);
    }
}
