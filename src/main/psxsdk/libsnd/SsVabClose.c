/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vs_vab.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

void SpuFree(u32 addr);
s32 func_8005FCF0(void);
void func_8005FCC8(s32 mode);

void SsVabClose(s16 vabId) {
    s32 status;

    if ((u16)vabId < 16) {
        status = D_800EA7A0[vabId];
        if (status < 3 && status != 0) {
            SpuFree(D_800EA800[vabId]);
            D_800EA7A0[vabId] = 0;
            D_800EA7F8--;
            if (func_8005FCF0() == 1) {
                func_8005FCC8(0);
            }
        }
    }
}
