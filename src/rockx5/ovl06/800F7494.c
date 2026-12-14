#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800EC6C4.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void bomb_bat_flee_start_ovl06(MainObj* arg0) {
    // !FAKE: pins tbl to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 tbl asm("$3");
    // !FAKE: pins v to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 v asm("$4");

    set_animation(arg0, 3);
    tbl = (s32)(D_800FF050_ovl06.u);
    v = *(s32*)((arg0->unk15 >> 4 & 4) + tbl);
    {
        // !FAKE: pins a to $2; gcc 2.7.2 allocates another register without it (byte mismatch)
        register void* a asm("$2") = &D_800FF040_ovl06;
        arg0->attack_box = a;
    }
    arg0->y_speed = 0;
    arg0->ext.main_ovl06_8.unk88 = 1;
    {
        // !FAKE: pins b to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
        register s32 b asm("$3") = arg0->base.unk6;
        arg0->base.unk6 = b + 1;
    }
    arg0->x_speed = v;
}
#undef M2C_FIELD

#define func_800EF574_ovl09 func_800F7500_ovl06
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
