/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vm_nowof.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _SsVmKeyOffNow(void) {
    u16 voice = D_800EA798;
    u16 hi;
    u16 lo;

    if (voice < 16) {
        lo = 1 << voice;
        hi = 0;
    } else {
        lo = 0;
        hi = 1 << (voice - 16);
    }
    D_800E9F50[voice].unk1D = 0;
    D_800E9F50[voice].unk4 = 0;
    D_800E9F50[voice].unk0 = 0;
    D_800EA678 |= lo;
    D_800EA67A |= hi;
    D_800E9F40 &= ~D_800EA678;
    D_800E9F42 &= ~D_800EA67A;
}
