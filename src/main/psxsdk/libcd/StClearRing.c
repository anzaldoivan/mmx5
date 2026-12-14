/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_002.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/psxsdk.h"

void init_ring_status(s32 start, u32 count);

void StClearRing(void) {
    D_800EA97C = 0;
    D_800EA978 = 0;
    D_800EA974 = 0;
    D_800EA96C = 0;
    init_ring_status(0, D_800EA994);
    D_800EA95C = 0;
    D_800EA954 = 0;
    D_800EA950 = 0;
}
