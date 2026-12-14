#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

void func_800F866C_ovl03(MainObj* o) {
    o->unk18.w = o->base.x_pos.val;
    o->unk1C.w = o->base.y_pos.val;
    o->base.on_screen = 0;
    switch (o->base.unk2) {
    case 1:
        ((void (*)(u8*))D_800FA1E8_ovl03[*(s8*)&o->base.unk4])(o);
        break;
    case 2:
        ((void (*)(u8*))D_800FA1F4_ovl03[*(s8*)&o->base.unk4])(o);
        break;
    case 3:
        ((void (*)(u8*))D_800FA200_ovl03[*(s8*)&o->base.unk4])(o);
        break;
    case 4:
        ((void (*)(u8*))D_800FA20C_ovl03[*(s8*)&o->base.unk4])(o);
        break;
    }
    func_8002FB58(o);
}
