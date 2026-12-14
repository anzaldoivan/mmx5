#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl02.h"
#include "mmx5/graphics.h"

void func_800EF5D8_ovl02(MainObj* o) {
    s32 v = o->x_speed;

    o->y_speed = 0;
    o->gravity = 0;
    o->ext.main_30.unk80 = v;
    if (v > 0) {
        if (o->base.x_pos.i.hi >=
            o->ext.main_30.unk7C + (D_800F43AC_ovl02 + o->base.unk2)->x) {
            o->x_speed = -v;
            o->ext.main_30.unk8A = 0;
            o->ext.main_30.unk8B = 3;
            set_animation(o, 3);
        }
    } else {
        if (o->ext.main_30.unk7C - (D_800F43AC_ovl02 + o->base.unk2)->x >=
            o->base.x_pos.i.hi) {
            o->x_speed = -v;
            o->ext.main_30.unk8A = 0;
            o->ext.main_30.unk8B = 4;
            set_animation(o, 4);
        }
    }
    if (o->x_speed != o->ext.main_30.unk80 || o->base.unk7) {
        if (o->base.unk7) {
            o->x_speed = 0xFFFF0000;
            o->base.unk7 = 0;
            o->ext.main_30.unk8A = 0;
            o->ext.main_30.unk8B = 4;
            o->ext.main_30.unk7C += 0x50;
        }
        // !FAKE: 1-byte write of unk84
        *(u8*)&o->ext.main_30.unk84 = 0x3C;
        set_animation(o, 1);
    }
}
