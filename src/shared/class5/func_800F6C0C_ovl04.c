#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl04.h"

void func_800F6C0C_ovl04(ShotObj* obj) {
    if (obj->ext.shot_22.unk93 & 8) {
        obj->unk50 = D_80101CDC_ovl04;
        obj->unk68 = D_80101CEC_ovl04;
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
        set_animation(obj, 0xC);
        if (obj->ext.shot_22.unk91 != 0) {
            obj->unk20 = -0x20000;
            obj->unk15 = 0;
            obj->base.x_pos.u.hi -= 6;
        } else {
            obj->unk20 = 0x20000;
            obj->unk15 = 0x40;
            obj->base.x_pos.u.hi += 6;
        }
        obj->unk24 = 0;
        obj->unk67 = 0;
    }
    animate_object(obj);
    move_object(obj);
}

void func_800F6CC0_ovl04(Class5Obj* obj) {
    animate_object(obj);
    obj->unk24 = 0x20000;
    *(s32*)&obj->unk68 = 0;
    obj->base.unk6 = 1;
}

void func_800F6CF8_ovl04(Class5Obj* a0) {
    move_object(a0);
    animate_object(a0);
    if (a0->base.y_pos.i.hi < 0x11) {
        a0->ext.class5_07.unk8F = 0x1E;
        a0->base.unk6 = 2;
    }
}

void func_800F6D44_ovl04(Class5Obj* e) {
    e->base.on_screen = 0;
    if (--e->ext.class5_07.unk8F == 0) {
        e->unk68 = D_80101CEC_ovl04;
        e->unk20 = 0;
        e->unk24 = -e->unk24;
        e->base.y_pos.i.hi = 0x20;
        e->base.x_pos.i.hi = e->ext.class5_07.unk8C;
        if (e->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
            e->ext.class5_07.unk91 = 0;
            e->unk15 = 0;
        } else {
            e->unk15 = 0x40;
            e->ext.class5_07.unk91 = 1;
        }
        set_animation(e, 0xB);
        e->ext.class5_07.unk88 = 0xE10;
        e->base.unk5 = 4;
        e->base.unk6 = 0;
    }
}
