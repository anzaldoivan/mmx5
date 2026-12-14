#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"

extern u8* func_8002C938();
extern s32 func_8002B5B4(s32);

void func_800F8BC0_ovl28(u8* arg0) {
    u8* p;
    s32 x;
    s32 y;

    if (g_Player.character == 0) {
        p = func_8002C938();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x41;
            x = func_8002B5B4(0x41);
            y = func_8002B5B4(0x41);
            *(s16*)(p + 0x42) =
                ((x * 4 + 0x18) % 16) | (((y + 6) / 4 + 0x1E0) << 6);
            *(s32*)(p + 0x3C) =
                (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x41)];
            if (g_route_flags & 0x80) {
                p[2] = 0;
            } else {
                p[2] = 1;
            }
        }
    }
    func_8002D720(arg0);
}

#define D_800EEC60_ovl00 func_800F8CC4_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
