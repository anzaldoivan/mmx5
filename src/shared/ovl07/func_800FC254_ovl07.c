#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl07.h"
#include "mmx5/graphics.h"
#include "addr.h"

extern void func_800FCB98_ovl07(MainObj*, s16, s16, u8);

void func_800FC254_ovl07(MainObj* e) {
    s16 t;

    func_800FC9E0_ovl07(e);
    set_animation(e, 2);
    D_1F80004C.bytes[0x92] = 1;
    func_800FCB98_ovl07(e, e->base.x_pos.i.hi, e->base.y_pos.i.hi, 2);
    switch ((s8)e->base.unk5) {
    case 6:
        t = 0x28;
        break;
    case 12:
        t = 0x50;
        break;
    case 13:
        t = 0x78;
        break;
    case 14:
        t = 0xA0;
        break;
    default:
        goto end; // !FAKE: skips the timer store, as the target branches to the tail
    }
    e->ext.main_ovl07_1.unk7C = t;
end:
    e->base.unk6++;
}

#define G D_1F80004C.bytes

void func_800FC308_ovl07(MainObj* self) {
    if (--self->ext.main_ovl07_2.unk7C == -1) {
        G[0x92] = 0;
        func_800FB030_ovl07(self);
    }
}
