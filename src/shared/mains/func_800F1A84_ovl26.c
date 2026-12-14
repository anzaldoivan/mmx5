#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F1A84_ovl26(MainObj* o) {
    s32 d;

    o->base.on_screen = 0;
    d = o->base.x_pos.i.hi - (s16)background_objects.t.unkA;
    if (d < 0x20) {
        return;
    }
    if (d >= 0x121) {
        return;
    }
    d = o->base.y_pos.i.hi - (s16)background_objects.t.unkE;
    if (d < 0x20) {
        return;
    }
    if (d >= 0xD1) {
        return;
    }
    if (g_Player.x_pos.i.hi < o->base.x_pos.i.hi) {
        o->unk15 = 0;
    } else {
        o->unk15 = 0x40;
    }
    set_animation(o, 0);
    o->hurt_box = 0;
    o->attack_box = 0;
    o->base.unk6++;
}

void func_800F1B38_ovl26(MainObj* obj) {
    if (obj->unk45 != 0) {
        set_animation(obj, 2);
        obj->base.unk6++;
    }
}

void func_800F1B80_ovl26(MainObj* arg0) {
    if (arg0->unk45 != 0) {
        arg0->base.unk5 = 3;
        arg0->base.unk6 = 0;
    }
}
