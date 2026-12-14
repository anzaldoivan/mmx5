#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"

void func_800EF148_ovl07(u8* obj) {
    (*(u16*)(obj + 0x9C))++;
    if (*(u16*)(obj + 0x9C) < 120) {
        if (!(((volatile u16*)obj)[0x9C / 2] &
              7)) { // !FAKE: volatile reload of the counter
            func_8004FD90(obj, 1, 0x30, 0x30);
            func_8004FD90(obj, 1, 0x30, 0x30);
            func_8004FD90(obj, 1, 0x30, 0x30);
            func_8004FD90(obj, 1, 0x30, 0x30);
        }
    } else {
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        func_8004FD90(obj, 1, 0x30, 0x30);
        D_800E92F8 = 1;
        func_80028B18(0, 0x1EC0, 0xA0, D_80100858_ovl07);
        D_8009A244 = 1;
        *(u16*)(obj + 0x9C) = 0;
        obj[5]++;
    }
}

extern u8* func_8002D078();
extern s32 func_8002B5B4(s32);

static inline void func_800EF2C8_ovl07_snd(s32 v) {
    g_Player.unkD8 = v;
    g_Player.action_step = 0;
}

void func_800EF2C8_ovl07(u8* obj) {
    u8* p;
    u8* q;
    u8* e;
    s32 r;
    s16 d;

    e = background_objects.u;
    d = *(u16*)(obj + 0xA) - *(u16*)(e + *(s8*)(obj + 0x14) * 0x54 + 0xA);
    switch (*(s8*)(obj + 6)) {
    case 0:
        obj[6] = 1;
        *(s32*)(obj + 0x28) = 0x8000;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[0x7C] = 1;
        obj[0x15] = 0x40;
        play_sound(5, 0x11, 0);
        set_animation(obj, 6);
        func_800EF2C8_ovl07_snd(0x47);
        p = func_8002D078();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x39;
            *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            r = func_8002B5B4(0x82);
            *(u16*)(p + 0x42) =
                ((r * 4 + 0x18) % 16) | ((((r + 6) / 4) + 0x1E0) << 6);
            p[0x16] = obj[0x16];
            *(u8**)(p + 0x7C) = obj;
            p[0x15] = obj[0x15];
        }
        break;
    case 1:
        if (__builtin_abs(*(s32*)(obj + 0x20)) > 0x7FFFF) {
            *(s32*)(obj + 0x20) = 0x80000;
            *(s32*)(obj + 0x28) = 0;
        }
        if (d >= 0xC0) {
            obj[6] = 2;
            *(s32*)(obj + 0x20) = 0x60000;
            *(s32*)(obj + 0x28) = -0x4000;
        }
        animate_object(obj);
        break;
    case 2:
        if (d < 0x91) {
            obj[6] = 3;
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
            set_animation(obj, 7);
            func_800EF2C8_ovl07_snd(0x4B);
        }
        animate_object(obj);
        break;
    case 3:
        if (*(s8*)(obj + 0x46) == 0) {
            obj[6] = 4;
        }
        animate_object(obj);
        break;
    case 4:
        q = *(u8**)(obj + 0xA0);
        if (*(s8*)(q + 0) == 0 || *(s8*)(q + 5) == 3) {
            obj[5] = 1;
            obj[6] = 0;
        }
        animate_object(obj);
        break;
    }
    apply_object_motion(obj);
}

extern void func_800EFCE4_ovl07(u8* obj, s32 arg1);
extern void func_800EFF18_ovl07(u8* obj);
extern void func_800F0924_ovl07(u8* obj);

void func_800EF560_ovl07(u8* obj) {
    s8 v;

    if (*(s8*)(obj + 6) == 0) {
        obj[6] = 1;
        *(s32*)(obj + 0x2C) = 0x5000;
    }
    obj[0x67] = 1;
    func_800EFCE4_ovl07(obj, 4);
    if (obj[0x70] & 8) {
        obj[0x67] = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x24) = 0;
        if (obj[0x7D] != 0) {
            obj[5] = 5;
            obj[6] = 1;
            obj[0x99] = 0;
        } else {
            obj[5] = 1;
            obj[0x80] &= 0xFD;
            switch (obj[0x82]) {
            case 0:
                set_animation(obj, 5);
                v = 0x46;
                break;
            case 1:
                set_animation(obj, 4);
                v = 0x44;
                break;
            case 2:
                set_animation(obj, 3);
                v = 0x42;
                break;
            default:
                goto skip; // !FAKE: goto kept for the matching branch layout
            }
            g_Player.unkD8 = v;
            g_Player.action_step = 0;
        skip:;
        }
    }
    apply_object_motion(obj);
    if (0x68000 - *(s32*)(obj + 0x24) < 0) {
        *(s32*)(obj + 0x24) = 0x68000;
    }
    func_800F0924_ovl07(obj);
    if (obj[0x7D] != 0) {
        *(s16*)(obj + 0x8E) = 1;
    }
    func_800EFF18_ovl07(obj);
}
