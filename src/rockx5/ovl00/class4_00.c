#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_800F5028_ovl05 D_800FB374_ovl00

#define func_800EF8CC_ovl05 func_800F6234_ovl00
#include "shared/class4/func_800EF8CC_ovl05.c"
#undef func_800EF8CC_ovl05
#undef D_800F5028_ovl05

#define func_800EF93C_ovl05 func_800F62A4_ovl00
#include "shared/class4/func_800EF93C_ovl05.c"
#undef func_800EF93C_ovl05

#define D_800EEBA0_ovl00 func_800F6304_ovl00
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl00.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);
extern u8* func_8002D210();

void func_800F6324_ovl00(Class5Obj* a0) {
    s32 r;
    s32 r2;
    s32 i;
    u8* o;
    u32* t;

    a0->base.unk4 = 1;
    a0->base.unk5 = 2;
    a0->base.unk6 = 0;
    a0->base.active = 0x41;
    a0->unk14 = g_Player.bg_offset;
    a0->unk40 = D_80098118[func_8002B5B4(0x88)] >> 7;
    r = func_8002B5B4(0x88);
    t = D_1F800020.u32s;
    a0->unk3C = (s32)t + t[r];
    r = func_8002B5B4(0x88);
    r2 = func_8002B5B4(0x88);
    a0->unk42 = ((r * 4 + 0x18) % 16) | (((r2 + 6) / 4 + 0x1E0) << 6);
    a0->unk16 = 6;
    a0->unk60 = 0x7F;
    a0->unk61 = 0;
    a0->unk58 = D_800767E0;
    a0->unk65 = 0;
    a0->unk75 = 1;
    a0->unk20 = 0;
    a0->unk24 = 0;
    a0->ext.class5_ovl00_1.unk80 = 0;
    a0->ext.class5_ovl00_1.unk81 = 0;
    switch (a0->base.unk2) {
    case 0:
        a0->unk68 = D_800FB380_ovl00;
        a0->unk54.p = D_800FB38C_ovl00;
        a0->unk47 = 4;
        a0->base.y_pos.i.hi = 0x368;
        break;
    case 1:
        a0->unk68 = D_800FB388_ovl00;
        a0->unk54.p = D_800FB398_ovl00;
        a0->unk47 = 3;
        a0->base.y_pos.i.hi = 0x1D0;
        break;
    case 2:
        a0->base.x_pos.i.hi = 0x1098;
        a0->base.y_pos.i.hi = 0x2A0;
        a0->unk68 = D_800FB384_ovl00;
        a0->unk54.p = D_800FB394_ovl00;
        a0->unk47 = 1;
        for (i = 0; i < 2; i++) {
            o = func_8002D210();
            if (o != 0) {
                o[0] = 0x41;
                *(s32*)(o + 0x68) = 0;
                *(s32**)(o + 0x54) = D_800FB394_ovl00 - 1;
                o[1] = 3;
                o[2] = 0x7E;
                *(u8**)(o + 0x7C) = a0;
                *(s16*)(o + 0xA) = 0x1098;
                if (i == 0) {
                    o[0x47] = 0;
                    *(s16*)(o + 0xE) = 0x260;
                }
                if (i == 1) {
                    *(s16*)(o + 0xE) = 0x2E0;
                    o[0x47] = 2;
                }
            }
        }
        break;
    case 0x70:
        a0->unk47 = 3;
        a0->base.unk4 = 2;
        a0->base.x_pos.i.hi = 0x1090;
        a0->base.y_pos.i.hi = 0x1D0;
        break;
    case 0x71: // !FAKE: empty case balances the case tree to root 2
        break;
    }
}

extern void start_pad_vibration(s32);
extern s32 func_8002A5C4(s32, s32, s32);

void func_800F65C8_ovl00(Class5Obj* arg0) {
    s8 state;

    state = arg0->base.unk2;
    switch (state) {
    case 0:
        if (g_Player.y_pos.i.hi < 0x3AA) {
            arg0->base.unk6 = 1;
            play_sound(5, 3, 0);
            play_sound(5, 4, 0);
            func_8002A5C4(0x10, 8, 1);
            arg0->unk20 = -0x8000;
            func_80028B18(0, 0x10F0, 0x3C0, D_800FB3B4_ovl00);
            D_8009A244 = 1;
            start_pad_vibration(2);
        }
        break;
    case 1:
        if (g_Player.y_pos.i.hi < 0x260) {
            arg0->base.unk6 = state;
            play_sound(5, 3, 0);
            play_sound(5, 4, 0);
            func_8002A5C4(0x10, 8, 1);
            arg0->unk20 = -0x8000;
            start_pad_vibration(2);
        }
        break;
    case 2:
    case 0x7E:
        if (g_Player.y_pos.i.hi < 0x2F0) {
            arg0->base.unk6 = 1;
            play_sound(5, 3, 0);
            play_sound(5, 4, 0);
            if (arg0->base.unk2 == 2) {
                func_8002A5C4(0x10, 8, 1);
            }
            arg0->unk20 = 0x8000;
            start_pad_vibration(2);
        }
        break;
    }
}

