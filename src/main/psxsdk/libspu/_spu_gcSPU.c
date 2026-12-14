/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_m_int.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

void _spu_gcSPU(void) {
    s32 i, j;

    for (i = 0; i <= D_8007DDA4;) {
        if (D_8007DDA8[i].addr & 0x80000000) {
            for (j = i + 1; 1; j++) {
                if (D_8007DDA8[j].addr != 0x2FFFFFFF) {
                    break;
                }
            }
            if ((D_8007DDA8[j].addr & 0x80000000) &&
                ((D_8007DDA8[j].addr & 0x0FFFFFFF) ==
                 ((D_8007DDA8[i].addr & 0x0FFFFFFF) + D_8007DDA8[i].size))) {
                D_8007DDA8[j].addr = 0x2FFFFFFF;
                D_8007DDA8[i].size += D_8007DDA8[j].size;
                continue;
            }
        }
        i++;
    }
    for (i = 0; i <= D_8007DDA4; i++) {
        if (D_8007DDA8[i].size == 0) {
            D_8007DDA8[i].addr = 0x2FFFFFFF;
        }
    }
    for (i = 0; i <= D_8007DDA4; i++) {
        if (D_8007DDA8[i].addr & 0x40000000) {
            break;
        }
        for (j = i + 1; j <= D_8007DDA4; j++) {
            if (D_8007DDA8[j].addr & 0x40000000) {
                break;
            }
            if ((D_8007DDA8[j].addr & 0x0FFFFFFF) <
                (D_8007DDA8[i].addr & 0x0FFFFFFF)) {
                u32 swapAddr = D_8007DDA8[i].addr;
                u32 swapSize = D_8007DDA8[i].size;
                D_8007DDA8[i].addr = D_8007DDA8[j].addr;
                D_8007DDA8[i].size = D_8007DDA8[j].size;
                D_8007DDA8[j].addr = swapAddr;
                D_8007DDA8[j].size = swapSize;
            }
        }
    }
    for (i = 0; i <= D_8007DDA4; i++) {
        if (D_8007DDA8[i].addr & 0x40000000) {
            break;
        }
        if (D_8007DDA8[i].addr == 0x2FFFFFFF) {
            D_8007DDA8[i].addr = D_8007DDA8[D_8007DDA4].addr;
            D_8007DDA8[i].size = D_8007DDA8[D_8007DDA4].size;
            D_8007DDA4 = i;
            break;
        }
    }
    for (i = D_8007DDA4 - 1; i >= 0; i--) {
        if (!(D_8007DDA8[i].addr & 0x80000000)) {
            break;
        }
        D_8007DDA8[i].addr &= 0x0FFFFFFF;
        D_8007DDA8[i].addr |= 0x40000000;
        D_8007DDA8[i].size += D_8007DDA8[D_8007DDA4].size;
        D_8007DDA4 = i;
    }
}
