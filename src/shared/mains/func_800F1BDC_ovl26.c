#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl26.h"

void func_800F1BDC_ovl26(MainObj* o) {
    set_animation(o, 0);
    *(s32*)&o->hurt_box = 0;
    *(s32*)&o->attack_box = 0;
    o->x_speed = 0;
    o->y_speed = 0;
    o->ext.main_17.unk7C = 0x3C;
    if (g_Player.x_pos.i.hi - background_objects.h[5] >= 0xA1) {
        o->unk15 = 0x40;
        D_1F80004C.scr84->unk84 = 0;
        o->base.x_pos.i.hi = background_objects.h[5] + 0x40;
        o->base.unk6++;
    } else {
        o->unk15 = 0;
        D_1F80004C.scr84->unk84 = 1;
        o->base.x_pos.i.hi = background_objects.h[5] + 0x100;
        o->base.unk6++;
    }
}

void func_800F1C98_ovl26(MainObj* o) {
    s8 v;

    if (D_1F80004C.scr84->unk84 == 0) {
        o->base.x_pos.i.hi = g_camera_x + 0x40;
    } else {
        o->base.x_pos.i.hi = g_camera_x + 0x100;
    }
    if (o->unk45 != 0) {
        set_animation(o, 1);
        o->hurt_box = &D_800F95B4_ovl26;
        o->attack_box = &D_800F95B0_ovl26;
        v = 3;
        if (D_1F80004C.scr84->unk84 == 0) {
            v = 2;
        }
        o->base.unk6 = v;
    }
}
