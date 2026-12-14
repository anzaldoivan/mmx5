/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_pause.c, MIT (THIRD_PARTY.md). */
#include "types.h"

void _SsSeqPlay(s16 seq, s16 sep);

void _SsSndPlay(s16 a, s16 b) {
    _SsSeqPlay(a, b);
}
