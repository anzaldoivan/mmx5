/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_it.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

void func_8005FCC8(s32 mode) {
    if (mode == 1) {
        D_8007DCF4 = 0;
    } else {
        D_8007DCF4 = 1;
    }
}

s32 func_8005FCF0(void) {
    return D_8007DCF4 != 1;
}
