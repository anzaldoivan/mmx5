/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vm_seq.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSetSeqVol);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSetSeqVol);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSetSeqVol);
// clang-format on
#endif

s16 _SsVmGetSeqVol(s16 seq_sep_no, s16* voll, s16* volr) {
    SeqStruct* score;

    score = &D_800E96B8[seq_sep_no & 0xFF][(seq_sep_no & 0xFF00) >> 8];
    D_800EA794.seq_sep_no = seq_sep_no;
    *voll = score->voll;
    *volr = score->volr;
    return D_800EA794.seq_sep_no;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSeqKeyOff);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSeqKeyOff);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libsnd/_SsVmSetSeqVol", _SsVmSeqKeyOff);
// clang-format on
#endif
