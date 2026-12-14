/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_008.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"

void init_ring_status(s32 start, u32 count) {
    u32 i = 0;
    u32* p;

    if (count != 0) {
        do {
            p = D_800EA990 + (i + start) * 8;
            *p = 0;
        } while (++i < count);
    }
}
