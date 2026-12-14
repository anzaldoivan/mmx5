#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800EC798.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EF8D8_ovl03(MainObj* arg0) {
    // !FAKE: pins r to $16; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 r asm("$16");
    s32 t;
    // !FAKE: pins tbl to $5; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 tbl asm("$5");
    // !FAKE: pins v to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 v asm("$4");

    set_animation(arg0, 3);
    r = random_byte();
    t = random_byte();
    tbl = (s32)D_800F95B4_ovl03;
    v = ((s32*)tbl)[(arg0->unk15 >> 6) & 1];
    arg0->x_speed = v;
    r = ((r << 8) + t) & 0xFFFF;
    if (random_byte() & 1) {
        arg0->x_speed += r;
    } else {
        arg0->x_speed -= r;
    }
    arg0->x_accel = -0x1000;
    arg0->y_speed = 0x18000;
    arg0->attack_box = D_800F959C_ovl03;
    arg0->ext.main_ovl03_7.unk88 = 1;
    if (arg0->base.unk2 == 2) {
        arg0->ext.main_ovl03_7.unk7C = random_byte() & 0x3F;
        arg0->base.unk6 += 1;
    } else {
        arg0->base.unk6 += 2;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800EC894.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void bomb_bat_dive_wait_ovl03(MainObj* arg0) {
    if (arg0->ext.main_ovl03_7.unk7C == 0) {
        arg0->base.unk6 = (u8)(arg0->base.unk6 + 1);
        return;
    }
    arg0->ext.main_ovl03_7.unk7C = (s16)((u16)arg0->ext.main_ovl03_7.unk7C - 1);
}
