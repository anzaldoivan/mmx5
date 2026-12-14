/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_s_021_2.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 CD_getsector2(void* madr, s32 size) {
    volatile u32 dummy;

    *D_8007FFB0 = 0;
    *D_8007FFB4 = 0x80;
    *D_8007FFBC = 0x21020843;
    *D_8007FFB8 = 0x1325;
    *D_8007FFC0 |= 0x8000;
    *D_8007FFC8 = (u32)madr;
    *D_8007FFCC = size | 0x10000;
    while (!(*D_8007FFB0 & 0x40)) {
    }
    *D_8007FFC4 = 0x11400100;
    dummy = *D_8007FFC4;
    return 0;
}
