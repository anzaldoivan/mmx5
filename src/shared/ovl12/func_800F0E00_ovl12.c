#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"
#include "mmx5/object.h"
#include "mmx5/ovl12.h"

void func_800F0E00_ovl12(u8* obj) {
    PlayerObj* d;
    PlayerObj* d2;
    s32 t;
    u16 e;

    if (((s8*)*(u8**)(obj + 0x80))[7] != 0) {
        d = &g_Player;
        if (d->x_pos.i.hi < *(s16*)(obj + 0xA)) {
            d->facing = 0x40;
        } else {
            d->facing = 0;
        }
        *(u16*)(obj + 0x42) &= 0x7FFF;
        d2 = &g_Player;
        if (d2->x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
        } else {
            obj[0x15] = 0;
        }
        set_animation(obj, 0xB);
        e = D_800F2100_ovl12;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x68) = 0;
        *(u16*)(obj + 0xE) = e;
        obj[5]++;
        return;
    }
    t = *(u16*)(obj + 0x7E) - 1;
    *(u16*)(obj + 0x7E) = t;
    if ((s16)t == -1) {
        *(u16*)(obj + 0x7E) = 5;
        *(u16*)(obj + 0x42) ^= 0x8000;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F0F0C_ovl12(u8* obj) {
    if (**(s8**)(obj + 0x80) == 0) {
        if (*(s8*)(obj + 2) == 0) {
            open_message_box(0x34, 0xFF, 0);
        } else {
            open_message_box(0x36, 0xFF, 0);
        }
        obj[5]++;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}

void func_800F0F98_ovl12(u8* obj) {
    if (D_80091C44 == 0) {
#if VERSION < VER_US
        play_sound(2, 0x40, obj);
#endif
        set_animation(obj, 12);
        obj[5]++;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_45/func_800FC74C.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F0FEC_ovl12(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0x46) == 0) {
        D_800D1C0F = 0x10;
        ZeroObjectState();
        return;
    }
    if (M2C_FIELD(arg0, s8*, 0x45) == 1) {
        play_sound(2, 0x48, arg0);
        M2C_FIELD(arg0, s32*, 0x24) = 0x80000;
    }
    func_8002D9EC(arg0, 0x40, 0x40);
    animate_object(arg0);
    move_object(arg0);
}
