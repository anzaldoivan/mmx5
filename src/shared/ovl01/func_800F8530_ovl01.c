#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl01.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"

void func_800F8530_ovl01(u8* arg0) {
    u8* p;
    s32 off;

    arg0[0x60] = 5;
    arg0[0x93] = 0;
    arg0[0x94] = 0;
    arg0[0x5C] = 0;
    arg0[0x61] = 0;
    *(s32*)(arg0 + 0x58) = 0;
    if (g_playthrough_state.s[0xC] != 0xC) {
        *(u16*)(arg0 + 0x40) = (*D_80098118 >> 7) + 0xB0;
    } else {
        *(u16*)(arg0 + 0x40) = (*D_80098118 >> 7) + 0x210;
        p = D_1F80009C;
        off = *(s32*)p;
        *(u16*)(arg0 + 0x42) = 0x7CC4;
        *(u8**)(arg0 + 0x3C) = p + off;
    }
    arg0[0x14] = g_Player.bg_offset;
    if (g_playthrough_state.s[0xC] != 0xC) {
        *(s16*)(arg0 + 0xA) = 0x26A0;
        *(s16*)(arg0 + 0xE) = 0xC0;
    } else {
        *(s16*)(arg0 + 0xA) = 0x3A0;
        *(s16*)(arg0 + 0xE) = -0x20;
        D_800FDA98_ovl01[0] = D_800FDAA4_ovl01[0];
        D_800FDA98_ovl01[1] = D_800FDAA4_ovl01[1];
        D_800FDA98_ovl01[2] = D_800FDAA4_ovl01[2];
        D_800FDA98_ovl01[3] = D_800FDAA4_ovl01[3];
        D_800FDA98_ovl01[4] = D_800FDAA4_ovl01[4];
        D_800FDA98_ovl01[5] = D_800FDAA4_ovl01[5];
    }
    *(u8**)(arg0 + 0x30) = D_800FDA14_ovl01;
    arg0[0x16] = 5;
    *(u8**)(arg0 + 0x50) = D_800FD57C_ovl01;
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x24) = 0;
    *(s32*)(arg0 + 0x28) = 0;
    *(s32*)(arg0 + 0x2C) = 0;
    arg0[0x67] = 0;
    *(s32*)(arg0 + 0x54) = 0;
    *(s32*)(arg0 + 0x68) = 0;
    arg0[0x15] = 0;
    arg0[0x80] = 0;
    arg0[0x82] = 0;
    arg0[0x81] = 0;
    arg0[0x89] = 0;
    arg0[0x95] = 0;
    arg0[0x96] = 0;
    arg0[0x98] = 0;
    arg0[0x8A] = 1;
    arg0[0x4] = 1;
    arg0[0x5] = 9;
    arg0[0x6] = 0;
    *(s32*)(arg0 + 0x18) = *(s32*)(arg0 + 0x8);
    *(s32*)(arg0 + 0x1C) = *(s32*)(arg0 + 0xC);
}

void func_800F86D8_ovl01(u8* a0) {
    u8* base;
    s32 x;
    s32 r;
    u8 c;

    *(s32*)(a0 + 0x18) = *(s32*)(a0 + 0x8);
    *(s32*)(a0 + 0x1C) = *(s32*)(a0 + 0xC);
    base = g_playthrough_state.u;
    x = 0x1F0;
    if (*(s8*)(base + 0xC) != 0xC) {
        x = 0x24F0;
    }
    c = D_800FDA5C_ovl01.u[((*(s16*)(a0 + 0xA) - x) / 16) * 2];
    a0[3] = 0;
    a0[0x7A] = 1;
    a0[0x92] = c;
    if (*(s8*)(a0 + 0x94) == 0) {
        a0[0x7A] = 0;
        func_8002D9EC(a0, 0x60, 0x60);
        damage_player(a0);
    }
    if (*(s8*)(a0 + 0x5C) < (s8)(*(s8*)(base + 0xA2) / 3)) {
        a0[0x89] = 2;
        if (*(s8*)(a0 + 5) == 8) {
            a0[0x93] = 1;
        }
    }
    ((void (*)(u8*))D_800FDAC4_ovl01[*(s8*)(a0 + 5)])(a0);
    r = func_80031DD0(a0);
    a0[0x82] = 0;
    if (*(s8*)(a0 + 0x80) == 0) {
        if (r < 0) {
            g_Player.no_damage = 1;
            a0[4] = 2;
            a0[5] = 0;
            return;
        }
        if (r != 0 && r != 0x7F) {
            a0[0x82] = 1;
            *(u8**)(a0 + 0x58) = D_80074EE0;
            *(u16*)(a0 + 0x42) |= 0x8000;
            if ((u32)(r - 0x19) < 2) {
                a0[0x80] = 2;
            } else {
                a0[0x80] = 0x1E;
            }
            if (r == 8 || r == 0x11 || r == 0x2C) {
                if (*(s8*)(a0 + 5) != 8) {
                    a0[0x60] = 6;
                    a0[5] = 0xA;
                    a0[6] = 0;
                }
            }
        }
    } else {
        a0[0x80] = a0[0x80] - 1;
        if (*(s8*)(a0 + 0x80) == 0) {
            *(u8**)(a0 + 0x58) = D_80075C00;
            *(u16*)(a0 + 0x42) &= 0x7FFF;
        } else if (!(a0[0x80] & 1)) {
            *(u16*)(a0 + 0x42) |= 0x8000;
        } else {
            *(u16*)(a0 + 0x42) &= 0x7FFF;
        }
    }
    if (*(s8*)(a0 + 5) == 9 && *(s8*)(a0 + 6) < 2) {
        a0[3] = 0;
    }
}

