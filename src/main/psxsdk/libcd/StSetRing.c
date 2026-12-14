/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_cdrom.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"
#include "mmx5/globals.h"

void StClearRing(void);

void StSetRing(u32* ring_addr, u32 ring_size) {
    D_800EA990 = ring_addr;
    D_800EA994 = ring_size;
    StClearRing();
}
