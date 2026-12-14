#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_15/func_800EA448.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EFDEC_ovl03(ShotObj* arg0) {
    arg0->unk24 = 0xFFFF0000;
    arg0->unk2C = 0x3000;
    arg0->unk68 = &D_800F96CC_ovl03;
    arg0->unk54.p = &D_800F96D0_ovl03;
    arg0->unk58 = &D_80074DA0;
    arg0->unk50 = &D_800F96D0_ovl03;
    {
        // !FAKE: pins one to $5; gcc 2.7.2 allocates another register without it (byte mismatch)
        register s32 one asm("$5") = 1;
        arg0->base.on_screen = one;
        {
            // !FAKE: pins k to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
            register s32 k asm("$3") = 5;
            arg0->unk60 = k;
        }
        arg0->unk5C = one;
    }
    arg0->unk20 = 0;
    arg0->unk28 = 0;
    arg0->base.unk4 = (u8)(arg0->base.unk4 + 1);
    arg0->unk42 = (u16)(arg0->unk42 & 0x7FFF);
    set_animation(arg0, 2);
}

void func_800EFE78_ovl03(MainObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        animate_object();
        apply_object_motion(a0);
    }
    if (func_80031DD0(a0) < 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4++;
        return;
    }
    if (damage_player(a0) != 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4 = 2;
        return;
    }
    if (a0->collision_flags == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0->collision_flags == 0) {
            goto check;
        }
    }
    a0->base.y_pos.u.hi += 0x20;
    ((s32(*)())func_8004FD24)(a0);
    a0->base.unk4++;
    return;
check:
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    a0->base.unk4++;
}
