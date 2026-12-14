#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/cling/pressing_into_wall.c, AGPL-3.0 (THIRD_PARTY.md). */

// returns 1 when L/R is held into a touching climbable wall.
s32 is_pressing_into_wall(void* arg0) {
    u8* self = arg0;

    if (*(s8*)(self + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(self + 0x4A) == 0) {
        return 0;
    }
    return (*(u16*)(self + 0x7C) & 3 & *(u8*)(self + 0x89)) != 0;
}

#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_80039BF0(u8* p) {
    s8 v;
    s32 f;
    s8 i;

    if (*(s8*)(p + 0xF0) == 0) {
        v = *(s8*)(p + 5);
        if (v != 0) {
            if (v != 1) {
                f = p[0xFB];
                if ((u8)f == 0x9F) {
                    p[0xFB] = f & 0x7F;
                    i = *(s8*)(p + 2);
                    *(s8*)(p + 0x14B) = -1;
                    *(s32*)(p + 0x14C) = 0;
                    if (i != 0) {
                        p[0x7A] = 1;
                        p[0x5C] = D_800D1C00_as_D1C00.unk47[i];
                    }
                } else if (f & 0x80) {
                    p[0xFB] = f & 0x7F;
                    p[0x14B] = 1;
                    p[0x154] = 0x4B;
                }
            }
        }
    }
}
