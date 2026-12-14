#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl18.h"
#include "mmx5/ovl04.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"

#define func_800EFCF4_ovl29 func_800F0CD0_ovl18
#include "shared/ovl29/func_800EFCF4_ovl29.c"
#undef func_800EFCF4_ovl29

extern s32 func_8002B5B4(s32);
extern void func_800F18B0_ovl18(u8* a0);

#define B(p, o) (*(u8*)((p) + (o)))
#define SB(p, o) (*(s8*)((p) + (o)))
#define H(p, o) (*(u16*)((p) + (o)))
#define W(p, o) (*(s32*)((p) + (o)))
#define SCR20 D_1F800020.s32s

void func_800F0CDC_ovl18(u8* a0) {
    PlayerObj* p;
    PlayerObj* q;
    u8 t;

    B(a0, 0x5C) = 2;
    B(a0, 0x60) = 4;
    W(a0, 0x58) = (s32)D_800750C0;
    B(a0, 0x61) = 0;
    p = &g_Player;
    t = p->bg_offset;
    W(a0, 0x30) = (s32)D_800F78D0_ovl18;
    B(a0, 0x16) = 6;
    W(a0, 0x68) = 0;
    W(a0, 0x54) = (s32)D_800F7820_ovl18;
    W(a0, 0x50) = (s32)D_800F7824_ovl18;
    B(a0, 0x3) = 0;
    B(a0, 0x14) = t;
    W(a0, 0x18) = W(a0, 0x8);
    W(a0, 0x1C) = W(a0, 0xC);
    set_animation(a0, 0xB);
    W(a0, 0x20) = 0;
    W(a0, 0x24) = 0;
    W(a0, 0x28) = 0;
    W(a0, 0x2C) = 0;
    switch (SB(a0, 0x2)) {
    case 0:
        W(a0, 0x68) = (s32)D_800F7828_ovl18;
        q = &g_Player;
        if (q->x_pos.val <= W(a0, 0x8)) {
            D_1F80004C.bytes[0x80] = 0;
            B(a0, 0x15) = 0;
        } else {
            D_1F80004C.bytes[0x80] = 1;
            B(a0, 0x15) = 0x40;
        }
        B(a0, 0x67) = 1;
        W(a0, 0x2C) = 0x4200;
        B(a0, 0x5) = 6;
        break;
    case 1:
        B(a0, 0x15) = 0x40;
        B(a0, 0x5) = 9;
        break;
    case 16:
    case 17:
    case 18:
    case 32:
    case 33:
    case 34:
        H(a0, 0x40) = D_80098118[func_8002B5B4(SB(a0, 0x1))] >> 7;
        W(a0, 0x3C) = (s32)SCR20 + SCR20[func_8002B5B4(SB(a0, 0x1))];
        H(a0, 0x42) = 0x7CCC;
        load_palette(0x13C, D_1F800030, 4);
        B(a0, 0x16) = 0x23;
        B(a0, 0x15) = 0x40;
        B(a0, 0x5) = 0xA;
        break;
    }
    D_1F80004C.bytes[0x82] = 0;
    D_1F80004C.bytes[0x81] = 0;
    func_800F18B0_ovl18(a0);
    B(a0, 0x4) = 1;
    B(a0, 0x6) = 0;
}
#undef B
#undef SB
#undef H
#undef W
#undef SCR20

#define D_80101480_ovl04 D_800F790C_ovl18
#define func_800F0FF4_ovl04 func_800F1824_ovl18
#define func_800F06BC_ovl04 func_800F0EEC_ovl18
#define func_800F07E0_ovl04 func_800F1010_ovl18
#define func_800F0900_ovl04 func_800F1130_ovl18
#define func_800F0A24_ovl04 func_800F1254_ovl18
#include "shared/mains/func_800F06BC_ovl04.c"
#undef func_800F06BC_ovl04
#undef func_800F07E0_ovl04
#undef func_800F0900_ovl04
#undef func_800F0A24_ovl04
#undef D_80101480_ovl04
#undef func_800F0FF4_ovl04

#define D_800F4844_ovl05 D_800F7928_ovl18

#define func_800EEA80_ovl05 func_800F1374_ovl18
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_80101478_ovl04 D_800F7904_ovl18
#define D_801014AC_ovl04 D_800F7938_ovl18
#define func_800F1080_ovl04 func_800F18B0_ovl18

#define func_800F0B80_ovl04 func_800F13B0_ovl18
#include "shared/mains/func_800F0B80_ovl04.c"
#undef func_800F0B80_ovl04
#undef D_80101478_ovl04
#undef D_801014AC_ovl04
#undef func_800F1080_ovl04

#define func_800F0C70_ovl04 func_800F14A0_ovl18
#include "shared/mains/func_800F0C70_ovl04.c"
#undef func_800F0C70_ovl04

#define despawn_object despawn_placement_object

#define func_800F0C70_ovl04 func_800F14E0_ovl18
#include "shared/mains/func_800F0C70_ovl04.c"
#undef func_800F0C70_ovl04
