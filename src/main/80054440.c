#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004E654.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/items/item_01_stage_block.c:drop_item, AGPL-3.0; proven shared with X6 by exact signature 806a7421f0d6 (see THIRD_PARTY.md). */
void func_8005446C(u8* arg0, s8 arg1, s16 arg2, s16 arg3);

void func_80054440(X4_Obj* arg0, s8 arg1) {
    func_8005446C(arg0, arg1, arg0->x_pos.i.hi, arg0->y_pos.i.hi);
}

extern u8* func_8002C938();

void func_8005446C(u8* arg0, s8 arg1, s16 arg2, s16 arg3) {
    u8 row;
    u8 i;
    u32 r;
    u8* p;
    u8* g = g_playthrough_state.u;
    s32 t;

    if ((((s8*)g)[0xC] != 5 || ((s8*)g)[0x1D] != 0) && g[0xA0] < 2) {
        row = arg1 * 6;
        r = random_byte();
        i = 0xFF;
        t = (s32)D_8007C19C;
        do {
            i++;
            r &= 0xFF;
            r = (u16)(r - *(u8*)(i + row + t));
        } while (r < 0x100);
        if (i != 0) {
            p = func_8002C938(r, t);
            if (p != 0) {
                p[0] = 0x21;
                p[1] = 0x2F;
                p[2] = D_8007C22C[i - 1];
                *(s16*)(p + 0xA) = arg2;
                *(s16*)(p + 0xE) = arg3;
                p[0x14] = arg0[0x14];
                *(s32*)(p + 0x10) = 0;
                p[0x82] = 0;
            }
        }
    }
}

extern int func_80053A4C();

#define func_800EFE70_ovl02 func_8005459C
#define despawn_object func_80053A4C
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02
#undef despawn_object
