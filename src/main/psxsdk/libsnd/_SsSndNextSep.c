/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_next.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsSndNextSep(s16 seq, s16 sep) {
    SeqStruct* score = &D_800E96B8[seq][sep];

    score->unk20 = 1;
    score->unk21 = 0;
    D_800E96B8[seq][sep].flags &= ~0x100;
    D_800E96B8[seq][sep].flags &= ~8;
    D_800E96B8[seq][sep].flags &= ~2;
    D_800E96B8[seq][sep].flags &= ~4;
    D_800E96B8[seq][sep].flags &= ~0x200;
    score->unk14 = 1;
    score->unk0 = score->unk4;
    D_800E96B8[seq][sep].flags |= 1;
}
