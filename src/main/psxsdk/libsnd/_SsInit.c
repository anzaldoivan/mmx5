/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_ssinit.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "addr.h"
#include "mmx5/psxsdk.h"

void _SsVmInit(s32 voices);

void _SsInit(void) {
    u16* reg;
    s32 i;
    s32 j;

    reg = D_1F801D80;
    for (i = 0; i < 16; i++) {
        *reg++ = D_8007E1EC[i];
    }
    _SsVmInit(24);
    for (j = 0; j < 32; j++) {
        for (i = 0; i < 16; i++) {
            D_800E9738[j][i] = 0;
        }
    }
    D_800E96B4 = 60;
    D_800E96B0 = 0;
    D_800E96AC = 0;
}
