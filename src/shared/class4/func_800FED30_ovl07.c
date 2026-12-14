#include "types.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800FED30_ovl07(Class4Obj* o) {
    s8 st = o->base.unk6;
    u8 r;

    if (st == 0) {
        o->ext.class4_ovl07_3.unk24 = -0xA0000;
        o->ext.class4_ovl07_3.unk20 = 0;
        o->ext.class4_ovl07_3.unk28 = 0;
        o->ext.class4_ovl07_3.unk2C = 0;
        o->base.unk6++;
    } else if (st == 1) {
        if (g_stage.s != 12) {
            if (o->base.y_pos.i.hi < 0x519) {
                move_object(o);
            } else {
                r = random_byte() & 7;
                o->ext.class4_ovl07_3.unk54 = r;
                if (r == 0) {
                    o->ext.class4_ovl07_3.unk54 = st;
                }
                o->base.unk6++;
            }
        } else {
            if (o->base.y_pos.i.hi < 0xD9) {
                move_object(o);
            } else {
                r = random_byte() & 7;
                o->ext.class4_ovl07_3.unk54 = r;
                if (r == 0) {
                    o->ext.class4_ovl07_3.unk54 = st;
                }
                o->base.unk6++;
            }
        }
    } else if (st == 2) {
        if (--(*(s8*)&o->ext.class4_ovl07_3.unk54) == 0) {
            set_animation(o, 11);
            o->base.unk6++;
        } else {
            move_object(o);
        }
    } else if (st == 3) {
        if (o->ext.class4_ovl07_3.unk45 != 0) {
            o->base.unk4 = 2;
            o->base.on_screen = 0;
            return;
        }
    }
    func_8002D9EC(o, 0x20, 0x20);
    animate_object(o);
}
