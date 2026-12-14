/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_gnv.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

u32 func_8005EE78(void) {
    return _SpuGetAnyVoice(0xCA, 0xCB);
}
