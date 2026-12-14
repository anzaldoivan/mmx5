#include "types.h"
#include "mmx5/object.h"

void func_800F7288_ovl28(VisualObj* a0, VisualObj* a1) {
    a0->ext.visual_0B.unk54 = 3;
    a0->ext.visual_0B.unk56 = 8;
    a0->ext.visual_0B.unk58 = (5 - a0->base.unk2) * 2;
    a0->base.x_pos.val = a1->base.x_pos.val;
    a0->base.y_pos.val = a1->base.y_pos.val;
    a0->base.unk4 = 1;
    a0->base.unk5 = 0;
}
