#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/movement.h"

void func_800F09C8_ovl05(u8* obj) {
    u8* p;
    s8 st;

    *(u8**)(obj + 0x58) = D_80074DA0;
    p = *(u8**)(obj + 0x7C);
    obj[3] = 1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x16] = 0;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(s32*)(obj + 0x8) = *(s32*)(p + 0x8);
    *(s32*)(obj + 0xC) = *(s32*)(p + 0xC);
    st = *(s8*)(obj + 2);
    obj[0x67] = 1;
    if (st == 0) {
        *(u8**)(obj + 0x50) = D_800F5360_ovl05;
        *(s32*)(obj + 0x54) = 0;
        *(u8**)(obj + 0x68) = D_800F536C_ovl05;
        if (p[0x15] == 0) {
            *(s16*)(obj + 0xA) -= 0x34;
        } else {
            *(s16*)(obj + 0xA) += 0x34;
        }
        obj[0x5C] = 0;
        *(s16*)(obj + 0xE) -= 3;
        set_animation(obj, 0xF);
        obj[0x60] = 4;
        obj[5] = 2;
    } else if (st == 1) {
        *(u8**)(obj + 0x50) = D_800F5364_ovl05;
        *(u8**)(obj + 0x54) = D_800F5368_ovl05;
        *(u8**)(obj + 0x68) = D_800F5370_ovl05;
        if (p[0x15] == 0) {
            *(s16*)(obj + 0xA) -= 0x12;
        } else {
            *(s16*)(obj + 0xA) += 0x12;
        }
        obj[0x5C] = 3;
        *(s16*)(obj + 0xE) -= 5;
        set_animation(obj, 0x10);
        obj[0x60] = 2;
        obj[0x8C] = 7;
        obj[5] = 3;
    } else if (st == 2) {
        *(u8**)(obj + 0x50) = D_800F5364_ovl05;
        *(u8**)(obj + 0x54) = D_800F5368_ovl05;
        *(u8**)(obj + 0x68) = D_800F5370_ovl05;
        if (p[0x15] == 0) {
            *(s16*)(obj + 0xA) -= 0x12;
        } else {
            *(s16*)(obj + 0xA) += 0x12;
        }
        obj[0x5C] = 3;
        *(s16*)(obj + 0xE) += 3;
        set_animation(obj, 0x10);
        obj[0x60] = 2;
        obj[0x8C] = 7;
        obj[5] = 3;
    }
    obj[4] = 1;
    obj[6] = 0;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F0BCC_ovl05(u8* obj) {
    if (g_Player.dark_hold_state == 0) {
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        D_800F538C_ovl05[*(signed char*)(obj + 5)](obj);
        animate_object(obj);
    }
    if (damage_player(obj) != 0) {
        if (*(signed char*)(obj + 2) != 0) {
            obj[3] = 0;
            func_8004D4F4(3, D_800F5374_ovl05, obj);
            ((s32(*)())func_8004FD24)(obj);
            obj[4] = 2;
            return;
        }
    } else if (*(signed char*)(obj + 2) != 0 && func_80031DD0(obj) < 0) {
        obj[3] = 0;
        func_8004D4F4(3, D_800F5374_ovl05, obj);
        ((s32(*)())func_8004FD24)(obj);
        obj[4] = 2;
        return;
    }
    if (is_off_screen(obj, 0x20, 0x20) == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
    } else {
        obj[4] = 2;
    }
}

extern s32 func_800F0FFC_ovl05(MainObj* obj);

void func_800F0CDC_ovl05(u8* obj) {
    s32 v;

    func_800F103C_ovl05(obj);
    if (((g_Player.y_pos.i.hi - *(s16*)(obj + 0xE)) < 0
             ? (*(s16*)(obj + 0xE) - g_Player.y_pos.i.hi)
             : (g_Player.y_pos.i.hi - *(s16*)(obj + 0xE))) >= 3) {
        v = 0x20000;
        if (g_Player.y_pos.i.hi >= *(s16*)(obj + 0xE)) {
            v = 0xFFFD0000;
        }
        *(s32*)(obj + 0x24) = v | 0x8000;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    if (((g_Player.x_pos.i.hi - *(s16*)(obj + 0xA)) < 0
             ? (*(s16*)(obj + 0xA) - g_Player.x_pos.i.hi)
             : (g_Player.x_pos.i.hi - *(s16*)(obj + 0xA))) < 0x11) {
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
    }
    apply_object_motion(obj);
    if (func_800F0FFC_ovl05(obj) != 0) {
        obj[3] = 0;
        ((s32(*)())func_8004FD24)(obj);
        obj[4] = 2;
    }
}
