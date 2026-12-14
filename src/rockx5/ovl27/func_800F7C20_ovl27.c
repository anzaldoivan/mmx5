#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl27.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F7C20_ovl27(ShotObj* o) {
    if (D_800FD5F8_ovl27[o->ext.shot_0E.unk85].a != 0) {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800FD5F8_ovl27[o->ext.shot_0E.unk85].x -
                (s16)D_800FD5F8_ovl27[o->ext.shot_0E.unk85 + 1].x);
    } else {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800FD5F8_ovl27[o->ext.shot_0E.unk85].y -
                (s16)D_800FD5F8_ovl27[o->ext.shot_0E.unk85 + 1].y);
    }
    o->unk20 = D_800FD5F8_ovl27[o->ext.shot_0E.unk85].a;
    o->unk24 = D_800FD5F8_ovl27[o->ext.shot_0E.unk85].b;
}
