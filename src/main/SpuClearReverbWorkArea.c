/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_crwa.c, MIT (THIRD_PARTY.md). */
#include "types.h"

extern s32 D_8007E1B0[10];
extern volatile s32 D_8007DCF8;
extern s32 D_8007DCE8;
extern s32 D_8007DCDC;
extern u8 D_8007DDB0[];
extern s32 D_8007DD28;

s32 _SpuIsInAllocateArea_(u32 addr);
s32 WaitEvent(s32 event);
long _spu_t(); /* the library calls it unprototyped */

s32 SpuClearReverbWorkArea(s32 rev_mode) {
    volatile s32 callback = 0;
    s32 restore = 0;
    u32 size;
    u32 addr;
    s32 mode;
    s32 more;
    u32 chunk;

    if ((u32)rev_mode >= 10 || _SpuIsInAllocateArea_(D_8007E1B0[rev_mode])) {
        return -1;
    }
    if (rev_mode == 0) {
        size = 0x10 << D_8007DCE8;
        addr = 0xFFF0 << D_8007DCE8;
    } else {
        size = (0x10000 - D_8007E1B0[rev_mode]) << D_8007DCE8;
        addr = D_8007E1B0[rev_mode] << D_8007DCE8;
    }
    mode = D_8007DCDC;
    if (mode == 1) {
        D_8007DCDC = 0;
        restore = 1;
    }
    more = 1;
    if (D_8007DCF8 != 0) {
        callback = D_8007DCF8;
        D_8007DCF8 = 0;
    }
    do {
        chunk = 0x400;
        if (size <= 0x400) {
            chunk = size;
            more = 0;
        }
        _spu_t(2, addr);
        _spu_t(1);
        _spu_t(3, D_8007DDB0, chunk);
        WaitEvent(D_8007DD28);
        size -= 0x400;
        addr += 0x400;
    } while (more);
    if (restore) {
        D_8007DCDC = mode;
    }
    if (callback) {
        D_8007DCF8 = callback;
    }
    return 0;
}
