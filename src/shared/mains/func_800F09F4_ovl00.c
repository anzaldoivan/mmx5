#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"

void func_800F09F4_ovl00(MainObj* e) {
    if (D_1F80004C.scr09f4->unk90 == 0) {
        e->hurt_box = 0;
        e->terrain_box = 0;
        e->unk15 = D_1F80004C.scr09f4->unk80->unk15;
        e->base.x_pos.u.hi = D_1F80004C.scr09f4->unk80->unkA;
        e->base.y_pos.u.hi = D_1F80004C.scr09f4->unk80->unkE;
        e->base.unk6++;
    }
}

#define CTX (D_1F80004C.bytes)
#define CTX80 (*(u8**)(CTX + 0x80))

void func_800F0A84_ovl00(MainObj* obj) {
    s8 t;

    if (CTX[0x90] == 0) {
        obj->base.x_pos.u.hi = *(u16*)(CTX80 + 0xA);
        obj->base.y_pos.u.hi = *(u16*)(CTX80 + 0xE);
        t = *(s8*)(CTX80 + 0x45);
        if (t == 2) {
            set_animation(obj, 3);
        } else if (t == 1) {
            obj->base.unk5 = 2;
            obj->base.unk6 = 0;
            obj->hurt_box = D_800FA75C_ovl00;
            obj->terrain_box = D_800FA77C_ovl00;
        }
    }
}
