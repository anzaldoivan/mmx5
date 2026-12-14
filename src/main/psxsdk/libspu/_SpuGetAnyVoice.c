/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_gav.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

u32 _SpuGetAnyVoice(s32 lo, s32 hi) {
    u32 h = D_8007DCC0[hi] & 0xFF;

    return D_8007DCC0[lo] | (h << 16);
}
