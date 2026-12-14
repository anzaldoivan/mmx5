#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl27.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);
extern void func_800FB308_ovl27(u8* o, u8 arg1);

void func_800F9400_ovl27(u8* obj) {
    s32 angle;
    PlayerObj* p;
    s32 dx;
    s32 dy;
    s32 t;
    s32 u;

    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x67] = 0;
    obj[0x16] = 1;
    obj[0x15] = 0;
    obj[3] = 1;
    switch ((s8)obj[2]) {
    case 0:
        set_animation(obj, 7);
        t = 6;
        obj[0x60] = t;
        t = (s32)D_800FDB5C_ovl27;
        *(s32*)(obj + 0x68) = t;
        t = (s32)D_800FDB64_ovl27;
        obj[0x5C] = 0;
        *(s32*)(obj + 0x58) = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = t;
        obj[6] = 0;
        *(s16*)(obj + 0x88) = 0;
        break;
    case 1:
        set_animation(obj, 0x10);
        obj[0x5C] = 1;
        obj[0x60] = 6;
        *(u8**)(obj + 0x58) = D_80074DA0;
        *(u8**)(obj + 0x68) = D_800FDB68_ovl27;
        *(u8**)(obj + 0x54) = D_800FDB6C_ovl27;
        *(u8**)(obj + 0x50) = D_800FDB70_ovl27;
        p = &g_Player;
        dx = p->x_pos.i.hi;
        dy = p->y_pos.i.hi;
        angle = ratan2(*(s16*)(obj + 0xE) - dy, dx - *(s16*)(obj + 0xA));
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x20) = rcos(angle) << 4;
        *(s32*)(obj + 0x24) = rsin(angle) << 4;
        if (*(s32*)(obj + 0x20) != 0) {
            *(s32*)(obj + 0x20) = *(s32*)(obj + 0x20) * 5;
        } else {
            *(s32*)(obj + 0x20) = 0;
        }
        if (*(s32*)(obj + 0x24) != 0) {
            *(s32*)(obj + 0x24) = *(s32*)(obj + 0x24) * 5;
        } else {
            *(s32*)(obj + 0x24) = 0;
        }
        if (*(s32*)(obj + 0x20) < 0) {
            obj[0x15] = 0;
        } else {
            obj[0x15] = 0x40;
        }
        *(s16*)(obj + 0x88) = 4;
        obj[6] = 0;
        break;
    case 2:
        obj[0x16] = 7;
        set_animation(obj, 3);
        u = 0x7F;
        t = (s32)D_800767E0;
        *(s32*)(obj + 0x58) = t;
        t = (s32)D_800FDB74_ovl27;
        *(s32*)(obj + 0x54) = t;
        t = 0x4000;
        *(s32*)(obj + 0x20) = t;
        t = 0x40;
        obj[0x60] = u;
        u = 1;
        *(s16*)(obj + 0x88) = t;
        obj[0x5C] = 0;
        *(s32*)(obj + 0x68) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x24) = 0;
        obj[6] = u;
        if (g_Player.character == 0 && g_armor_id == 3) {
            *(u8**)(obj + 0x68) = D_800FDB7C_ovl27;
            func_800FB308_ovl27(obj, 2);
        }
        break;
    case 3:
        obj[0x16] = 7;
        set_animation(obj, 2);
        u = 0x7F;
        t = (s32)D_800767E0;
        *(s32*)(obj + 0x58) = t;
        t = (s32)D_800FDB80_ovl27;
        *(s32*)(obj + 0x54) = t;
        t = -0x4000;
        *(s32*)(obj + 0x20) = t;
        t = 0x40;
        obj[0x60] = u;
        u = 1;
        *(s16*)(obj + 0x88) = t;
        obj[0x5C] = 0;
        *(s32*)(obj + 0x68) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x24) = 0;
        obj[6] = u;
        if (g_Player.character == 0 && g_armor_id == 3) {
            *(u8**)(obj + 0x68) = D_800FDB88_ovl27;
            func_800FB308_ovl27(obj, 2);
        }
        break;
    case 4:
        obj[0x16] = 7;
        set_animation(obj, 0x14);
        u = 0x7F;
        t = (s32)D_800767E0;
        *(s32*)(obj + 0x58) = t;
        t = 0x1E;
        obj[0x60] = u;
        u = 4;
        *(s16*)(obj + 0x88) = t;
        obj[0x5C] = 0;
        *(s32*)(obj + 0x68) = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        obj[6] = u;
        if (g_Player.character == 0 && g_armor_id == 3) {
            *(u8**)(obj + 0x68) = D_800FDB94_ovl27;
            func_800FB308_ovl27(obj, 3);
        }
        break;
    }
    obj[5] = 1;
    obj[7] = 0;
    obj[4]++;
}

