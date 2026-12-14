#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F5528_ovl04(MainObj* o) {
    s32 base;

    if (--o->ext.main_23.unk7C == 0) {
        o->base.unk5 = 5;
        o->ext.main_23.unk90 *= -1;
        o->ext.main_23.unk8F ^= 1;
        if (o->ext.main_23.unk8F == 0) {
            set_animation(o, 3);
            base = 0;
            o->base.unk5 = 4;
            o->base.unk6 = 0;
        } else {
            base = 4;
        }
        o->ext.main_23.unk91 = random_byte() & 0xF;
        if (o->ext.main_23.unk91 < 5) {
            o->ext.main_23.unk91 = base;
        } else if (o->ext.main_23.unk91 < 8) {
            o->ext.main_23.unk91 = base + 1;
        } else if (o->ext.main_23.unk91 < 11) {
            o->ext.main_23.unk91 = base + 2;
        } else {
            o->ext.main_23.unk91 = base + 3;
        }
    }
    animate_object(o);
}

void func_800F55F8_ovl04(MainObj* obj) {
    s32 lim = 0xB0;

    if (g_stage.s != 12) {
        lim = 0xA0;
    }
    animate_object(obj);
    if (obj->base.y_pos.i.hi < lim) {
        obj->base.y_pos.i.hi += 1;
    } else if (lim < obj->base.y_pos.i.hi) {
        obj->base.y_pos.i.hi -= 1;
    } else {
        if (obj->unk46 == 0) {
            set_animation(obj, 3);
        }
        obj->ext.main_23.unk98 = 0;
        obj->ext.main_23.unk7C = 30;
        obj->base.unk6++;
    }
}

void func_800F56A0_ovl04(MainObj* obj) {
    animate_object(obj);
    if (obj->ext.main_23.unk7C != 0) {
        obj->ext.main_23.unk7C -= 1;
    } else {
        obj->ext.main_23.unk98 = 0;
        obj->base.unk5 = 5;
        obj->base.unk6 = 0;
    }
}
