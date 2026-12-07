#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"

#define func_800EF1B4_ovl09 func_800F4770_ovl18
#include "shared/func_800EF1B4_ovl09.c"
#undef func_800EF1B4_ovl09

/* func_800F47D4_ovl18: hub match, decompdecomp workspace 3cdd613e4 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s16 D_8009A0AE;
void func_800F47D4_ovl18(u8* o) {
    u16 w;
    u16 y;
    s32 c;
    s32 x;
    s32 z;

    x = (rsin(*(s16*)(o + 0x84) << 6) << 7) >> 16;
    z = (-rcos(*(s16*)(o + 0x84) << 6) << 7) >> 16;
    y = *(u16*)(o + 0x8E);
    w = *(u16*)(o + 0x8A);
    x += w;
    z += y;
    *(s16*)(o + 0x84) = (*(u16*)(o + 0x84) + 1) & 0x3F;
    *(s16*)(o + 0xE) = z;
    *(s16*)(o + 0xA) = x;
    if ((s16)y < D_8009A0AE) {
        *(s32*)(o + 0x8C) += 0x8000;
    } else {
        *(s32*)(o + 0x8C) -= 0x8000;
    }
    if (--*(s16*)(o + 0x7C) == 0) {
        o[6]++;
    }
}

#define func_800EF2F8_ovl09 func_800F48B4_ovl18
#include "shared/func_800EF2F8_ovl09.c"
#undef func_800EF2F8_ovl09
