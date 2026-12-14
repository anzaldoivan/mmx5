#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/weapon.h"

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

extern void set_velocity_from_angle(void*, s32);
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

void func_8004BF64(u8* arg0) {
    PlayerObj* g = &g_Player;
    u8* s;
    s32 n;

    if (FX(arg0, s8, 0x4) == 0) {
        FX(arg0, u8, 0x3) = 1;
        FX(arg0, u8*, 0x50) = D_8007723C;
        s = D_1F80001C.bytes;
        n = FX(s, s32, 0x18);
        FX(arg0, u8*, 0x30) = D_8007B3D8;
        FX(arg0, s16, 0x40) = 0;
        FX(arg0, s16, 0x42) = 0x7843;
        FX(arg0, u8, 0x16) = 1;
        FX(arg0, u8*, 0x3C) = s + n;
        load_buffered_palette(0x54, 0x13, 1);
        FX(arg0, s16, 0xA) = g->x_pos.i.hi;
        FX(arg0, s16, 0xE) = g->y_pos.i.hi + 0x15;
        if (FX(arg0, s8, 0x2) >= 5) {
            FX(arg0, u8, 0x15) = 0x40;
        } else {
            FX(arg0, u8, 0x15) = 0;
        }
        set_velocity_from_angle(arg0, (0x10 - FX(arg0, s8, 0x2) * 2) & 0xFE);
        FX(arg0, s32, 0x20) = FX(arg0, s32, 0x20) * 7;
        FX(arg0, s32, 0x24) = FX(arg0, s32, 0x24) * 7;
        set_animation(arg0, D_800774F0[FX(arg0, s8, 0x2)]);
        move_object(arg0);
        move_object(arg0);
        move_object(arg0);
        FX(arg0, u8, 0x4)++;
    } else if (is_off_screen(arg0, 0x20, 0x20) == 0 &&
               FX(arg0, s8, 0x98) == 0) {
        animate_object(arg0);
        move_object(arg0);
    } else {
        ZeroObjectState(arg0);
        return;
    }
    is_on_screen(arg0, 0x20, 0x20);
}
#undef FX

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

#if VERSION >= VER_EU
#define FADE_FRAMES 250 /* the US 300 scaled to 50 Hz */
#else
#define FADE_FRAMES 300
#endif

void func_8004C10C(WeaponObj* arg0) {
    PlayerObj* src = &g_Player;

    *(s32*)&arg0->unk38 = src->unk38;
    arg0->unk3C = src->unk3C;
    *(s32*)&arg0->unk30 = src->unk30;
    arg0->base.x_pos.val = src->x_pos.val;
    arg0->base.y_pos.val = src->y_pos.val;
    arg0->unk47 = src->unk47;
    arg0->unk15 = src->facing;
    if (++arg0->ext.weapon_2A.unk8C > FADE_FRAMES) {
        D_800E9560.s -= 8;
        if (D_800E9560.s < 0) {
            D_800E9560.s = 0;
        }
    } else {
        D_800E9560.s += 8;
        if (D_800E9560.s >= 0x40) {
            D_800E9560.s = 0x40;
        }
    }
    if (arg0->unk15 != 0) {
        arg0->base.x_pos.i.hi += D_800E9560.s;
    } else {
        arg0->base.x_pos.i.hi -= D_800E9560.s;
    }
    if (D_8009A420_as_s32 & 1) {
        load_buffered_palette(D_800774FC[arg0->ext.weapon_2A.unk8E], 0x13, 1);
        if (++arg0->ext.weapon_2A.unk8E == 6) {
            arg0->ext.weapon_2A.unk8E = 0;
        }
    }
    if (D_800E9560.s == 0) {
        arg0->base.unk4++;
    }
}
