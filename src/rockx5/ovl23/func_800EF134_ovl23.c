/* Adapted from mmx6 @c1c892d src/shared/rock_19/func_800EA000.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

extern s8 g_character;

void func_800EF134_ovl23(void* arg0) {
    if (g_character == 0) {
        M2C_FIELD(arg0, s8*, 3) = 1;
    } else {
        M2C_FIELD(arg0, s8*, 3) = 0;
    }
    animate_object();
}
