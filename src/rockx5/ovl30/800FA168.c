#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl30.h"
#include "mmx5/ovl01.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"

#define D_800FD57C_ovl01 D_800FD764_ovl30
#define D_800FDA14_ovl01 D_800FDBFC_ovl30
#define D_800FDA98_ovl01 D_800FDC80_ovl30
#define D_800FDAA4_ovl01 D_800FDC8C_ovl30

#define func_800F8530_ovl01 func_800FA168_ovl30
#define D_800FDA5C_ovl01 D_800FDC44_ovl30
#define D_800FDAC4_ovl01 D_800FDCAC_ovl30
#define func_800F86D8_ovl01 func_800FA310_ovl30
#define slash_beast_death_finish_ovl01 slash_beast_death_finish_ovl30
#define D_800FD590_ovl01 D_800FD778_ovl30
#define D_800FD594_ovl01 D_800FD77C_ovl30
#define D_800FD598_ovl01 D_800FD780_ovl30
#define D_800FD59C_ovl01 D_800FD784_ovl30
#define D_800FD5A0_ovl01 D_800FD788_ovl30
#define D_800FD5A4_ovl01 D_800FD78C_ovl30
#define func_800FB308_ovl01 func_800FCF40_ovl30
#define func_800F8A40_ovl01 func_800FA678_ovl30
#include "shared/ovl01/func_800F8530_ovl01.c"
#undef func_800F8530_ovl01
#undef D_800FD57C_ovl01
#undef D_800FDA14_ovl01
#undef D_800FDA98_ovl01
#undef D_800FDAA4_ovl01
#undef func_800F86D8_ovl01
#undef D_800FDA5C_ovl01
#undef D_800FDAC4_ovl01
#undef slash_beast_death_finish_ovl01
#undef func_800F8A40_ovl01
#undef D_800FD590_ovl01
#undef D_800FD594_ovl01
#undef D_800FD598_ovl01
#undef D_800FD59C_ovl01
#undef D_800FD5A0_ovl01
#undef D_800FD5A4_ovl01
#undef func_800FB308_ovl01

extern void func_800FCF80_ovl30(u8* obj);

void func_800FA864_ovl30(u8* obj) {
    signed char t;
    signed char h;

    if (D_800FD7F8_ovl30[*(signed char*)(obj + 0x91) + obj[0x90] * 6] >= 0x11) {
        func_800FCF80_ovl30(obj);
    }
    func_800FCF40_ovl30(obj);
    t = g_boss_bar_size / 3;
    h = *(signed char*)(obj + 0x5C);
    if (h < t * 2 && t < h) {
        obj[0x89] = 1;
        set_animation(obj, 13);
        obj[0x96] = 1;
        obj[5] = 7;
        obj[6] = 0;
        return;
    }
    if (*(signed char*)(obj + 0x92) == 2 || *(signed char*)(obj + 0x92) == 4) {
        set_animation(obj, 13);
        obj[0x96] = 0;
        obj[5] = 4;
        obj[6] = 0;
        return;
    }
    switch (D_800FD7F8_ovl30[*(signed char*)(obj + 0x91) + obj[0x90] * 6]) {
    case 0:
        set_animation(obj, 0);
        obj[6] = 1;
        *(s16*)(obj + 0x7C) = 60;
        break;
    case 1:
        set_animation(obj, 13);
        obj[0x96] = 0;
        obj[5] = 4;
        obj[6] = 0;
        break;
    case 2:
        set_animation(obj, 13);
        obj[0x96] = 1;
        obj[5] = 4;
        obj[6] = 0;
        break;
    case 3:
        set_animation(obj, 13);
        obj[0x96] = 1;
        obj[5] = 7;
        obj[6] = 0;
        break;
    case 4:
        set_animation(obj, 6);
        obj[5] = 2;
        obj[6] = 0;
        *(u8**)(obj + 0x50) = D_800FD768_ovl30;
        *(u8**)(obj + 0x54) = D_800FD76C_ovl30;
        break;
    case 5:
        set_animation(obj, 11);
        *(s16*)(obj + 0x7C) = 36;
        *(s16*)(obj + 0x7E) = 2;
        obj[5] = 6;
        obj[6] = 0;
        break;
    }
    obj[0x91]++;
}

#define func_800F8E6C_ovl01 func_800FAAA4_ovl30
#define D_800FD578_ovl01 D_800FD760_ovl30
#define D_800FD57C_ovl01 D_800FD764_ovl30
#define D_800FD608_ovl01 D_800FD7F0_ovl30
#define func_800F905C_ovl01 func_800FAC94_ovl30
#include "shared/ovl01/func_800F8E6C_ovl01.c"
#undef func_800F8E6C_ovl01
#undef func_800F905C_ovl01
#undef D_800FD578_ovl01
#undef D_800FD57C_ovl01
#undef D_800FD608_ovl01

