#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

#define D_8007BD4C D_800FA794_ovl09

#define func_800532E0 func_800EF674_ovl09
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl09.h"
#undef func_800532E0
#undef D_8007BD4C

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EF6B0_ovl09(u8* o) {
    s32 dir;

    if (func_80031DD0(o) < 0) {
        o[5] = 0;
        o[4]++;
        *(u16*)(o + 0x42) &= 0x7FFF;
        func_8004FD24(o);
        func_8004D4F4(3, D_800FA83C_ovl09, o);
        func_80054440(o, 0x12);
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        u8* c;

        ((void (*)(u8*))D_800FA854_ovl09[*(s8*)(o + 5)])(o);
        c = func_8002D1A4();
        if (c != 0 && *(s8*)(o + 7) == 0) {
            o[7] = 1;
            c[0] = 0x41;
            c[1] = 0x16;
            *(u16*)(c + 0x40) = *(u16*)(o + 0x40);
            *(u16*)(c + 0x42) = *(u16*)(o + 0x42) & 0x7FFF;
            *(s32*)(c + 0x3C) = *(s32*)(o + 0x3C);
            c[0x14] = o[0x14];
            *(s32*)(c + 8) = *(s32*)(o + 8);
            *(s32*)(c + 0xC) = *(s32*)(o + 0xC) + 0x110000;
            *(s32*)(c + 0x30) = *(s32*)(o + 0x30);
            *(u8**)(c + 0x7C) = o;
            c[2] = 0;
            *(s32*)(c + 0x20) = 0;
            *(s32*)(c + 0x24) = 0xFFFA0000;
        }
    }
    damage_player(o);
    func_8002D9EC(o, 0x10, 0xFF);
    if (o[0x70] & 8) {
        o[0x67] = 0;
        return;
    }
    dir = *(s32*)(o + 0x24);
    if (dir < 0) {
        dir = -1;
    } else {
        dir = 1;
    }
    o[0x67] = dir;
}

extern s32 is_far_off_screen(u8* a0);

void func_800EF848_ovl09(u8* o) {
    u8* c;
    u8* p;
    s32 d;
    s16 a;
    s16 b;

    p = *(u8**)(o + 0x7C);
    if (*(s8*)(p + 4) == 2 || *(s8*)(p + 7) == 0) {
        ZeroObjectState(o);
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        c = func_8002D1A4();
        if (c != 0) {
            a = *(s16*)(o + 0xE);
            b = *(s16*)(p + 0xE);
            d = a - b;
            if (d >= 0 ? d >= 0x30 : b - a >= 0x30) {
                if (*(s8*)(o + 5) == 0) {
                    p[7]++;
                    c[0] = 0x41;
                    c[1] = 0x16;
                    *(u16*)(c + 0x40) = *(u16*)(p + 0x40);
                    *(u16*)(c + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
                    *(s32*)(c + 0x3C) = *(s32*)(p + 0x3C);
                    c[0x14] = p[0x14];
                    *(s32*)(c + 0x8) = *(s32*)(p + 0x8);
                    *(s32*)(c + 0xC) = *(s32*)(p + 0xC) + 0x110000;
                    *(s32*)(c + 0x30) = *(s32*)(p + 0x30);
                    *(s32*)(c + 0x24) = 0xFFFA0000;
                    *(u8**)(c + 0x7C) = p;
                    c[2] = 0;
                    *(s32*)(c + 0x20) = 0;
                    o[5] = 1;
                }
            }
        }
        animate_object(o);
        ((s32(*)())move_object)(o);
        if (o[0x70] & 8) {
            if (*(s16*)(o + 0x88) == 0x12) {
                o[0x16] = 0;
                *(s32*)(o + 0x24) = 0;
                *(s32*)(o + 0x68) = 0;
                *(s32*)(o + 0x50) = 0;
                *(u16*)(o + 0xE) = (*(u16*)(o + 0xE) & 0xFFF0) | 8;
                set_animation(o, 3);
                (*(s16*)(o + 0x88))--;
            }
        }
        if (*(s16*)(o + 0x88) != 0x12) {
            if (--(*(s16*)(o + 0x88)) == 0) {
                o[4] = 2;
            }
        }
    }
    damage_player(o);
    if (is_far_off_screen(o) == 0) {
        is_on_screen(o);
        return;
    }
    o[4] = 2;
}
