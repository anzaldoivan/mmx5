/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EB6E8.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK player_set_ladder_shoot_animation();

void player_enter_ladder_shoot(PlayerObj* arg0) {
    player_set_ladder_shoot_animation();
    arg0->x_pos.i.lo = 0;
    arg0->y_pos.i.lo = 0;
    arg0->action = 0x20;
    arg0->action_step = 0;
    arg0->x_pos.u.hi = (u16)((arg0->x_pos.u.hi & 0xFFF0) + 8);
}
