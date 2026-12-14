/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_m_util.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

s32 _SpuIsInAllocateArea(u32 addr) {
    u32 start;
    s32 i;
    SpuMallocBlock* list;

    list = D_8007DDA8;
    if (list == 0) {
        return 0;
    }
    for (i = 0;; i++) {
        if (list[i].addr & 0x80000000) {
            continue;
        }
        if (list[i].addr & 0x40000000) {
            break;
        }
        start = list[i].addr & 0x0FFFFFFF;
        if (start >= addr) {
            return 1;
        }
        if (addr < start + list[i].size) {
            return 1;
        }
    }
    return 0;
}

s32 _SpuIsInAllocateArea_(u32 addr) {
    u32 start;
    s32 i;
    SpuMallocBlock* list;

    addr <<= D_8007DCE8;
    list = D_8007DDA8;
    if (list == 0) {
        return 0;
    }
    for (i = 0;; i++) {
        if (list[i].addr & 0x80000000) {
            continue;
        }
        if (list[i].addr & 0x40000000) {
            break;
        }
        start = list[i].addr & 0x0FFFFFFF;
        if (start >= addr) {
            return 1;
        }
        if (addr < start + list[i].size) {
            return 1;
        }
    }
    return 0;
}
