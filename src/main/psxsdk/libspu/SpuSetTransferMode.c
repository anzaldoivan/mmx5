/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_stm.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 SpuSetTransferMode(s32 mode) {
    s32 m;

    switch (mode) {
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    default:
        m = 0;
        break;
    }
    D_8007DD30 = mode;
    D_8007DCDC = m;
    return m;
}
