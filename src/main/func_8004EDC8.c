/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80048E14.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

extern u8 D_8009A427;
extern s8 g_scene_page;

void func_8004EDC8(void* arg0) {
    ((s32(*)())is_on_screen)();
    if (M2C_FIELD(arg0, s8*, 0x54) != g_scene_page) {
        ZeroObjectState(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s8*, 0x55) != D_8009A427) {
        ZeroObjectState(arg0);
    }
}
