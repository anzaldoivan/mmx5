#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

extern void func_8004FF94(s32, s32, s32, s32);

void func_800F448C_ovl09(ShotObj* o) {
    ShotObj* p;

    if (o->unk15 == 0) {
        o->base.x_pos.i.hi =
            ((ShotObj*)o->ext.shot_10.unk7C)->base.x_pos.i.hi - 0x90;
    } else {
        o->base.x_pos.i.hi =
            ((ShotObj*)o->ext.shot_10.unk7C)->base.x_pos.i.hi + 0x90;
    }
    o->base.y_pos.i.hi =
        ((ShotObj*)o->ext.shot_10.unk7C)->base.y_pos.i.hi + 0xC;
    switch ((s8)o->base.unk5) {
    case 0:
        if (o->unk45 == 1) {
            o->unk50 = D_800FAE84_ovl09;
        }
        p = o->ext.shot_10.unk7C;
        if ((s8)p->base.unk6 == 4) {
            set_animation(o, 3);
            o->unk50 = 0;
            o->base.unk5 += 1;
        } else if ((s8)p->base.unk5 == 11 || (s8)p->base.unk4 == 2) {
            o->unk50 = 0;
            o->base.unk6 = 0;
            o->base.unk5 += 2;
        }
        if ((++o->base.unk6 & 7) == 0) {
            if (o->unk15 == 0) {
                func_8004FF94(0, D_800FB664_ovl09, o->base.y_pos.i.hi, 0);
            } else {
                func_8004FF94(0, D_800FB666_ovl09, o->base.y_pos.i.hi, 0);
            }
        }
        func_8002D9EC(o, 0xC8, 0x20);
        break;
    case 1:
        if (o->unk46 == 0) {
            o->base.unk4++;
        }
        func_8002D9EC(o, 0xC8, 0x20);
        break;
    case 2:
        if ((s8)++o->base.unk6 == 10) {
            o->base.unk4++;
        }
        if ((s8)o->base.unk6 & 1) {
            func_8002D9EC(o, 0xC8, 0x20);
        }
        break;
    }
    animate_object(o);
    apply_object_motion(o);
    damage_player(o);
}

extern void func_8004FF94(s32, s32, s32, s32);

void func_800F46B4_ovl09(ShotObj* o) {
    ShotObj* p;

    if (o->unk15 == 0) {
        o->base.x_pos.i.hi =
            ((ShotObj*)o->ext.shot_10.unk7C)->base.x_pos.i.hi + 4;
    } else {
        o->base.x_pos.i.hi =
            ((ShotObj*)o->ext.shot_10.unk7C)->base.x_pos.i.hi - 4;
    }
    o->base.y_pos.i.hi =
        ((ShotObj*)o->ext.shot_10.unk7C)->base.y_pos.i.hi + 0x78;
    switch ((s8)o->base.unk5) {
    case 0:
        if (o->unk45 == 1) {
            o->unk50 = D_800FAE88_ovl09;
        }
        p = o->ext.shot_10.unk7C;
        if ((s8)p->base.unk6 == 4) {
            set_animation(o, 5);
            o->unk50 = 0;
            o->base.unk5 += 1;
        } else if ((s8)p->base.unk5 == 11 || (s8)p->base.unk4 == 2) {
            o->unk50 = 0;
            o->base.unk6 = 0;
            o->base.unk5 += 2;
        }
        if ((++o->base.unk6 & 7) == 0) {
            func_8004FF94(0, o->base.x_pos.i.hi, D_800FB668_ovl09, 0);
        }
        func_8002D9EC(o, 0x20, 0xC8);
        break;
    case 1:
        if (o->unk46 == 0) {
            o->base.unk4++;
        }
        func_8002D9EC(o, 0x20, 0xC8);
        break;
    case 2:
        if ((s8)++o->base.unk6 == 10) {
            o->base.unk4++;
        }
        if ((s8)o->base.unk6 & 1) {
            func_8002D9EC(o, 0x20, 0xC8);
        }
        break;
    }
    animate_object(o);
    apply_object_motion(o);
    damage_player(o);
}
