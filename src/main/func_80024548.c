#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern u16 D_800717EC[];

#if VERSION >= VER_EU
#define TIME_LIMIT 0x2BF200 /* 16 h in 50 Hz frames */
#define TIME_STEP 360000
#else
#define TIME_LIMIT 0x34BC00 /* 16 h in 60 Hz frames */
#define TIME_STEP 432000
#endif

void func_80024548(s32 arg0) {
    u8* q = (u8*)&g_Player;
    u8* p = g_playthrough_state.u;
    s32 i;
    s32 t;
    s16 v;
    u8* r;
    s32 bits;

    if (arg0 == 0 || p[0xA0] == 0) {
        p[0xC0] = 1;
        return;
    }
    v = 0;
    if (arg0 < 0) {
        p[0xC0] = 0x60;
        p[0xA2] = 0x7F;
        return;
    }
    i = 0;
    r = p + 0xAA;
    arg0 = 0x10000;
    bits = q[0xC9];
    do {
        if ((bits >> i) & 1) {
            s32 old = arg0;
            arg0 += 0x10000;
            v = old >> 16;
        }
        i++;
    } while (i < 8);
    t = TIME_LIMIT - *(s32*)(p + 0xAC);
    if (t < 0) {
        t = 0;
    }
    v = v + t / TIME_STEP * 2;
    v += (s16)D_800717EC[r[(s8)q[2]]];
    if (v < 0x5F) {
        p[0xC0] = v + 1;
    } else {
        p[0xC0] = 0x60;
    }
    v = v + (s8)p[0xA2];
    if (v >= 0x80) {
        p[0xA2] = 0x7F;
        return;
    }
    p[0xA2] = v;
}
