#include "types.h"
#include "mmx5/globals.h"

void func_800EF584_ovl04(void) {
    u8* a = (u8*)&g_Player;
    u8* b = background_objects.u;
    u8* a2;
    u8* b2;
    u8* a3;
    u8* b3;
    u8* c;
    s16 d;
    u8 t;

    d = *(u16*)(a + 0xE) - *(u16*)(b + 0xE);
    if (d >= 0xDB) {
        *(u16*)(a + 0xE) = *(u16*)(b + 0xE) + 0xDB;
    }
    if (d < -4) {
        if ((a[0x89] & 8) && *(s8*)(a + 5) != 11 && *(s8*)(a + 0xD3) == 0) {
            t = a[0x5C];
            *(s8*)(a + 0x5C) = -0x80;
            c = g_playthrough_state.u;
            *(s32*)(c + 0xB8) += t & 0x7F;
        } else {
            b2 = background_objects.u;
            a2 = (u8*)&g_Player;
            *(u16*)(a2 + 0xE) = *(u16*)(b2 + 0xE) - 4;
        }
    }
    a3 = (u8*)&g_Player;
    b3 = background_objects.u;
    if (*(s16*)(a3 + 0xA) < *(s16*)(b3 + 0xA)) {
        *(s16*)(a3 + 0xA) = *(s16*)(b3 + 0xA);
    }
}
