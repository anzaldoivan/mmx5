#include "types.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void refresh_player_palette(u8* obj);

void func_8003A1FC(u8* obj) {
    u32 lim;
    s32 t;

    if (*(s8*)(obj + 0x14B) < 0) {
#if VERSION >= VER_EU
        if (*(s8*)(obj + 2) == 0 && *(u32*)(obj + 0x14C) % 50 == 0) {
#else
        if (*(s8*)(obj + 2) == 0 && *(u32*)(obj + 0x14C) % 60 == 0) {
#endif
            t = obj[0x5C] - 2;
            obj[0x5C] = t;
            if ((t << 24) <= 0) {
                *(s8*)(obj + 0x5C) = -0x80;
            }
        }
#if VERSION >= VER_EU
        lim = 250;
#else
        lim = 300;
#endif
        *(u32*)(obj + 0x14C) += 1;
        if (*(s8*)(obj + 2) == 0) {
#if VERSION >= VER_EU
            lim = 248;
#else
            lim = 298;
#endif
        }
        if (lim < *(u32*)(obj + 0x14C)) {
            obj[0xFB] = 0;
            obj[0x14B] = 0;
            obj[0x154] = 0;
            if (*(s8*)(obj + 2) != 0) {
                obj[0x7A] = 0;
            }
            refresh_player_palette(obj);
        }
    }
}
