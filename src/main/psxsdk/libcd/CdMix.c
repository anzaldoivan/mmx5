/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_s_016.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"

s32 CdMix(CdlATV* vol) {
    CD_vol(vol);
    return 1;
}
