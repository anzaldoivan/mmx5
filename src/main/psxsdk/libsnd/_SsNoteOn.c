/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_midinote.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmKeyOn(s32 seq_sep_no, s16 vab, s16 prog, u16 note, u16 voll,
                u16 volr);
s32 _SsVmKeyOff(s16 seq_sep_no, s16 vab, s16 prog, u16 note);

void _SsNoteOn(s16 seq, s16 sep, u8 note, u8 vol) {
    SeqStruct* score = &D_800E96B8[seq][sep];
    u16 velocity = vol;
    u8 ch = score->channel;
    u8 pan = score->panpot[ch];

    if (vol != 0) {
        if (!((score->unk80 >> ch) & 1)) {
            _SsVmKeyOn((s16)(seq | (sep << 8)), score->vabId,
                       score->programs[ch], note, velocity, pan);
        }
    } else {
        _SsVmKeyOff((s16)(seq | (sep << 8)), score->vabId, score->programs[ch],
                    note);
    }
}
