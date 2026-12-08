#include "types.h"
#include "mmx5/globals.h"

#define func_8001EF5C func_8001F2A0
#include "shared/func_8001EF5C.c"
#undef func_8001EF5C

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DFDC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/E47C.c:func_8001E6BC, AGPL-3.0; proven shared with X6 by exact signature 3affa1eca32f (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
extern s8 g_fade_dir;
#define g_fade_dir (*(s8(*)[]) & g_fade_dir)

void func_8001F2CC(struct X4_GameInfo* arg0) {
    if (g_fade_dir[0] == 0) {
        M2C_FIELD(arg0, s8*, 0xD) = 1;
        func_8001E668();
        arg0->mode = 0;
        M2C_FIELD(arg0, s8*, 0x0)++;
    }
}
#undef g_fade_dir
