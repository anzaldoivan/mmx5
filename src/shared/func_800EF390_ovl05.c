#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"

#define G D_1F80004C.bytes
extern u8 D_800F4FC0_ovl05[];
extern s8 g_character;

void func_800EF390_ovl05(s8* s) {
    s32 d;
    s32 lim;
    s32 x;
    s32 c;

    if (((s8*)G)[0x84] != 0) {
        ((s8*)G)[0x84]--;
        return;
    }
    if (s[5] == 3) {
        return;
    }
    lim = D_800F4FC0_ovl05[g_character];
    c = g_Player.x_pos.i.hi;
    x = *(s16*)(s + 0xA);
    d = c - x;
    if (d >= 0) {
        if (lim >= d) {
            goto set;
        }
        return;
    } else if (lim < x - c) {
        return;
    }
set:
    s[5] = 3;
    s[6] = 0;
}
