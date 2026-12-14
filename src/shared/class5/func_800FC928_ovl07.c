#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl07.h"
#include "mmx5/globals.h"

void func_800FC928_ovl07(Class5Obj* obj) {
    obj->unk54.p = D_80101808_ovl07;
    obj->unk50 = D_80101804_ovl07;
    D_1F80004C.bytes[0x92] = 0;
    set_animation(obj, 0x16);
    // !FAKE: 2-byte write of unk7C
    *(s16*)&obj->ext.class5_0A.unk7C = 40;
    obj->base.unk6++;
}

void func_800FC988_ovl07(Class5Obj* obj) {
    animate_object(obj);
    if (--obj->ext.class5_ovl07_5.unk7C == -1) {
        D_1F80004C.bytes[0x88] = 0x3C;
        func_800FB030_ovl07(obj);
    }
}
