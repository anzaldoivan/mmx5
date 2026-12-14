#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800EF39C_ovl21(VisualObj* arg0) {
    u8* src;
    s32 flag;
    s32 t;

    src = arg0->ext.visual_0B.unk50;
    arg0->ext.visual_0B.unk40 = *(u16*)(src + 0x40);
    arg0->ext.visual_0B.unk3C = *(s32*)(src + 0x3C);
    arg0->ext.visual_0B.unk14 = *(u8*)(src + 0x14);
    arg0->ext.visual_0B.unk42 = *(u16*)(src + 0x42);
    arg0->ext.visual_0B.unk15 = *(u8*)(src + 0x15);
    arg0->ext.visual_0B.unk47 = 1;
    arg0->ext.visual_0B.unk18 = *(RockBinTocPair*)&arg0->base.x_pos.val;
    flag = *(s8*)&arg0->base.unk4;
    if (flag == 0) {
        t = arg0->base.unk2;
        arg0->ext.visual_0B.unk54 = 5;
        arg0->base.on_screen = 1;
        arg0->ext.visual_0B.unk56 = 8;
        arg0->ext.visual_0B.unk58 = (5 - t) * 2;
        *(RockBinTocPair*)&arg0->base.x_pos.val = *(RockBinTocPair*)(src + 0x8);
        arg0->base.unk4 = 1;
        arg0->base.unk5 = 0;
        return;
    }
    if (arg0->ext.visual_0B.unk54 != 0) {
        arg0->ext.visual_0B.unk54 = arg0->ext.visual_0B.unk54 - 1;
        return;
    }
    t = *(s32*)&arg0->ext.visual_0B.unk5C;
    arg0->ext.visual_0B.unk54 = 5;
    *(RockBinTocPair*)&arg0->base.x_pos.val = *(RockBinTocPair*)((u8*)t + 0x18);
}

void func_800EF47C_ovl21(VisualObj* a0, VisualObj* a1) {
    a0->ext.visual_0B.unk54 = 5;
    a0->ext.visual_0B.unk56 = 8;
    a0->ext.visual_0B.unk58 = (5 - a0->base.unk2) * 2;
    a0->base.x_pos.val = a1->base.x_pos.val;
    a0->base.y_pos.val = a1->base.y_pos.val;
    a0->base.unk4 = 1;
    a0->base.unk5 = 0;
}

void func_800EF4C4_ovl21(VisualObj* a0, VisualObj* a1) {
    a0->base.on_screen = 1;
    a0->ext.visual_0B.unk54 = 5;
    a0->ext.visual_0B.unk56 = 8;
    a0->ext.visual_0B.unk58 = (5 - a0->base.unk2) * 2;
    a0->base.x_pos.val = a1->base.x_pos.val;
    a0->base.y_pos.val = a1->base.y_pos.val;
    a0->base.unk4 = 1;
    a0->base.unk5 = 0;
}

#include "shared/visuals/func_800EF510_ovl21.c"
#include "mmx5/ovl21.h"

void func_800EF530_ovl21(VisualObj* arg0) {
    u8* p;

    if (arg0->ext.visual_0B.unk54 != 0) {
        arg0->ext.visual_0B.unk54 -= 1;
        return;
    }
    p = arg0->ext.visual_0B.unk5C;
    arg0->ext.visual_0B.unk54 = 5;
    arg0->base.x_pos.val = *(s32*)(p + 0x18);
    arg0->base.y_pos.val = *(s32*)(p + 0x1C);
}

void func_800EF570_ovl21(u8* obj) {
    u32 i;
    u16* q;
    u32* t;
    u32* u;

    i = 0;
    if (((s8*)obj)[2] != 0) {
        *(u8**)(obj + 0x30) = D_800EFD14_ovl21;
        t = D_80098118;
        *(s32*)(obj + 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
        *(s16*)(obj + 0x40) = t[0] >> 7;
        *(s16*)(obj + 0x42) = 0x7880;
        q = (u16*)(D_1F800028 + 0x402);
        do {
            *q = 0x8000;
            i++;
            q++;
        } while (i < 15);
        i = 0;
        q = (u16*)(D_1F800028 + 0x422);
        do {
            *q = 0x8000;
            i++;
            q++;
        } while (i < 15);
        i = 0;
        q = (u16*)(D_1F800028 + 0x442);
        do {
            *q = 0x8000;
            i++;
            q++;
        } while (i < 15);
        i = 0;
        q = (u16*)(D_1F800028 + 0x462);
        do {
            *q = 0x8000;
            i++;
            q++;
        } while (i < 15);
        D_800C9310.b |= 1;
        ((s32(*)())set_animation)(obj, ((s8*)obj)[2] - 1);
        obj[4] = 1;
        obj[0x16] = 0x10;
    } else {
        u = D_80098118;
        *(s32*)(obj + 0x3C) = (s32)D_1F800020.s32s + D_1F800020.s32s[1];
        *(s16*)(obj + 0x40) = u[1] >> 7;
        *(s16*)(obj + 0x42) = 0x784C;
        *(s16*)(obj + 0xE) = 0x78;
        *(s16*)(obj + 0xA) = 0x88;
        obj[0x47] = 0;
        obj[4] = 2;
        obj[0x16] = 0x11;
    }
    ((s8*)obj)[0x14] = -1;
    obj[0x15] = 0;
    is_on_screen(obj);
}
