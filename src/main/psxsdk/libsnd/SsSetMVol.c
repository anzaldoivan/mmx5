/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_sssmv.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

void SsSetMVol(s16 left, s16 right) {
    SpuCommonAttr attr;

    attr.mask = 3;
    attr.mvol_left = left * 129;
    attr.mvol_right = right * 129;
    SpuSetCommonAttr(&attr);
}
