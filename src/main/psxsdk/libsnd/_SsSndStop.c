/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_ssstop.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmSeqKeyOff(s16 seq_sep_no);
void func_8005E6A8(void);

void _SsSndStop(s16 seq, s16 sep) {
    SeqStruct* score = &D_800E96B8[seq][sep];
    int i;

    score->flags &= ~1;
    D_800E96B8[seq][sep].flags &= ~2;
    D_800E96B8[seq][sep].flags &= ~8;
    D_800E96B8[seq][sep].flags &= ~0x400;
    D_800E96B8[seq][sep].flags |= 4;
    _SsVmSeqKeyOff(seq | (sep << 8));
    func_8005E6A8();
    score->unk14 = 0;
    score->unk88 = 0;
    score->unk1A[2] = 0;
    score->rpn1 = 0;
    score->rpn2 = 0;
    score->unk1E = 0;
    score->unk1A[0] = 0;
    score->unk1A[1] = 0;
    score->unk1F = 0;
    score->channel = 0;
    score->unk21 = 0;
    score->unk1A[2] = 0;
    score->unk1A[3] = 0;
    score->unk15 = 0;
    score->status = 0;
    score->delta = score->unk84;
    score->unk94 = score->unk8C;
    score->unk54 = score->unk56;
    score->unk0 = score->unk4;
    score->unk8 = score->unk4;
    for (i = 0; i < 16; i++) {
        score->programs[i] = i;
        score->panpot[i] = 0x40;
        score->vol[i] = 0x7F;
    }
    score->unk5C = 0x7F;
    score->unk5E = 0x7F;
}

void SsSeqStop(s16 seq) {
    _SsSndStop(seq, 0);
}

void SsSepStop(s16 a, s16 b) {
    _SsSndStop(a, b);
}