void slash_beast_death_finish_ovl01(MainObj* arg0) {
    signed char* p;
    u8* d;

    p = arg0->ext.main_ovl01_4.unk8C;
    arg0->base.on_screen = 0;
    if (p[0] != 0) {
        if (p[7] == 0) {
            if (--arg0->ext.main_ovl01_4.unk7E == -1) {
                arg0->ext.main_ovl01_4.unk7E = 5;
                arg0->unk42 ^= 0x8000;
            }
            func_8002D9EC(arg0, 0x60, 0x60);
        }
    } else {
        d = g_playthrough_state.u;
        arg0->ext.main_ovl01_4.unk80 = 0;
        arg0->ext.main_ovl01_4.unk84 = 0;
        arg0->ext.main_ovl01_4.unk88 = 0;
        *(s32*)&arg0->ext.main_ovl01_4.unk8C = 0;
        arg0->ext.main_ovl01_4.unk90 = 0;
        arg0->ext.main_ovl01_4.unk94 = 0;
        d[0x24] = 0;
        *(s32*)(d + 0x20) = 0;
        if (*(signed char*)(d + 0xC) != 12) {
            *(signed char*)(d + 0xF) = 0x10;
        } else {
            *(signed char*)(d + 0xF) = -0x80;
            d[*(signed char*)(d + 0x1D) + 0x2C] = 1;
            d[0x1D] += 9;
        }
        ZeroObjectState(arg0);
    }
}

void func_800F8A40_ovl01(u8* obj) {
    u8* child;

    animate_object(obj);
    switch (*(s16*)(obj + 0x7C)) {
    case 0:
        play_sound(2, 9, obj);
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x1F;
            child[2] = 0;
            *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
            child[0x14] = obj[0x14];
            *(s32*)(child + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(child + 0xC) = *(s32*)(obj + 0xC);
            child[0x15] = obj[0x15];
            *(u8**)(child + 0x7C) = obj;
            child[4] = 0;
        }
        break;
    case 8:
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x1F;
            child[2] = 1;
            *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
            child[0x14] = obj[0x14];
            *(s32*)(child + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(child + 0xC) = *(s32*)(obj + 0xC);
            child[0x15] = obj[0x15];
            *(u8**)(child + 0x7C) = obj;
            child[4] = 0;
        }
        break;
    case 16:
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x1F;
            child[2] = 2;
            *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
            child[0x14] = obj[0x14];
            *(s32*)(child + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(child + 0xC) = *(s32*)(obj + 0xC);
            child[0x15] = obj[0x15];
            *(u8**)(child + 0x7C) = obj;
            child[4] = 0;
        }
        break;
    case 24:
        set_animation(obj, 0);
        func_800FB308_ovl01(obj);
        *(s16*)(obj + 0x7C) = 0x28;
        obj[6] = 2;
        break;
    }
    (*(s16*)(obj + 0x7C))++;
    switch (obj[0x47]) {
    case 18:
        *(u8**)(obj + 0x50) = D_800FD590_ovl01;
        *(u8**)(obj + 0x54) = D_800FD594_ovl01;
        break;
    case 19:
        *(u8**)(obj + 0x50) = D_800FD598_ovl01;
        *(u8**)(obj + 0x54) = D_800FD59C_ovl01;
        break;
    case 20:
    case 21:
        *(u8**)(obj + 0x50) = D_800FD5A0_ovl01;
        *(u8**)(obj + 0x54) = D_800FD5A4_ovl01;
        break;
    }
}
