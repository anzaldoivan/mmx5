#include "types.h"
#include "mmx5/globals.h"

void func_800EFF84_ovl04(u8* arg0) {
    if (g_Player.x_pos.i.hi >= 0x12D1) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        background_objects.bg[0].unk26 = 0x12C0;
        background_objects.bg[0].unk24 = 0x12C0;
        arg0[6]++;
    }
}

#include "shared/func_800EFFE4_ovl04.c"

void func_800EFFF8_ovl04(u8* arg0) {
    if (g_Player.action == 0x14) {
        ((s32(*)())start_player_event)(0x1D, 0x40);
        arg0[6]++;
    }
}

void func_800F0044_ovl04(u8* arg0) {
    if (g_Player.x_pos.i.hi >= 0x12EE) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        arg0[6]++;
    }
}

extern s8 g_checkpoint;

void func_800F0090_ovl04(u8* a0) {
    u8* p;

    if (g_Player.action == 0x14) {
        p = background_objects.u;
        if (*(s16*)(p + 0xA) == 0x12C0) {
            *(s16*)(p + 0x5E) = 0x370;
            *(s16*)(p + 0x62) = 0;
            p[0xA0] = 1;
            g_checkpoint = 5;
            a0[6] = 0;
            a0[5]++;
        }
    }
}
