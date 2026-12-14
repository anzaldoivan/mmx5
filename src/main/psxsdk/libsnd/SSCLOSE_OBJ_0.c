/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_ssclose.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmSetSeqVol(s16 seq_sep_no, u16 voll, u16 volr, s32 mode);
void _SsVmSeqKeyOff(s16 seq_sep_no);

void SSCLOSE_OBJ_0(s16 seq) {
    s32 i;

    _SsVmSetSeqVol(seq, 0, 0, 1);
    _SsVmSeqKeyOff(seq);
    D_800E96B0 &= ~(1 << seq);
    i = 0;
    if (D_800E9F3A > 0) {
        do {
            D_800E96B8[seq][i].flags = 0;
            D_800E96B8[seq][i].unk22 = -1;
            D_800E96B8[seq][i].unk23 = 0;
            D_800E96B8[seq][i].unk48 = 0;
            D_800E96B8[seq][i].unk4A = 0;
            D_800E96B8[seq][i].unk9C = 0;
            D_800E96B8[seq][i].unkA0 = 0;
            D_800E96B8[seq][i].unk4C = 0;
            D_800E96B8[seq][i].unkAC = 0;
            D_800E96B8[seq][i].unkA8 = 0;
            D_800E96B8[seq][i].unkA4 = 0;
            D_800E96B8[seq][i].unk4E = 0;
            D_800E96B8[seq][i].voll = 0x7F;
            D_800E96B8[seq][i].volr = 0x7F;
        } while (++i < D_800E9F3A);
    }
}

void SsSeqClose(s16 seq) {
    SSCLOSE_OBJ_0(seq);
}

void SsSepClose(s16 sep_access_num) {
    SSCLOSE_OBJ_0(sep_access_num);
}
