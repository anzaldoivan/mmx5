#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F5524_ovl27(MainObj* obj) {
    MainsScr4* s = D_1F80004C.scr5308;
    u8 flag = s->unk86;

    if (flag == 2) {
        s->unk86 = 0;
        set_animation(obj, 1);
        obj->base.unk6 = flag;
        return;
    }
    set_animation(obj, 0);
    obj->ext.main_1D.unk7C = 0x5A;
    obj->ext.main_1D.unk7E = 0x28;
    obj->base.unk6++;
}
