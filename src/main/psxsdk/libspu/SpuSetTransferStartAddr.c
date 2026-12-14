/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_stsa.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 _spu_FsetRXXa(s32 reg, u32 addr);

u32 SpuSetTransferStartAddr(u32 addr) {
    if (addr - 0x1010 > 0x7EFE8) {
        return 0;
    }
    D_8007DCD8 = _spu_FsetRXXa(-1, addr);
    return D_8007DCD8 << D_8007DCE8;
}
