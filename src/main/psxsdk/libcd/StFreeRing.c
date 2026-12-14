/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_007.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"
#include "mmx5/globals.h"

u32 StFreeRing(u32* base) {
    s32 i;
    s32 index;
    s16* hdr;
    s16* p;
    s16 n;

    index = (base - (u32*)((u8*)D_800EA990 + D_800EA994 * 32)) / 504;
    hdr = (s16*)((u8*)D_800EA990 + index * 32);
    n = hdr[3];
    if (hdr[0] != 4) {
        return 1;
    }
    i = 0;
    if (n > 0) {
        do {
            p = (s16*)((u8*)D_800EA990 + ((i++ + index) << 5));
            *p = 0;
        } while (i < n);
    }
    D_800EA97C = i + index;
    return 0;
}
