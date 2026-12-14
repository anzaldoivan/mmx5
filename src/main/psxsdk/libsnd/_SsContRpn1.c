/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_cc_100.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

s32 _SsReadDeltaValue(s16 seq, s16 sep);

void _SsContRpn1(s16 seq, s16 sep, u8 value) {
    SeqStruct* score = &D_800E96B8[seq][sep];

    score->rpn1 = value;
    score->unk1E++;
    score->delta = _SsReadDeltaValue(seq, sep);
}
