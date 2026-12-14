#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl06.h"

void func_800FBC80_ovl06(ShotObj* obj) {
    move_object(obj);
    if (obj->unk47 == 0xB) {
        obj->unk50 = D_800FF684_ovl06;
        obj->unk54.p = D_800FF688_ovl06;
    }
    if (obj->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(obj);
        if (obj->unk70 == 0) {
            return;
        }
    }
    obj->unk50 = D_800FF684_ovl06;
    obj->unk54.p = D_800FF688_ovl06;
    obj->base.unk4 = 3;
    obj->base.unk7 = 0;
}

void func_800FBD10_ovl06(ShotObj* self, s16 x, s16 y, u8 sub) {
    u8* p;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x11;
        *(u8**)(p + 0x7C) = self;
        p[2] = sub;
        *(s16*)(p + 0xA) = x;
        *(s16*)(p + 0xE) = y;
        *(u16*)(p + 0x42) = self->unk42 & 0x7FFF;
        *(s32*)(p + 0x30) = *(s32*)&self->unk30;
        *(s32*)(p + 0x3C) = self->unk3C;
        *(u16*)(p + 0x40) = self->unk40;
        p[0x14] = self->unk14;
    }
}

void func_800FBDC8_ovl06(ShotObj* obj) {
    u8 sub;
    s32 kind;

    sub = (*(u8*)&obj->base.unk2);
    kind = obj->base.unk2 & 0xF0;
    if (kind == 0) {
        obj->unk16 = D_800FF724_ovl06[sub & 0xF];
        set_animation(obj, 0x12);
        obj->base.unk4 = 1;
        obj->base.on_screen = 0;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->unk42 &= 0x7FFF;
        obj->unk54.h[0] = ((*(u8*)&obj->base.unk2) & 0xF) * 7;
    } else if (kind == 0x10) {
        obj->unk16 = 6;
        obj->unk47 = 0;
        obj->base.on_screen = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 = 1;
        obj->base.unk6 = 0;
        *(u16*)&obj->unk18.b[2] = obj->base.x_pos.u.hi;
        *(u16*)&obj->unk1C.b[2] = obj->base.y_pos.u.hi;
        obj->unk42 &= 0x7FFF;
    } else if (kind == 0x20) {
        obj->base.unk2 = sub & 0xF;
        obj->base.unk4 = 3;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
    }
}

void func_800FBEBC_ovl06(ShotObj* obj) {
    s32 c;
    s32 idx;
    u32 hi;

    ((s32(*)(u8*))animate_object)(obj);
    c = (((s8*)obj->unk50))[0x45];
    hi = c & 0xF0;
    if (hi == 0) {
        return;
    }
    switch (hi) {
    case 0x80:
        obj->base.on_screen = 1;
        ((s32(*)(u8*, s32))set_animation)(obj, D_800FF708_ovl06[idx = c & 0xF]);
        if (idx == 1 || idx == 8) {
            obj->unk16 = 4;
        } else {
            obj->unk16 = 6;
        }
        break;
    case 0x40:
        obj->base.on_screen = 0;
        break;
    case 0x20:
        if (obj->unk15 == 0) {
            obj->base.x_pos.u.hi += D_800FF714_ovl06[c & 0xF][0];
        } else {
            obj->base.x_pos.u.hi -= D_800FF714_ovl06[c & 0xF][0];
        }
        obj->base.y_pos.u.hi += D_800FF714_ovl06[c & 0xF][1];
        break;
    }
}
