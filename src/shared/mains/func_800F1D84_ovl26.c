#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F1D84_ovl26(MainObj* o) {
    if (D_1F80004C.scr84->unk86 == 0) {
        set_animation(o, 3);
    } else {
        set_animation(o, 3);
    }
    D_1F80004C.scr84->unk80 = o->base.x_pos.val;
    D_1F80004C.scr84->unk86++;
    if (D_1F80004C.scr84->unk84 == 0) {
        o->unk15 = 0x40;
        o->x_speed = g_Player.dash_speed;
        o->y_speed = 0;
    } else {
        o->unk15 = 0;
        o->x_speed = -g_Player.dash_speed;
        o->y_speed = 0;
    }
    o->base.unk6++;
}

void func_800F1E54_ovl26(MainObj* obj) {
    (*(u16*)&obj->ext.main_17.unk7C)++;
    if (*(u16*)&obj->ext.main_17.unk7C & 1) {
        obj->base.on_screen = 0;
    } else {
        obj->base.on_screen = 1;
    }
    if (obj->unk45 != 0) {
        if (D_1F80004C.bytes[0x86] >= 2) {
            obj->base.on_screen = 0;
            obj->base.unk4 = 3;
        } else {
            obj->base.on_screen = 0;
            obj->base.unk5 = 3;
            obj->base.unk6 = 0;
        }
    }
}
