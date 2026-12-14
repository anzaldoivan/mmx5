#include "types.h"
#include "mmx5/object.h"

void func_800F7360_ovl28(VisualObj* obj, X5Arg* arg) {
    if (obj->ext.visual_13.unk54 != 0) {
        obj->ext.visual_13.unk54--;
    } else {
        obj->ext.visual_13.unk54 = 3;
        obj->base.x_pos.val = obj->ext.visual_13.unk5C->unk18;
        obj->base.y_pos.val = obj->ext.visual_13.unk5C->unk1C;
    }
    if (arg->unk9A < 0) {
        obj->base.unk5++;
    }
}

void func_800F73C8_ovl28(VisualObj* a0, u8* a1) {
    if (*(signed char*)(a1 + 0x9A) > 0) {
        a0->ext.visual_13.unk54 = 3;
        a0->ext.visual_13.unk56 = 8;
        a0->ext.visual_13.unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 0x8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk4 = 1;
        a0->base.unk5 = 0;
    } else if (a0->ext.visual_13.unk56 != 0) {
        (a0->ext.visual_13.unk56)--;
        if (a0->ext.visual_13.unk56 & 1) {
            u8* p = a0->ext.visual_13.unk5C;
            a0->base.x_pos.val = *(s32*)(p + 0x18);
            a0->base.y_pos.val = *(s32*)(p + 0x1C);
        }
    } else {
        (a0->base.unk5)++;
    }
}

void func_800F7478_ovl28(VisualObj* a0, u8* a1) {
    s32* p;

    if (*(signed char*)(a1 + 0x9A) > 0) {
        a0->ext.visual_13.unk54 = 3;
        a0->ext.visual_13.unk56 = 8;
        a0->ext.visual_13.unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk4 = 1;
        a0->base.unk5 = 0;
        return;
    }
    if (a0->ext.visual_13.unk58 != 0) {
        p = a0->ext.visual_13.unk5C;
        a0->base.x_pos.val = p[6];
        a0->base.y_pos.val = p[7];
        a0->ext.visual_13.unk58 -= 1;
    } else {
        a0->base.on_screen = 0;
        a0->base.unk4 = 0;
        if (a0->base.unk2 == 2) {
            a1[0x9A] = 0;
        }
    }
}
