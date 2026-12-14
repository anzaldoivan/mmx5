#include "types.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl00.h"

void func_800F0028_ovl00(MainObj* e) {
    s32 d;

    move_object(e);
    d = g_Player.x_pos.i.hi - e->base.x_pos.i.hi;
    if (d >= 0 ? d < 0x20 : e->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0x20) {
        set_animation(e, 2);
        e->base.unk6++;
        D_1F80004C.scr->unk86 = (random_byte() & 7) + 1;
    }
}

#define G D_1F80004C.bytes

void func_800F00B8_ovl00(MainObj* obj) {
    move_object(obj);
    if (--G[0x86] == 0xFF) {
        obj->base.unk6++;
    }
}

void func_800F0118_ovl00(Class5Obj* obj) {
    if (obj->unk45 == 1) {
        obj->unk68 = D_800FA778_ovl00;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        D_1F80004C.scr1090->unk86 = 0x28;
    } else {
        move_object(obj);
    }
}
