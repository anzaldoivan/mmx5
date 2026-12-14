#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"

extern s32 func_800FD530_ovl07(ShotObj*, s32);

void func_800FE74C_ovl07(ShotObj* o) {
    animate_object(o);
    move_object(o);
    if (func_800FD530_ovl07(o, 1) != 0) {
        o->base.on_screen = 0;
        o->base.x_pos.u.hi = o->ext.shot_0C.unk92;
        if ((u8)o->ext.shot_0C.unk8D == 0) {
            set_animation(o, 0xE);
        } else {
            set_animation(o, 0x18);
        }
        o->ext.shot_0C.unk8E = 1;
        o->base.unk6 = 3;
        return;
    }
    ((s32(*)())func_8002FB58)(o);
    if (!(o->unk70 & 1)) {
        return;
    }
    if ((u8)o->ext.shot_0C.unk8D == 0) {
        set_animation(o, 9);
    } else {
        set_animation(o, 0x18);
    }
    o->unk67 = 0;
    o->unk20 = 0;
    o->unk24 = 0;
    o->base.unk6++;
}

void func_800FE830_ovl07(Class5Obj* o) {
    s32 one = o->unk45;

    if (one == 1) {
        if (o->ext.class5_05.unk8D == 0) {
            o->base.x_pos.u.hi += 12;
            set_animation(o, 14);
        }
        o->unk68 = D_80101DD0_ovl07;
        o->unk50 = D_80101DB8_ovl07;
        o->unk54.p = D_80101DC4_ovl07;
        o->ext.class5_05.unk8D = one;
        o->unk15 = 0;
        if (o->ext.class5_05.unk88 == 0) {
            o->ext.class5_05.unk8C = one;
            o->base.unk5 = 0;
        } else {
            o->ext.class5_05.unk8C = 0;
            o->base.unk5 = one;
        }
        o->base.unk6 = 0;
    } else {
        animate_object(o);
    }
}

void func_800FE8E4_ovl07(ShotObj* o) {
    if (o->unk45 == 2) {
        o->unk68 = D_80101DD0_ovl07;
        o->unk50 = D_80101DB8_ovl07;
        o->unk54.p = D_80101DC4_ovl07;
        o->ext.shot_0C.unk8D = 1;
        o->unk15 = 0;
        o->ext.shot_0C.unk8C = 1;
        o->base.unk5 = 0;
        o->base.unk6 = 0;
    }
    animate_object(o);
}
