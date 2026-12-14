#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

extern void func_80017348(u8* a0, s32 a1, s32 a2);

void func_80050D04(VisualObj* obj) {
    s32 big;

    big = 0;
    if (obj->base.unk2 == 0) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x8);
    } else if (obj->base.unk2 == 1) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0xC);
    } else if (obj->base.unk2 == 2) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x14);
    } else if (obj->base.unk2 == 3) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x18);
    } else if (obj->base.unk2 == 4) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x20);
    } else if (obj->base.unk2 == 5) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x24);
    } else if (obj->base.unk2 == 6) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x1C);
    } else if (obj->base.unk2 == 7) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x2C);
        big = 1;
    } else if (obj->base.unk2 == 8) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x30);
    } else if (obj->base.unk2 == 9) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x2C);
        big = 1;
    } else if (obj->base.unk2 == 10) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x2C);
        big = 1;
    } else if (obj->base.unk2 == 11) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x30);
        big = 1;
    } else if (obj->base.unk2 == 12) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x34);
        big = 1;
    } else if (obj->base.unk2 == 13) {
        obj->ext.visual_1B.unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x38);
        big = 1;
    }
    obj->ext.visual_1B.unk48 = 0xFF;
    obj->ext.visual_1B.unk47 = 0;
    if (big == 0) {
        obj->ext.visual_1B.unk40 = 0x520;
        obj->ext.visual_1B.unk49 = 0;
        func_80017348(obj, 0x140, 0x20);
    } else {
        obj->ext.visual_1B.unk40 = 0x540;
        obj->ext.visual_1B.unk49 = 1;
        func_80017348(obj, 0x140, 0x40);
    }
    ZeroObjectState(obj);
}
