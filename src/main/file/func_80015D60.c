#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/8001651C.c, AGPL-3.0 (THIRD_PARTY.md). */

extern void LoadImage(void*, void*);

void func_80015D60(void) {
    u16* p;
    u8* t;
    u8* q;
    s32 o;

    D_800E5A50.w = 0x40;
    t = (u8*)D_800E5A58;
    o = D_800E5208 * 0xC;
    q = t + 4;
    t = 0;
    p = (u16*)(o + q);
    D_800E5A50.h = 0x10;
    D_800E5A50.x = p[1];
    D_800E5A50.y = p[0];
    LoadImage(&D_800E5A50, D_800D5208.r[D_800E5208]);
}
