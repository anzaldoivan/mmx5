/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_replay.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsSndReplay(s16 seq, s16 sep) {
    SeqStruct* score = &D_800E96B8[seq][sep];

    score->unk14 = 1;
    D_800E96B8[seq][sep].flags &= ~8;
}
