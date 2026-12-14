/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_snv.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

u32 func_8005EB88(s32 on_off, u32 voice_bit) {
    return _SpuSetAnyVoice(on_off, voice_bit, 0xCA, 0xCB);
}
