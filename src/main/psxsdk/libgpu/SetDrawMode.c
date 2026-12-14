/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libgpu_p33.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/gpu.h"

void SetDrawMode(DR_MODE* p, s32 dfe, s32 dtd, s32 tpage, RECT* tw) {
    setDrawMode(p, dfe, dtd, tpage, tw);
}