void func_800FADC4_ovl30(u8* obj) {
    u8* n;

    if (*(s16*)(obj + 0x7C) == 0) {
        *(s16*)(obj + 0x7E) = random_byte() & 1;
    }
    animate_object(obj);
    switch (*(s16*)(obj + 0x7C)) {
    case 0:
        play_sound(2, 9, obj);
        n = func_8002D1A4();
        if (n != 0) {
            n[0] = 0x41;
            n[1] = 0x1F;
            n[2] = obj[0x7E] + 3;
            *(u16*)(n + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(n + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(n + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(n + 0x3C) = *(s32*)(obj + 0x3C);
            n[0x14] = obj[0x14];
            *(s32*)(n + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(n + 0xC) = *(s32*)(obj + 0xC);
            n[0x15] = obj[0x15];
            *(u8**)(n + 0x7C) = obj;
            n[4] = 0;
        }
        break;
    case 60:
        play_sound(2, 9, obj);
        n = func_8002D1A4();
        if (n != 0) {
            n[0] = 0x41;
            n[1] = 0x1F;
            n[2] = ((obj[0x7E] + 1) & 1) + 3;
            *(u16*)(n + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(n + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(n + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(n + 0x3C) = *(s32*)(obj + 0x3C);
            n[0x14] = obj[0x14];
            *(s32*)(n + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(n + 0xC) = *(s32*)(obj + 0xC);
            n[0x15] = obj[0x15];
            *(u8**)(n + 0x7C) = obj;
            n[4] = 0;
        }
        break;
    case 100:
        func_800FCF40_ovl30(obj);
        *(u8**)(obj + 0x50) = D_800FD764_ovl30;
        *(u8**)(obj + 0x54) = D_800FD760_ovl30;
        *(s16*)(obj + 0x7C) = 20;
        obj[6] = 2;
        break;
    }
    (*(s16*)(obj + 0x7C))++;
    switch (obj[0x47]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        *(u8**)(obj + 0x50) = D_800FD764_ovl30;
        *(u8**)(obj + 0x54) = D_800FD760_ovl30;
        break;
    case 14:
    case 15:
        *(u8**)(obj + 0x50) = D_800FD768_ovl30;
        *(u8**)(obj + 0x54) = D_800FD76C_ovl30;
        break;
    case 16:
        *(u8**)(obj + 0x50) = D_800FD770_ovl30;
        *(u8**)(obj + 0x54) = D_800FD774_ovl30;
        break;
    case 17:
        *(u8**)(obj + 0x50) = D_800FD778_ovl30;
        *(u8**)(obj + 0x54) = D_800FD77C_ovl30;
    case 18:
        *(u8**)(obj + 0x50) = D_800FD778_ovl30;
        *(u8**)(obj + 0x54) = D_800FD77C_ovl30;
        break;
    case 19:
        *(u8**)(obj + 0x50) = D_800FD780_ovl30;
        *(u8**)(obj + 0x54) = D_800FD784_ovl30;
        break;
    case 20:
    case 21:
        *(u8**)(obj + 0x50) = D_800FD788_ovl30;
        *(u8**)(obj + 0x54) = D_800FD78C_ovl30;
        break;
    }
}

extern void func_800FD050_ovl30(s32, void*, u8*, s32);
extern void func_80050650(s32, s16, s16, s16, s16, s32);
extern s32 func_8002A5C4(s32, s32, s32);

void func_800FB024_ovl30(u8* obj) {
    s32 off;
    PlayerObj* g;
    PlayerObj* h;

    off = 0x1F0;
    if (g_playthrough_state.s[0xC] != 0xC) {
        off = 0x24F0;
    }
    if (*(s16*)(obj + 0x7E) >= 0x20) {
        g = &g_Player;
        *(s16*)(obj + 0xA) =
            D_800FDC80_ovl30[D_800FDC44_ovl30.h[(g->x_pos.i.hi - off) / 16]];
        if (g->x_pos.i.hi < *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        h = &g_Player;
        switch (D_800FDC44_ovl30.h[(h->x_pos.i.hi - off) / 16]) {
        case 1:
        case 3:
        case 5:
            obj[0x15] = 0x40;
            set_animation(obj, 7);
            if (g_playthrough_state.s[0xC] != 0xC) {
                if (random_byte() & 1) {
                    *(s16*)(obj + 0xE) = 0x158;
                } else {
                    *(s16*)(obj + 0xE) = 0x170;
                }
            } else {
                if (random_byte() & 1) {
                    *(s16*)(obj + 0xE) = 0x78;
                } else {
                    *(s16*)(obj + 0xE) = 0x90;
                }
            }
            obj[6] = 4;
            play_sound(2, 0xC, obj);
            func_800FD050_ovl30(0, 0, obj, 0xA);
            func_800FD050_ovl30(0x1E, D_800FDBB4_ovl30, obj, 4);
            break;
        case 2:
        case 4:
            set_animation(obj, 8);
            *(s32*)(obj + 0x50) = 0;
            *(s32*)(obj + 0x54) = 0;
            if (g_playthrough_state.s[0xC] != 0xC) {
                *(s16*)(obj + 0xE) = 0x1B0;
            } else {
                *(s16*)(obj + 0xE) = 0xD0;
            }
            obj[6] = 3;
            func_80050650(0x33, *(s16*)(obj + 0xA) - 0x28,
                          *(s16*)(obj + 0xE) - 0x10, *(s16*)(obj + 0xA) + 0x28,
                          *(s16*)(obj + 0xE), 0x10);
            play_sound(2, 0xC, obj);
            func_800FD050_ovl30(0x14, D_800FDBB4_ovl30, obj, 3);
            obj[0x94] = 0;
            break;
        }
        func_8002A5C4(0x14, 4, 2);
    }
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) += 1;
}
