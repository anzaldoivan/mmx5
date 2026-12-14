#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/ovl09.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F4D20_ovl09(ShotObj* o) {
    s32 v;
    s16 ang;
    s32 dx;

    move_object(o);
    switch ((*(s8*)&o->base.unk5)) {
    case 0:
        if ((((s8*)o->ext.shot_ovl09_1.unk7C))[5] == 0xB ||
            (((s8*)o->ext.shot_ovl09_1.unk7C))[4] == 2) {
            o->unk20 = 0;
            o->unk24 = 0;
            *(s32*)&o->unk50 = 0;
            o->base.unk6 = 0;
            o->base.unk5 = 3;
        }
        v = o->unk20;
        if (v < 0) {
            if (o->base.x_pos.i.hi < *(u32*)&o->ext.shot_ovl09_1.unk8C) {
                o->base.x_pos.i.hi = o->ext.shot_ovl09_1.unk8C;
                o->unk20 = 0;
            }
        } else if (v > 0) {
            if (*(u32*)&o->ext.shot_ovl09_1.unk8C < o->base.x_pos.i.hi) {
                o->base.x_pos.i.hi = o->ext.shot_ovl09_1.unk8C;
                o->unk20 = 0;
            }
        }
        if (o->base.y_pos.i.hi >= D_800FB67A_ovl09) {
            o->base.y_pos.i.hi = D_800FB67A_ovl09;
            o->unk20 = 0;
            o->unk24 = 0;
            o->base.unk5++;
        }
        func_8002D9EC(o, 0x20, 0x20);
        break;
    case 1:
        if ((((s8*)o->ext.shot_ovl09_1.unk7C))[5] == 0xB ||
            (((s8*)o->ext.shot_ovl09_1.unk7C))[4] == 2) {
            o->unk20 = 0;
            o->unk24 = 0;
            *(s32*)&o->unk50 = 0;
            o->base.unk6 = 0;
            o->base.unk5 = 3;
        }
        if (--o->ext.shot_ovl09_1.unk84 == 0) {
            if ((o->ext.shot_ovl09_1.unk7C)[0x15] == 0) {
                dx = *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xE) -
                     o->base.y_pos.i.hi;
                ang = ratan2(dx, -(o->base.x_pos.i.hi + 0x1C) +
                                     *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xA));
                o->ext.shot_ovl09_1.unk8C =
                    *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xA) - 0x1C;
            } else {
                dx = *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xE) -
                     o->base.y_pos.i.hi;
                ang = ratan2(dx, -(o->base.x_pos.i.hi + -0x1C) +
                                     *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xA));
                o->ext.shot_ovl09_1.unk8C =
                    *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xA) + 0x1C;
            }
            o->unk20 = rcos(ang) * 0xC0;
            o->unk24 = -rsin(ang) * 0xC0;
            play_sound(2, 0x82, o);
            o->base.unk5++;
        }
        func_8002D9EC(o, 0x20, 0x20);
        break;
    case 2:
        if ((((s8*)o->ext.shot_ovl09_1.unk7C))[5] == 0xB ||
            (((s8*)o->ext.shot_ovl09_1.unk7C))[4] == 2) {
            o->unk20 = 0;
            o->unk24 = 0;
            *(s32*)&o->unk50 = 0;
            o->base.unk6 = 0;
            o->base.unk5 = 3;
        }
        v = o->unk20;
        if (v < 0) {
            if (o->base.x_pos.i.hi < *(u32*)&o->ext.shot_ovl09_1.unk8C) {
                o->base.x_pos.i.hi = o->ext.shot_ovl09_1.unk8C;
                o->unk20 = 0;
            }
        } else if (v > 0) {
            if (*(u32*)&o->ext.shot_ovl09_1.unk8C < o->base.x_pos.i.hi) {
                o->base.x_pos.i.hi = o->ext.shot_ovl09_1.unk8C;
                o->unk20 = 0;
            }
        }
        if (o->base.y_pos.i.hi <= *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xE)) {
            o->base.y_pos.i.hi = *(s16*)(o->ext.shot_ovl09_1.unk7C + 0xE);
            o->base.unk4++;
        }
        func_8002D9EC(o, 0x20, 0x20);
        break;
    case 3:
        if ((s8)++o->base.unk6 == 0x10) {
            o->base.unk4++;
        }
        if (o->base.unk6 & 1) {
            func_8002D9EC(o, 0x20, 0x20);
        }
        break;
    }
    animate_object(o);
    damage_player(o);
}
