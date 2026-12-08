#include "types.h"
#include "mmx5/globals.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s16 g_camera_x;

void func_800F3C44_ovl05(u8* o) {
    u8* p;

    if (g_Player.x_pos.i.hi < 0x471) {
        return;
    }
    if (++*(s16*)(o + 0x7C) >= 0xF0) {
        *(s16*)(o + 0x7C) = 0;
        o[6] = 0;
        o[5]++;
    }
    *(s16*)(o + 0xA) = g_camera_x - 0x10;
    if (*(s16*)(o + 0x7C) < 0x3C) {
        return;
    }
    if (D_8009A420_as_s32 & 0xF) {
        return;
    }
    p = func_8002D27C();
    if (p != 0) {
        *(u8**)(p + 0x50) = o;
        p[0] = 0x41;
        p[1] = 0x14;
        p[2] = 3;
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s16 g_camera_x;
extern void func_8002A600(s32, s32, s32);

void func_800F3D0C_ovl05(u8* o) {
    u8* p;

    if (++*(s16*)(o + 0x7C) >= 0xB4) {
        *(s16*)(o + 0x7C) = 0;
        o[6] = 0;
        o[5]++;
    }
    *(s16*)(o + 0xA) = g_camera_x - 0x10;
    if (!(D_8009A420_as_s32 & 3)) {
        p = func_8002D27C();
        if (p != 0) {
            *(u8**)(p + 0x50) = o;
            p[0] = 0x41;
            p[1] = 0x14;
            p[2] = 4;
        }
    }
    if (!(D_8009A420_as_s32 & 0x1F)) {
        func_8002A600(0xA, 1, 1);
    }
}