void func_800F977C_ovl27(u8* obj) {
    s8 kind;
    u8* src;

    kind = ((s8*)obj)[2];
    obj[0x75] = 1;
    obj[0xA2] = 1;
    obj[0x76] = 0;
    obj[0x67] = 0;
    if (kind < 2) {
        obj[0x16] = 3;
        obj[0x60] = 0x1E;
        obj[0x5C] = 0;
        obj[0x61] = 0;
        obj[0x65] = 0;
        *(s32*)(obj + 0x50) = 0;
        *(u8**)(obj + 0x58) = D_800767E0;
        *(u8**)(obj + 0x54) = D_800FDBD0_ovl27;
        *(u8**)(obj + 0x68) = D_800FDBD4_ovl27;
        obj[3] = 1;
        if (kind == 0) {
            obj[0x15] = 0;
            set_animation(obj, 1);
            *(s16*)(obj + 0xA) = 0x1268;
            *(s16*)(obj + 0xE) = 0x70;
            *(s16*)(obj + 0x8) = 0;
            obj[5] = 0;
        } else if (kind == 1) {
            obj[0x15] = 0;
            set_animation(obj, 0);
            *(s16*)(obj + 0xA) = 0x1418;
            *(s16*)(obj + 0xE) = 0x70;
            *(u16*)(obj + 0x8) = 0x8000;
            obj[5] = 0;
        }
    } else if (kind == 2) {
        obj[3] = 0;
        src = *(u8**)(obj + 0x7C);
        *(u8**)(obj + 0x68) = *(u8**)(src + 0x68);
        *(s16*)(obj + 0xA) = *(s16*)(src + 0xA);
        *(s16*)(obj + 0xE) = *(s16*)(src + 0xE);
        obj[5] = 4;
    } else if (kind == 3) {
        ((s8*)obj)[0x66] = -1;
        obj[3] = 0;
        src = *(u8**)(obj + 0x7C);
        *(u8**)(obj + 0x68) = *(u8**)(src + 0x68);
        *(s16*)(obj + 0xA) = *(s16*)(src + 0xA);
        *(s16*)(obj + 0xE) = *(s16*)(src + 0xE);
        obj[5] = 4;
    }
    obj[6] = 0;
    obj[4]++;
}

extern void start_pad_vibration(s32);
extern void func_80012BF4(s32);
extern void stop_sound(u8, u8);
extern void func_8002A600(s32, s32, s32);
extern void func_800FAFE0_ovl27(u8*, s32);
extern void func_800FB104_ovl27(u8*, s32, s32);

static inline void func_800F98D0_ovl27_step(u8* obj) {
    move_object(obj);
    if (((s8*)obj)[2] == 0) {
        if (*(s16*)(obj + 0xA) >= 0x12D8) {
            start_pad_vibration(3);
            play_sound(2, 0x69, 0);
            func_800FB104_ovl27(obj, 0x1340, 0xB0);
            func_800FAFE0_ovl27(obj, 2);
            func_8002A600(0x1E, 4, 2);
            *(s16*)(obj + 0xA) = 0x12D8;
            obj[6]++;
        } else if (--*(s16*)(obj + 0x80) == 0) {
            func_80012BF4(7);
            *(u16*)(obj + 0x80) = 0x20;
            func_8002A600(0x18, 1, 2);
        }
    } else if (*(s16*)(obj + 0xA) < 0x13A9) {
        func_800FAFE0_ovl27(obj, 3);
        *(s16*)(obj + 0xA) = 0x13A8;
        obj[6]++;
    }
}

void func_800F98D0_ovl27(u8* obj) {
    if ((u32)(g_Player.armor - 2) < 2) {
        if (((s8*)obj)[2] == 0) {
            if (((s8*)obj)[0x82] != (s8)g_Player.unkF3) {
                if ((s8)g_Player.unkF3 == 0) {
                    play_sound(2, 0x68, 0);
                } else {
                    stop_sound(2, 0x68);
                }
            }
            obj[0x82] = g_Player.unkF3;
        }
    }
    {
        PlayerObj* d = &g_Player;

        if ((s8)d->unkF3 == 0) {
            func_800F98D0_ovl27_step(obj);
        } else if ((u32)(d->armor - 2) >= 2) {
            func_800F98D0_ovl27_step(obj);
        }
    }
}
