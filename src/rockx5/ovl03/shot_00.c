#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"

#define D_800EEBA0_ovl00 func_800F1D90_ovl03
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F1DB0_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F4EC0_ovl05 D_800F9B94_ovl03

#define func_800EF2C8_ovl05 func_800F1DB8_ovl03
#include "shared/shots/func_800EF2C8_ovl05.c"
#undef func_800EF2C8_ovl05
#undef D_800F4EC0_ovl05

#define D_8007BD4C D_800F9CBC_ovl03

#define func_800532E0 func_800F1E44_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800F4FC0_ovl05 D_800F9C94_ovl03

#define func_800EF390_ovl05 func_800F1E80_ovl03
#include "shared/shots/func_800EF390_ovl05.c"
#undef func_800EF390_ovl05
#undef D_800F4FC0_ovl05

#define D_800F5008_ovl05 D_800F9CDC_ovl03

#define func_800EF424_ovl05 func_800F1F14_ovl03
#include "shared/shots/func_800EF424_ovl05.c"
#undef func_800EF424_ovl05
#undef D_800F5008_ovl05

#define D_800F4FEC_ovl05 D_800F9CC0_ovl03
#define D_800F4FF0_ovl05 D_800F9CC4_ovl03
#define D_800F4FF4_ovl05 D_800F9CC8_ovl03
#define func_800EF490_ovl05 func_800F1F80_ovl03
#define func_800EF570_ovl05 func_800F2060_ovl03
#include "shared/shots/func_800EF490_ovl05.c"
#undef func_800EF490_ovl05
#undef D_800F4FEC_ovl05
#undef D_800F4FF0_ovl05
#undef D_800F4FF4_ovl05
#undef func_800EF570_ovl05

#define D_800EEBA0_ovl00 func_800F2148_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F2168_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl03.h"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);

void func_800F2170_ovl03(u8* p) {
    s32 r0;
    s32 r1;

    p[4] = 1;
    p[5] = 2;
    p[6] = 0;
    p[0] = 0x41;
    p[0x15] = 0;
    p[0x14] = g_Player.bg_offset;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x8E)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x8E)];
    r0 = func_8002B5B4(0x8E);
    r1 = func_8002B5B4(0x8E);
    *(u16*)(p + 0x42) = ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    p[0x47] = 0;
    p[0x16] = 7;
    *(u8**)(p + 0x68) = &D_800F9CEC_ovl03;
    *(u8**)(p + 0x54) = &D_800F9CF0_ovl03;
    p[0x75] = 1;
    p[0xA2] = 1;
    p[0x60] = 0x10;
    p[0x61] = 0;
    p[0x65] = 0;
    *(u8**)(p + 0x58) = &D_80075020;
    *(s32*)(p + 0x20) = 0;
    *(s32*)(p + 0x24) = 0;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x2C) = 0;
}

extern void func_80032F70(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);
extern s32 is_far_off_screen(u8* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800F22C4_ovl03(ShotObj* a0) {
    PlayerObj* g;
    s16 gx;
    s16 x;

    func_80032F70(a0);
    func_80033024(a0);
    func_800326BC(a0);
    D_800F9D00_ovl03[(*(s8*)&a0->base.unk6)](a0);
    if (is_far_off_screen(a0) == 0) {
        is_on_screen(a0);
    } else {
        despawn_object(a0);
    }
    g = &g_Player;
    if (g->unkF8 == 0) {
        gx = g->x_pos.i.hi;
        x = a0->base.x_pos.i.hi;
        if ((gx - x) >= 0 ? (gx - x) < 0x31 : (x - gx) < 0x31) {
            func_8003240C(a0);
        }
    }
    func_8003258C(a0);
    if (a0->unk70 & 8) {
        a0->unk67 = 0;
    } else {
        s32 v = a0->unk24;
        if (v < 0) {
            v = -1;
        } else {
            v = 1;
        }
        a0->unk67 = v;
    }
    func_8002FB58(a0);
}
