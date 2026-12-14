#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

void func_800F53A4_ovl09(MainObj* o) {
    if (o->base.unk2 == 1) {
        o->unk18.w = o->base.x_pos.val;
        o->unk1C.w = o->base.y_pos.val;
        o->base.on_screen = 0;
        D_800FAD88_ovl09[(s8)o->base.unk4](o);
        func_8002FB58(o);
    } else {
        o->unk18.w = o->base.x_pos.val;
        o->unk1C.w = o->base.y_pos.val;
        o->base.on_screen = 0;
        D_800FAD94_ovl09[(s8)o->base.unk4](o);
        func_8002FB58(o);
    }
}
