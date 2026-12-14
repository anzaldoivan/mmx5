#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"

extern void func_800F4AFC_ovl00(ShotObj*);

void func_800F47D0_ovl00(ShotObj* o) {
    s32 idx;

    if (g_camera_x + 0x1A0 < o->base.x_pos.i.hi) {
        idx = (g_Player.x_pos.i.hi - 0xD67) / 320;
        switch (idx) {
        case 0:
        case 1:
            o->ext.shot_0E.unk85 = 15;
            o->ext.shot_0E.unk80 = 0;
            break;
        case 2:
            o->ext.shot_0E.unk85 = 0;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85 + 1].y;
            break;
        case 3:
        case 4:
            o->ext.shot_0E.unk85 = 7;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85 + 1].y;
            break;
        }
    }
    if (o->ext.shot_0E.unk80 == 0) {
        if (o->ext.shot_0E.unk85 == 0 && o->unk72 == 0 &&
            g_Player.x_pos.i.hi < o->base.x_pos.i.hi + 0x40) {
            o->unk20 = 0;
            o->unk24 = 0;
            return;
        }
        o->ext.shot_0E.unk85++;
        if (o->ext.shot_0E.unk85 == 16) {
            o->ext.shot_0E.unk85 = 0;
            set_animation(o, 1);
            o->base.x_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85].x;
            o->base.y_pos.i.hi = D_800FAEE0_ovl00[o->ext.shot_0E.unk85].y;
            func_800F4AFC_ovl00(o);
            return;
        }
        func_800F4AFC_ovl00(o);
        if (o->unk72 & 8) {
            if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].a == 0) {
                if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 5);
                } else {
                    set_animation(o, 6);
                }
            }
            if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].b == 0) {
                if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 8);
                } else {
                    set_animation(o, 7);
                }
            }
        } else {
            if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].a == 0) {
                if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 1);
                } else {
                    set_animation(o, 2);
                }
            }
            if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].b == 0) {
                if (D_800FAEE0_ovl00[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 4);
                } else {
                    set_animation(o, 3);
                }
            }
        }
    }
    o->ext.shot_0E.unk80--;
}
