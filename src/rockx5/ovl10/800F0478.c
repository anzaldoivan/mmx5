#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"

#define SCR D_1F80004C.scr82
extern s32 D_800FB638_ovl10;
extern u8 D_80074DA0[];
extern u8 D_80074EE0[];
extern u8 D_800FB6A0_ovl10[];
extern u8 D_800FB6A4_ovl10[];
extern Unk800770CC D_800FB6B0_ovl10;
extern u8 D_800FB6B4_ovl10[];
extern u8 D_800FB6B8_ovl10[];
extern u8 D_800FB6BC_ovl10[];

void func_800F0478_ovl10(u8* obj) {
    u8* g = g_Player;
    s32 v;

    *(s32**)(obj + 0x30) = &D_800FB638_ovl10;
    obj[0x14] = g[0x14];
    if (((s8*)obj)[2] >= 0x10) {
        obj[3] = 1;
        obj[0x5C] = 2;
        obj[0x60] = 3;
        *(u8**)(obj + 0x50) = D_800FB6A0_ovl10;
        *(u8**)(obj + 0x54) = D_800FB6A4_ovl10;
        *(Unk800770CC**)(obj + 0x68) = &SCR->box;
        SCR->box = D_800FB6B0_ovl10;
        SCR->flags82 = 0;
        *(u8**)(obj + 0x58) = D_80074DA0;
        obj[4] = 4;
        obj[5] = 2;
        obj[0x70] = 0;
        obj[0x16] = 0;
        *(s16*)(D_1F80004C.bytes + 0x88) = 0x1F4;
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x2C) = 0x1000;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 1;
        switch (((s8*)obj)[2] - 0x10) {
        case 0:
            v = 0xFFFE0000;
            goto set; // !FAKE: goto kept for the matching branch layout
        case 1:
            v = 0xFFFF0000;
        set: // !FAKE: shared tail label
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = v;
            break;
        case 2:
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) = 0x10000;
            break;
        case 3:
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) = 0x20000;
            break;
        }
    } else {
        obj[0x5C] = 0x10;
        obj[0x60] = 4;
        *(u8**)(obj + 0x58) = D_80074EE0;
        obj[0x16] = 6;
        obj[0x61] = 0;
        obj[0x67] = 0;
        *(u8**)(obj + 0x54) = D_800FB6B8_ovl10;
        *(u8**)(obj + 0x50) = D_800FB6B4_ovl10;
        *(s32*)(obj + 0x18) = *(s32*)(obj + 8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        set_animation(obj, 0);
        D_1F80004C.bytes[0x80] = 0;
        obj[0x70] = 0;
        *(u8**)(obj + 0x68) = D_800FB6BC_ovl10;
        if (*(s16*)(g + 0xA) <= *(s16*)(obj + 0xA)) {
            obj[0x15] = 0;
        } else {
            obj[0x15] = 0x40;
        }
        obj[0x67] = 1;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x4200;
        obj[5] = 5;
        obj[4] = 1;
        obj[6] = 0;
    }
}
#undef SCR

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);
extern u8 g_player_dark_hold_state;
extern u8 D_800FB694_ovl10[];
extern void* D_800FB6D4_ovl10[];

s32 func_800F06C8_ovl10(u8* obj) {
    u8 f;
    s32 st;

    if (g_player_dark_hold_state == 0) {
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        ((void (*)(u8*))D_800FB6D4_ovl10[*(s8*)(obj + 5)])(obj);
        animate_object(obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        *(s32*)(obj + 0x20) = 0;
        func_8004D4F4(7, D_800FB694_ovl10, obj);
        func_80054440(obj, 0xC);
        obj[4] = 2;
        return;
    }
    if (is_off_screen(obj, 0x40, 0x40) != 0) {
        obj[4] = 3;
        return;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    f = obj[0x70];
    if ((f & 0xC) == 0xC || (f & 3) == 3) {
        func_8004FD24(obj);
        *(s32*)(obj + 0x20) = 0;
        st = func_8004D4F4(7, D_800FB694_ovl10, obj);
        obj[4] = 2;
        return st;
    }
    if (!(f & 8) && *(s8*)(obj + 5) != 5) {
        obj[0x67] = 1;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x4200;
        obj[5] = 5;
    }
    return ((s32(*)())func_8002FB58)(obj);
}
