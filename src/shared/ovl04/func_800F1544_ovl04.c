#include "types.h"
#include "mmx5/object.h"

void func_800F1544_ovl04(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0x30000;
    e->ext.shot_ovl04_4.unk7C = 0x28;
}

void func_800F1564_ovl04(MainObj* self) {
    if (--self->ext.main_ovl04_3.unk7C == -1) {
        self->unk16 = 3;
        self->base.unk5 = 7;
        self->base.unk6 = 0;
        return;
    }
    move_object(self);
}

extern u8* func_8002C938();

void func_800F15B8_ovl04(u8* o, s32 a1) {
    u8 arg1 = a1;
    u8* c;

    c = func_8002C938();
    if (c != 0) {
        c[0] = 0x41;
        c[1] = 3;
        c[2] = arg1;
        *(u16*)(c + 0xA) = *(u16*)(o + 0xA);
        *(u16*)(c + 0xE) = *(u16*)(o + 0xE);
        c[0x15] = o[0x15];
    }
}
