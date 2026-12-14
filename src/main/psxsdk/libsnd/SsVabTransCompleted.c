/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vs_vtc.c, MIT (THIRD_PARTY.md). */
#include "types.h"

s32 SpuIsTransferCompleted(s16 flag);

s16 SsVabTransCompleted(s16 immediateFlag) {
    return SpuIsTransferCompleted(immediateFlag);
}
