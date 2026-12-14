#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl02.h"
#include "mmx5/graphics.h"

void func_800EF714_ovl02(ShotObj* o) {
    s32 v;

    v = o->unk24;
    o->unk20 = 0;
    o->unk28 = 0;
    o->ext.shot_0E.unk80 = v;
    if (v > 0) {
        if (o->ext.shot_0E.unk7E -
                ((EffectsEnt*)((u8*)D_800F43AC_ovl02 + o->base.unk2 * 12))
                    ->unk8 >=
            o->base.y_pos.i.hi) {
            o->unk24 = -v;
            o->ext.shot_0E.unk8A = 0;
            o->ext.shot_0E.unk8B = 2;
            set_animation(o, 2);
        }
    } else {
        if (o->base.y_pos.i.hi >=
            o->ext.shot_0E.unk7E +
                ((EffectsEnt*)((u8*)D_800F43AC_ovl02 + o->base.unk2 * 12))
                    ->unk8) {
            o->unk24 = -v;
            o->ext.shot_0E.unk8A = 0;
            o->ext.shot_0E.unk8B = 1;
            set_animation(o, 1);
        }
    }
    if (o->unk24 != o->ext.shot_0E.unk80) {
        o->ext.shot_0E.unk84 = 0x3C;
        set_animation(o, 1);
    }
}
