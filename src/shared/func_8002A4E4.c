/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002935C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/background.c:func_80027D40, AGPL-3.0; proven shared with X6 by exact signature 6ee72b467391 (see THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
extern X4_BackgroundObj D_8009A24C[3];
extern void (*D_800718E8[])(X4_BackgroundObj*);

void func_8002A4E4(void) {
    X4_BackgroundObj* ptr = D_8009A24C;
    if (M2C_FIELD(ptr, s8*, 0x44) != 0 && g_Player.unkCC == 0) {
        ptr->unk14.val = ptr->x_pos.val;
        ptr->unk18.val = ptr->y_pos.val;
        D_800718E8[M2C_FIELD(ptr, s8*, 0x4)](ptr);
    }
}
