#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl06.h"

void func_800FAF38_ovl06(MainObj* parent, s16 x, s16 y, u8 kind) {
    MainObj* child;

    child = func_8002D1A4();
    if (child != 0) {
        child->base.active = 0x41;
        child->base.id = 0x11;
        child->ext.main_24.unk7C = parent;
        child->base.unk2 = kind;
        child->unk15 = parent->unk15;
        child->base.x_pos.i.hi = x;
        child->base.x_pos.i.lo = 0;
        child->base.y_pos.i.hi = y;
        child->base.y_pos.i.lo = 0;
        child->unk42 = parent->unk42 & 0x7FFF;
        child->animation_table = D_800FF470_ovl06;
        child->unk3C = parent->unk3C;
        child->unk40 = (s16)parent->unk40;
        child->unk14 = parent->unk14;
    }
}

extern ObjFAFFC* find_free_visual_obj(void);

void func_800FAFFC_ovl06(ObjFAFFC* arg0, s16 arg1, s16 arg2, u8 arg3) {
    ObjFAFFC* obj = find_free_visual_obj();

    if (obj != 0) {
        obj->unk0 = 0x41;
        obj->unk1 = 6;
        obj->unk2 = arg3;
        obj->unk15 = arg0->unk15;
        obj->unk40 = arg0->unk40;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->unk30 = arg0->unk30;
        obj->unk3C = arg0->unk3C;
        obj->unk14 = arg0->unk14;
        obj->unkA = arg1;
        obj->unk8 = 0;
        obj->unkE = arg2;
        obj->unkC = 0;
        obj->unk50 = arg0;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FB0C4_ovl06(ShotObj* obj) {
    s32 a;
    s32 v;
    s32 t;
    u8 pad[8]; // !FAKE: keeps the 0x28 frame

    obj->unk16 = 4;
    obj->unk67 = 1;
    obj->unk5C = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk54.w = 0;
    switch (obj->base.unk2 & 0xF0) {
    case 0x00:
        switch ((*(u8*)&obj->base.unk2) & 0xF) {
        case 0:
            if (obj->unk15 == 0) {
                obj->base.x_pos.i.hi -= 0x20;
            } else {
                obj->base.x_pos.i.hi += 0x20;
            }
            obj->unk60 = 4;
            obj->unk58 = D_80074E40;
            obj->unk68 = D_800FF68C_ovl06;
            obj->unk50 = D_800FF67C_ovl06;
            obj->unk54.p = D_800FF680_ovl06;
            obj->base.y_pos.i.hi -= 0x18;
            set_animation(obj, 0);
            obj->base.unk5 = 0;
            break;
        case 1:
            if (obj->unk15 == 0) {
                obj->base.x_pos.i.hi -= 0x1E;
            } else {
                obj->base.x_pos.i.hi += 0x1E;
            }
            obj->unk60 = 4;
            obj->unk68 = 0;
            obj->unk58 = D_80074E40;
            obj->unk50 = D_800FF67C_ovl06;
            obj->unk54.p = D_800FF680_ovl06;
            obj->base.y_pos.i.hi -= 0x10;
            set_animation(obj, 0);
            obj->base.unk5 = 1;
            break;
        case 2:
            obj->unk60 = 3;
            obj->unk58 = D_80074E40;
            obj->unk68 = D_800FF698_ovl06;
            obj->unk15 = 0;
            obj->unk50 = D_800FF690_ovl06;
            obj->unk54.p = D_800FF694_ovl06;
            set_animation(obj, 0x1F);
            obj->base.unk5 = 3;
            break;
        case 3:
            obj->unk15 = 0x40;
            obj->unk58 = D_80074E40;
            obj->unk68 = D_800FF698_ovl06;
            obj->unk60 = 3;
            obj->unk50 = D_800FF690_ovl06;
            obj->unk54.p = D_800FF694_ovl06;
            set_animation(obj, 0x1F);
            obj->base.unk5 = 3;
            break;
        }
        break;
    case 0x10:
        obj->unk60 = 3;
        obj->unk68 = 0;
        obj->unk50 = D_800FF6A8_ovl06;
        set_animation(obj, 0x11);
        obj->base.unk5 = 2;
        obj->ext.shot_11.unk88 = ((*(u8*)&obj->base.unk2) & 0xF) * 10;
        break;
    case 0x20:
    case 0x30:
    case 0x40:
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi -= 0x20;
        } else {
            obj->base.x_pos.i.hi += 0x20;
        }
        obj->unk60 = 4;
        obj->unk68 = D_800FF68C_ovl06;
        obj->unk50 = D_800FF67C_ovl06;
        obj->base.y_pos.i.hi -= 0x18;
        obj->ext.shot_11.unk8C = obj->base.y_pos.i.hi;
        set_animation(obj, 0);
        (*(u8*)&obj->base.unk2) -= 0x20;
        if (obj->unk15 == 0) {
            t = obj->base.x_pos.i.hi + 0x20;
            v = t - ((s8)(*(u8*)&obj->base.unk2) << 5);
        } else {
            t = obj->base.x_pos.i.hi - 0x20;
            v = t + ((s8)(*(u8*)&obj->base.unk2) << 5);
        }
        a = ratan2(-0x30, v - obj->base.x_pos.i.hi);
        obj->unk28 = 0;
        obj->unk2C = 0;
        obj->unk20 = rcos(a) << 7;
        obj->unk24 = rsin(a) << 7;
        obj->base.unk5 = 4;
        break;
    }
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
    obj->base.unk7 = 0;
    obj->base.on_screen = 0;
}
