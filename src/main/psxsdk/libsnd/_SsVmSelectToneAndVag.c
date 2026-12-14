/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vm_stav.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

u8 _SsVmSelectToneAndVag(u8* tones, u8* vags) {
    s8 i;
    u8 n = 0;

    for (i = 0; i < D_800EA780.tones; i++) {
        if (D_800EA770[i + D_800EA780.prog * 16].min <= D_800EA780.note &&
            D_800EA770[i + D_800EA780.prog * 16].max >= D_800EA780.note) {
            vags[n] = *(u8*)&D_800EA770[i + D_800EA780.prog * 16].vag;
            tones[n++] = i;
        }
    }
    return n;
}
