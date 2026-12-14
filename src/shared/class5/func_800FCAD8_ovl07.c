#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

extern u8* func_8002D210();

void func_800FCA20_ovl07(Class5Obj* self, s16 x, s16 y, u8 sub) {
    u8* p;

    p = func_8002D210();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0xA;
        p[2] = sub;
        *(s16*)(p + 0xA) = x;
        *(s16*)(p + 0xE) = y;
        *(u8**)(p + 0x7C) = self;
        *(u16*)(p + 0x42) = self->unk42 & 0x7FFF;
        *(s32*)(p + 0x30) = *(s32*)&self->unk30;
        *(s32*)(p + 0x3C) = self->unk3C;
        *(u16*)(p + 0x40) = self->unk40;
        p[0x14] = self->unk14;
    }
}

void func_800FCAD8_ovl07(Class5Obj* arg0, s16 arg1, s16 arg2, u8 arg3,
                         u8 arg4) {
    Class5Obj* obj = func_8002D1A4();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0xC;
        obj->ext.class5_0A.unk7C = arg0;
        obj->base.unk2 = arg3;
        obj->base.x_pos.i.hi = arg1;
        obj->base.y_pos.i.hi = arg2;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->unk30 = D_80101B10_ovl07;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = arg0->unk40;
        obj->unk14 = arg0->unk14;
        obj->ext.class5_0A.unk88 = arg4;
    }
}

// spawned child copies the parent's state, keeps the parent at 0x50

void func_800FCB98_ovl07(MainObj* arg0, s16 arg1, s16 arg2, u8 arg3) {
    MainObj* obj = func_8002D27C();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x1E;
        obj->base.unk2 = arg3;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk14 = arg0->unk14;
        obj->base.x_pos.i.hi = arg1;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.hi = arg2;
        obj->base.y_pos.i.lo = 0;
        obj->attack_box = arg0;
    }
}

void func_800FCC54_ovl07(void) {
    if (g_stage.s == 12) {
        D_80093DD8 = 0x9000C000;
        return;
    }
    D_80093DD0[0] = 0xF0;
    D_80093DD0[2] = 0x40FF;
    D_80093DD0[1] = 0;
    D_80093DD0[3] = 0xA0004000;
    D_80093DD0[4] = 0x40000000;
}
