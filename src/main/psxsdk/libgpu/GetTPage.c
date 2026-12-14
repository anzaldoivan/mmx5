/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libgpu_p00.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/gpu.h"

u16 GetTPage(s32 tp, s32 abr, s32 x, s32 y) {
    return getTPage(tp, abr, x, y);
}
