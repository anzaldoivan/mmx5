#include "types.h"
#include "include_asm.h"

void func_80013388(u32* src, u32* dst, s32 n) {
    do {
        *dst++ = *src++;
    } while (--n);
}

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/8001344C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @4e16dfc src/main/2824.c:func_800128EC, AGPL-3.0; proven shared with X6 by exact signature ea1f214c77bc (see THIRD_PARTY.md). */

void func_800133A8(s32* src, s32* dst, s32 n) {
    do {
        s32 a = src[0];
        s32 b = src[1];
        // !FAKE: target keeps the third word in t0
        register s32 c asm("$8") = src[2];
        // !FAKE: target keeps the fourth word in t1
        register s32 d asm("$9") = src[3];
        dst[0] = a;
        dst[1] = b;
        dst[2] = c;
        dst[3] = d;
        do {
            src += 4;
        } while (0); // !FAKE: fence keeps the src bump before n-- (schedule)
        n--;
        dst += 4;
    } while (n != 0);
}

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/8001344C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @4e16dfc src/main/2824.c:func_800128EC, AGPL-3.0; proven shared with X6 by exact signature ea1f214c77bc (see THIRD_PARTY.md). */

void func_800133E0(s32* arg0, s32* arg1, s32 arg2) {
    do {
        s32 a = arg0[0];
        s32 b = arg0[1];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 c asm("$8") = arg0[2];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 d asm("$9") = arg0[3];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 e asm("$10") = arg0[4];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 f asm("$11") = arg0[5];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 g asm("$12") = arg0[6];
        // !FAKE: register pin, retail copy temps in v0/v1/t0-t5
        register s32 h asm("$13") = arg0[7];
        do {
            arg1[0] = a;
            arg1[1] = b;
            arg1[2] = c;
            arg1[3] = d;
            arg1[4] = e;
            arg1[5] = f;
            arg1[6] = g;
            arg1[7] = h;
        } while (
            0); // !FAKE: fence keeps the eight loads above the stores (C0294)
        arg2--;
        arg0 += 8;
        arg1 += 8;
    } while (arg2 != 0);
}

/* func_80013438: hub match, decompdecomp workspace e87c101c5 */

void func_80013438(u32* p, u32* end) {
    do {
        *(volatile u32*)p = 0;
        if (end == p) {
            break;
        }
        p++;
    } while (1);
}
