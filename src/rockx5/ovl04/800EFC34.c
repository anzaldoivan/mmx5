#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

void func_800EFC34_ovl04(u8* arg0) {
    u8* p = (u8*)&g_Player;

    if ((s8)p[5] == 0x14) {
        u8* q = background_objects.u;
        u16 v = *(u16*)(q + 0xA);
        *(s16*)(q + 0x26) = v;
        *(s16*)(q + 0x1E) = v;
        arg0[6]++;
    } else if (*(s16*)(p + 0xA) >= 0xBD0) {
        start_player_event(0x14, 0x40);
    }
}

extern u8* func_8002C938();
extern s8 D_800D1C26;

void func_800EFCAC_ovl04(u8* arg0) {
    u8* p = background_objects.u;
    u8* q;

    if (*(s16*)(p + 0xA) >= 0xB40) {
        *(s16*)(p + 0xA) = 0xB40;
        *(s16*)(p + 0x26) = 0xB40;
        *(s16*)(p + 0x1E) = 0xB40;
        q = func_8002C938();
        if (q != 0) {
            q[0] = 1;
            q[1] = 0x1E;
            q[2] = 9;
        }
        D_800D1C26 = 0;
        arg0[6]++;
    } else {
        *(s16*)(p + 0xA) += 2;
        *(s16*)(p + 0x1E) += 2;
        *(s16*)(p + 0x26) += 2;
    }
}

#include "shared/func_800EFD54_ovl04.c"

extern s8 D_800D1C26;
extern s32 D_800E92F8;

void func_800EFD94_ovl04(u8* arg0) {
    u8* p;

    if (D_800D1C26 & 4) {
        D_800E92F8 = 1;
        p = background_objects.u;
        *(s16*)(p + 0x24) = 0xC80;
        ((s32(*)())func_8003D2C4)();
        arg0[6]++;
        *(s8*)(p + 0xA6) = -1;
        *(s16*)(p + 0x5E) = 0x370;
        *(s16*)(p + 0x62) = 0x100;
        p[0xA0] = 1;
        arg0[0x1C] = 0;
    }
}

extern s16 D_8009A21E;

void func_800EFE20_ovl04(u8* arg0) {
    if (g_Player.x_pos.i.hi >= 0xCBD) {
        start_player_event(0x14, 0x40);
        D_8009A21E = 0xC80;
        arg0[6]++;
    }
}

extern s16 g_camera_x;

void func_800EFE78_ovl04(u8* a0) {
    if (g_Player.action == 20 && g_camera_x == 0xC80) {
        play_sound(5, 10, 0);
        a0[6]++;
    }
}

extern s8* D_80102FD8_ovl04;
extern s8 g_checkpoint;
extern void func_8003B65C(void*);

void func_800EFED8_ovl04(u8* a0) {
    u8* p;

    if (*D_80102FD8_ovl04 == 0) {
        g_checkpoint = 4;
        func_8003B65C((u8*)&g_Player);
        p = background_objects.u;
        *(s16*)(p + 0x2A) = 0x2D0;
        *(s16*)(p + 0x22) = 0x2D0;
        a0[6] = 0;
        a0[5]++;
    }
}
