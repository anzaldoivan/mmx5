#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl02.h"

extern u8* func_8002C938();

void func_800F2AB4_ovl02(MainObj* arg0, s32 a1) {
    u8 arg1 = a1;
    u8* obj = func_8002C938();

    if (obj != 0) {
        obj[0] = 0x41;
        obj[1] = 0x15;
        obj[2] = arg1;
        *(u16*)(obj + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32**)(obj + 0x30) = &D_800F46E8_ovl02;
        *(s32*)(obj + 0x3C) = arg0->unk3C;
        *(u16*)(obj + 0x40) = arg0->unk40;
        *(s32*)(obj + 0x8) = arg0->base.x_pos.val;
        *(s32*)(obj + 0xC) = arg0->base.y_pos.val;
        obj[0x15] = arg0->unk15;
    }
}

void func_800F2B54_ovl02(MainObj* arg0) {
    MainObj* obj = func_8002D1A4(arg0);

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x2D;
        obj->ext.main_35.unk7C = arg0;
        obj->base.unk2 = 0;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->base.y_pos.i.lo = 0;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
    }
}
