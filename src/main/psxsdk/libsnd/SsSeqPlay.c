/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_miditime_3.c, MIT (THIRD_PARTY.md). */
#include "types.h"

void Snd_SetPlayMode(s16 access_num, s16 sep, s8 play_mode, s16 l_count);

void SsSeqPlay(s16 access_num, s8 play_mode, s16 l_count) {
    Snd_SetPlayMode(access_num, 0, play_mode, l_count);
}
