/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_pause.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmSeqKeyOff(s16 seq_sep_no);

void _SsSndPause(s16 seq, s16 sep) {
    SeqStruct* score = &D_800E96B8[seq][sep];

    _SsVmSeqKeyOff(seq | (sep << 8));
    score->unk14 = 0;
    D_800E96B8[seq][sep].flags &= ~2;
}
