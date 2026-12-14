/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vm_noff.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void vmNoiseOff(u8 voice) {
    D_800E9F50[voice].unk1D = 0;
    D_800E9F50[voice].unk0 = 0;
    D_800E9F50[voice].unk4 = 0;
}