extern void func_8005019C(s32 a0, s32 a1, void* a2, s32 a3, s32 a4);
extern void func_80050650(s32, s16, s16, s16, s16, s32);
extern s32 func_8002A5C4(s32, s32, s32);

void func_800F677C_ovl00(Class5Obj* arg0) {
    s8 state;
    s32 t;

    state = arg0->base.unk2;
    if (state >= 0x7E) {
        if (((s8*)arg0->ext.class5_ovl00_1.unk7C)[4] == 2) {
            arg0->base.unk4 = 2;
            arg0->unk20 = 0;
            func_8005019C(0x21, 2, arg0, 0x18, 4);
        }
        return;
    }
    t = arg0->ext.class5_ovl00_1.unk80 + 1;
    arg0->ext.class5_ovl00_1.unk80 = t & 0x3F;
    arg0->ext.class5_ovl00_1.unk81++;
    if ((t & 0xF) == 0) {
        if (state == 0) {
            func_80050650(0x20, 0x1140, 0x310, 0x1180, 0x3D0, 4);
        }
        if (arg0->base.unk2 == 1) {
            func_80050650(0x20, 0x1140, 0x160, 0x1160, 0x230, 4);
        }
        if (arg0->base.unk2 == 2) {
            func_80050650(0x20, 0x1060, 0x240, 0x1080, 0x310, 4);
        }
    }
    if (arg0->ext.class5_ovl00_1.unk80 == 0 && D_800D1C26 == 0) {
        func_8002A5C4(0x20, 3, 1);
    }
    if (arg0->base.unk2 == 0) {
        if (arg0->ext.class5_ovl00_1.unk81 & 0x1F) {
            func_80028B18(0, (s16)(arg0->base.x_pos.i.hi + 0x10), 0x300,
                          D_800FB3A4_ovl00);
            D_8009A244 = 1;
        }
        if (arg0->base.x_pos.i.hi < 0x1089) {
            func_80028B18(0, 0x1070, 0x300, D_800FB3A4_ovl00);
            func_80028B18(0, 0x1080, 0x300, D_800FB3A4_ovl00);
            D_8009A244 = 1;
            arg0->base.unk4 = 2;
            arg0->unk20 = 0;
            if (D_800D1C26 == 0) {
                func_8002A5C4(0x20, 2, 1);
            }
            func_80050650(0x20, 0x1070, 0x310, 0x1080, 0x3D0, 8);
            play_sound(5, 2, 0);
        }
    }
    if (arg0->base.unk2 == 1) {
        if (arg0->ext.class5_ovl00_1.unk81 & 0x1F) {
            func_80028B18(0, (s16)(arg0->base.x_pos.i.hi + 0x10), 0x170,
                          D_800FB3AC_ovl00);
            D_8009A244 = 1;
        }
        if (arg0->base.x_pos.i.hi < 0x1089) {
            func_80028B18(0, 0x1070, 0x170, D_800FB3AC_ovl00);
            func_80028B18(0, 0x1080, 0x170, D_800FB3AC_ovl00);
            D_8009A244 = 1;
            arg0->base.unk4 = 2;
            arg0->unk20 = 0;
            if (D_800D1C26 == 0) {
                func_8002A5C4(0x20, 2, 1);
            }
            func_80050650(0x20, 0x1070, 0x160, 0x1080, 0x230, 8);
            play_sound(5, 0x14, 0);
            play_sound(5, 2, 0);
        }
    }
    if (arg0->base.unk2 == 2) {
        if (arg0->ext.class5_ovl00_1.unk81 & 0x1F) {
            func_80028B18(0, (s16)(arg0->base.x_pos.i.hi - 0x10), 0x240,
                          D_800FB3BC_ovl00);
            D_8009A244 = 1;
        }
        if (arg0->base.x_pos.i.hi >= 0x1137) {
            func_80028B18(0, 0x1130, 0x240, D_800FB3BC_ovl00);
            func_80028B18(0, 0x1140, 0x240, D_800FB3BC_ovl00);
            D_8009A244 = 1;
            arg0->base.unk4 = 2;
            arg0->unk20 = 0;
            if (D_800D1C26 == 0) {
                func_8002A5C4(0x20, 2, 1);
            }
            func_80050650(0x20, 0x1140, 0x250, 0x1150, 0x3A0, 8);
            play_sound(5, 2, 0);
        }
    }
}
