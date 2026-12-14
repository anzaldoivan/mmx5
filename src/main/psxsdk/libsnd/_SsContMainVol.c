/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_cc_7.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmSetVol(s16 seq_sep_no, s16 vabId, s16 prog, u16 vol, u16 pan);
s32 _SsReadDeltaValue(s16 seq, s16 sep);

void _SsContMainVol(s16 seq, s16 sep, u8 vol) {
    SeqStruct* score = &D_800E96B8[seq][sep];
    u8 ch = score->channel;

    _SsVmSetVol(seq | (sep << 8), score->vabId, score->programs[ch], vol,
                score->panpot[ch]);
    score->vol[ch] = vol;
    score->delta = _SsReadDeltaValue(seq, sep);
}
