#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_19/func_800EA000.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800EF134_ovl23(void* arg0) {
    if (g_character == 0) {
        M2C_FIELD(arg0, s8*, 3) = 1;
    } else {
        M2C_FIELD(arg0, s8*, 3) = 0;
    }
    animate_object();
}
#undef M2C_FIELD

void func_800EF170_ovl23(u8* obj) {
    s8 v = g_character;

    if (v == 1) {
        ((s8*)obj)[3] = v;
    } else {
        ((s8*)obj)[3] = 0;
    }
    animate_object();
}
