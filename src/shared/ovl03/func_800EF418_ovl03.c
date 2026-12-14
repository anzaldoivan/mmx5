/* Adapted from mmx6 @c1c892d src/shared/rock_09/func_800EC2D8.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK despawn_placement_object(void*, void*);

void func_800EF418_ovl03(void* arg0) {
    if ((g_stage.h == 2) || (M2C_FIELD(arg0, s8*, 4) == 3)) {
        despawn_placement_object(arg0, arg0);
        return;
    }
    despawn_object(arg0, arg0);
}
