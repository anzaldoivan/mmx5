/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_m_init.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 SpuInitMalloc(s32 num, u8* top) {
    s32 mode;

    if (num > 0) {
        mode = D_8007DCE8;
        ((s32*)top)[0] = 0x40001010;
        D_8007DDA8 = (SpuMallocBlock*)top;
        D_8007DDA4 = 0;
        D_8007DDA0 = num;
        ((s32*)top)[1] = (0x10000 << mode) - 0x1010;
        return num;
    }
    return 0;
}
