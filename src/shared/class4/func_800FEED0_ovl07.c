#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

extern void start_pad_vibration(s32);

void func_800FEED0_ovl07(Class4Obj* obj) {
    s32 d;

    obj->ext.class4_ovl07_4.unk16 = 4;
    switch ((s8)(*(u8*)&obj->base.unk2)) {
    case 0:
        start_pad_vibration(2);
        set_animation(obj, 0x17);
        obj->ext.class4_ovl07_4.unk15 = 0;
        d = (u8)(((u32(*)())random_byte)() % 48) + 0xFFE8;
        obj->base.x_pos.u.hi += d;
        if (g_stage.s != 0xC) {
            obj->base.y_pos.i.hi = 0x480;
        } else {
            obj->base.y_pos.i.hi = 0x40;
        }
        obj->base.unk4 = 3;
        break;
    case 1:
        set_animation(obj, 1);
        obj->base.unk4 = 1;
        break;
    case 2:
        set_animation(obj, 3);
        obj->base.unk4 = 1;
        break;
    }
    obj->base.unk6 = 0;
    obj->ext.class4_ovl07_4.unk20 = 0;
    obj->ext.class4_ovl07_4.unk28 = 0;
    obj->ext.class4_ovl07_4.unk24 = 0;
    obj->ext.class4_ovl07_4.unk2C = 0;
}

void func_800FEFEC_ovl07(EntFEFEC* self) {
    ParentFEFEC* parent = self->parent;

    if (parent->unk4 == 2 || parent->unk92 == 0) {
        self->unk4 = 2;
        self->unk3 = 0;
    } else {
        self->unk15 = parent->unk15;
        self->unkA = parent->unkA;
        self->unkE = parent->unkE;
        animate_object(self);
        self->unk3 = 1;
    }
}
