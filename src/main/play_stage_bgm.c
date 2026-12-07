#include "types.h"
#include "mmx5/globals.h"

extern void start_xa_bgm(s32, s32);
extern u8 D_800707CC[];

void play_stage_bgm(void) {
    u8* p = g_playthrough_state.u;
    u8* t;
    s32 i;
    s32 j;
    s32 a;

    if (*(u16*)(p + 0xC) != 0x10F) {
        t = D_800707CC;
        i = ((s8*)p)[0xC] * 8 + ((s8*)p)[0xD] * 4 + ((s8*)p)[0x44] * 2;
        a = t[i];
        j = i + 1;
        start_xa_bgm(a, t[j]);
    }
}
