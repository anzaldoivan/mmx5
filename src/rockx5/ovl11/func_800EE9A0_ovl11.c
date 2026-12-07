#include "types.h"
#include "mmx5/globals.h"

extern s32 rsin(s32);
extern u8 g_player_dark_hold_state;
extern void* D_800F8F94_ovl11[];

void func_800EE9A0_ovl11(u8* obj) {
    s32 v;
    u8* p;

    if (g_player_dark_hold_state != 0) {
        return;
    }
    ((void (*)(u8*))D_800F8F94_ovl11[(s8)obj[4]])(obj);
    if (g_playthrough_state.s[0x27] != 0) {
        *(s32*)(obj + 0x18) = 0x0C000000;
        obj[0x1C] = 1;
        g_playthrough_state.s[0x27] = 0;
    }
    if (((s8*)obj)[0x1C] != 0) {
        v = rsin(*(s16*)(obj + 0x1A)) + 0x1000;
        v <<= 5;
        v = v / 0x2000;
        v += 0xF0;
        if (v > 0x10F) {
            v = 0x10F;
        }
        if (v < 0xF1) {
            v = 0xF1;
        }
        p = D_8009A1F8.u;
        *(s16*)(p + 0x2A) = v;
        *(s16*)(p + 0x28) = v;
        *(s32*)(obj + 0x18) += 0x110000;
    }
    if (g_playthrough_state.s[0x28] != 0) {
        *(s32*)(obj + 0x14) += 0x1000;
        if (*(s32*)(obj + 0x14) > 0x30000) {
            *(s32*)(obj + 0x14) = 0x30000;
        }
    }
}
