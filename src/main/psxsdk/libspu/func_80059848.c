/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_dcb.c, MIT (THIRD_PARTY.md). */
#include "types.h"

void* DMACallback(s32 dma, void (*func)());

void func_80059848(void (*func)()) {
    DMACallback(4, func);
}
