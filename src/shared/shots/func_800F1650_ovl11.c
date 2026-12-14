#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl11.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_15/func_800ECA98.c, AGPL-3.0 (THIRD_PARTY.md). */

#define U8F(p, o) (*(u8*)((u8*)(p) + (o)))

void func_800F1650_ovl11(X4_Obj* self) {
    u8 t;
    s32 c;
    // !FAKE: pins y to $5; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 y asm("$5");
    // !FAKE: pins q to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32* q asm("$4");

    t = U8F(self, 0x8F);
    if (t == 0) {
        q = D_800F98F0_ovl11;
        self->x_vel.val = *(s32*)(((self->unk15 >> 4) & 4) + (u8*)q);
        y = D_800F98F8_ovl11[self->unk2 != 0];
        self->unk42 &= 0x7FFF;
        self->unk5++;
        self->y_vel.val = y;
        return;
    }
    U8F(self, 0x8F) = t - 1;
    c = U8F(self, 0x90) - 1;
    U8F(self, 0x90) = c;
    if ((c & 0xFF) == 0xFF) {
        U8F(self, 0x90) = 2;
        self->unk42 &= 0x7FFF;
        return;
    }
    self->unk42 |= 0x8000;
}
#undef U8F

void func_800F1708_ovl11(ShotObj* arg0) {
    if (--arg0->ext.shot_1E.unk8C == 0 && arg0->ext.shot_1E.unk91 == 0) {
        arg0->unk20 = 0;
        arg0->unk24 = 0;
        arg0->unk28 = 0x3000;
        arg0->ext.shot_1E.unk91 = 1;
        arg0->ext.shot_1E.unk8D = 0x28;
        play_sound(0, 0x23, arg0);
        arg0->base.unk5++;
    }
    if (arg0->base.unk2 != 0 && arg0->ext.shot_1E.unk8C < 0x15 &&
        arg0->unk24 != 0) {
        arg0->unk24 = 0;
    }
}
