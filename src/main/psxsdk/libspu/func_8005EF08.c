/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_grv.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

u32 func_8005EF08(void) {
    return _SpuGetAnyVoice(0xCC, 0xCD);
}
