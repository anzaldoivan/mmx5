#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/version.h"

#if VERSION >= VER_EU
#define AMT_4H 0xAFC80 /* 4 h in 50 Hz frames */
#define AMT_3H 0x83D60 /* 3 h in 50 Hz frames */
#define AMT_2H 0x57E40 /* 2 h in 50 Hz frames */
#define AMT_1H 0x2BF20 /* 1 h in 50 Hz frames */
#else
#define AMT_4H 0xD2F00 /* 4 h in 60 Hz frames */
#define AMT_3H 0x9E340 /* 3 h in 60 Hz frames */
#define AMT_2H 0x69780 /* 2 h in 60 Hz frames */
#define AMT_1H 0x34BC0 /* 1 h in 60 Hz frames */
#endif

void func_800FA004_ovl44(u8* obj) {
    s32 sum;
    s32 i;
    s32 amt;
    s32 hit;
    u32 r;
    u8 pad[8]; // !FAKE: keeps the 0x28 frame

    sum = 0;
    for (i = 0; i < 4; i++) {
        sum += g_playthrough_state.s[0xC2 + i];
    }
    sum *= 4;
    sum >>= 1;
    sum += g_playthrough_state.s[0xCA];
    if (sum >= 0x51) {
        amt = AMT_4H;
    } else if (sum >= 0x3D) {
        amt = AMT_3H;
    } else if (sum >= 0x29) {
        amt = AMT_2H;
    } else if (sum >= 0x15) {
        amt = AMT_1H;
    } else if (sum > 0) {
        amt = AMT_1H;
    } else {
        amt = 0;
    }
    obj[0xCB] = 1;
    *(s32*)(obj + 0xAC) += amt;
    g_playthrough_state.s[0xCA] = 0;
    r = (random_byte() >> 2) & 0xF;
    hit = 0;
    if (sum >= 0x51) {
        hit = r < 0xF;
    } else if (sum >= 0x3D) {
        if (r < 0xC) {
            hit = 1;
        }
    } else if (sum >= 0x29) {
        if (r < 6) {
            hit = 1;
        }
    } else if (sum >= 0x15) {
        if (r < 2) {
            hit = 1;
        }
    } else if (sum > 0 && r == 0) {
        hit = 1;
    }
    if (hit) {
        obj[0x79] = 5;
        obj[0xCB] |= 0x80;
    }
}
