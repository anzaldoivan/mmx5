#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl18.h"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void frame_ghost_init_ovl18(u8* self) {
    u8* p = *(u8**)(self + 0x50);

    *(u16*)(self + 0x40) = *(u16*)(p + 0x40);
    *(u16*)(self + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)(self + 0x30) = *(s32*)(p + 0x30);
    *(s32*)(self + 0x3C) = *(s32*)(p + 0x3C);
    self[0x14] = p[0x14];
    self[0x15] = 0;
    self[0x16] = 7;
    self[4]++;
    set_animation_frame(self, 2, ((s8*)self)[2]);
    self[7] = 10;
    is_on_screen(self);
}

void func_800F56D8_ovl18(signed char* arg0) {
    if (--arg0[7] == 0) {
        ZeroObjectState(arg0);
    } else {
        is_on_screen(arg0);
    }
}

extern s32 func_8002B5B4(s32);

void func_800F5724_ovl18(u8* p) {
    s32 r0;
    s32 r1;

    p[4] = 1;
    p[5] = 2;
    p[6] = 0;
    p[0] = 0x41;
    p[0x15] = 0;
    p[3] = 0;
    p[0x14] = g_Player.bg_offset;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x9B)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x9B)];
    r0 = func_8002B5B4(0x9B);
    r1 = func_8002B5B4(0x9B);
    *(u16*)(p + 0x42) = ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    p[0x16] = 7;
    *(u8**)(p + 0x30) = &D_800F7F68_ovl18;
    p[0x75] = 1;
    p[0xA2] = 1;
    *(u8**)(p + 0x58) = D_800767E0;

    p[0x65] = 0;
    *(s32*)(p + 0x54) = 0;
    p[0x61] = 0;
    p[0x60] = 0;
    p[0x66] = 4;
}
