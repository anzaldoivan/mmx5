/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_bios_2.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 CD_getsector(void* madr, s32 size) {
    *D_8007FF50 = 0;
    *D_8007FF54 = 0x80;
    *D_8007FF5C = 0x20943;
    *D_8007FF58 = 0x1323;
    *D_8007FF60 |= 0x8000;
    *D_8007FF68 = (u32)madr;
    *D_8007FF6C = size | 0x10000;
    while (!(*D_8007FF50 & 0x40)) {
    }
    *D_8007FF64 = 0x11000000;
    while (*D_8007FF64 & 0x1000000) {
    }
    *D_8007FF58 = 0x1325;
    return 0;
}
