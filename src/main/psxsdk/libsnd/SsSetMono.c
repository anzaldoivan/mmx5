/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_func_80034bf8_2.c, src/main/psyq/libsnd_func_80034be8_2.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

void SsSetMono(void) {
    D_800EA760 = 1;
}

void SsSetStereo(void) {
    D_800EA760 = 0;
}
