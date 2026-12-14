#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl11.h"

extern void func_800F2FF0_ovl11(MainObj* obj);
extern void func_800F22D8_ovl11(MainObj* o);
extern void func_800F24E8_ovl11(MainObj* o);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern s32 func_80054440(u8* a0, s32 a1);
extern s32 is_far_off_screen(u8* a0);

void func_800F2134_ovl11(MainObj* obj) {
    u8 v;
    u8 t;
    s32 r;

    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        v = D_1F80004C.bytes[0x85];
        if (v != 2 && v < 6) {
            func_800F2FF0_ovl11(obj);
        }
        func_800F22D8_ovl11(obj);
        if (D_1F80004C.bytes[0x86] == 0) {
            func_800F24E8_ovl11(obj);
        }
        D_800F9B34_ovl11[(*(s8*)&obj->base.unk5)](obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(5, D_800F996C_ovl11, obj);
        func_80054440(obj, 0x12);
        obj->base.unk4 = 2;
        return;
    }
    t = obj->collision_flags;
    if ((t & 0xC) == 0xC || (t & 3) == 3) {
        func_8004FD24(obj);
        func_8004D4F4(5, D_800F996C_ovl11, obj);
        r = 2;
    } else if (D_1F80004C.bytes[0x86] == 0) {
        if (is_far_off_screen(obj) == 0) {
            goto hit; // !FAKE: goto kept for the matching branch layout
        }
        obj->base.unk4 = 4;
        return;
    } else {
        if (is_off_screen(obj, 0x70, 0) == 0) {
        hit:
            is_on_screen(obj);
            return;
        }
        r = 4;
    }
    obj->base.unk4 = r;
}

extern s32 func_8003157C(u8* obj, s16 x, s16 y);

void func_800F22D8_ovl11(MainObj* o) {
    s16 x;
    s32 vx;

    if (*(s8*)&o->unk67 != 0) {
        return;
    }
    if (!(o->collision_flags & 8)) {
        set_animation(o, 0xF);
        D_1F80004C.bytes[0x80] = 5;
        o->base.unk5 = 3;
        o->gravity = 0x4200;
        o->base.unk6 = 0;
        o->y_speed = 0;
        o->x_accel = 0;
        *(s8*)&o->unk67 = -1;
        return;
    }
    if (D_1F80004C.bytes[0x85] == 2) {
        return;
    }
    if (*(s8*)&o->base.unk5 == 6) {
        return;
    }
    if (o->unk15 != 0) {
        x = (((u8*)o->terrain_box))[2] +
            (o->base.x_pos.u.hi + (s8)(((u8*)o->terrain_box))[0]);
    } else {
        x = (o->base.x_pos.u.hi - (s8)(((u8*)o->terrain_box))[0]) -
            (((u8*)o->terrain_box))[2];
    }
    if (func_8003157C(
            o, x,
            (((u8*)o->terrain_box))[3] +
                (o->base.y_pos.u.hi + (s8)(((u8*)o->terrain_box))[1]) + 8) !=
        0) {
        return;
    }
    if (o->base.unk2 == 0) {
        o->unk15 = (o->unk15 == 0) << 6;
        o->x_speed = -o->x_speed;
        return;
    }
    if (o->collision_flags & 3) {
        return;
    }
    set_animation(o, 0x19);
    o->base.unk5 = 4;
    o->base.unk6 = 0;
    if (D_1F80004C.bytes[0x86] == 0) {
        o->y_speed = 0x38000;
        vx = -0x10000;
        o->gravity = 0x4200;
        if (o->unk15 != 0) {
            vx = 0x10000;
        }
        o->x_speed = vx;
    } else {
        o->y_speed = 0x48000;
        vx = -0x20000;
        o->gravity = 0x5200;
        if (o->unk15 != 0) {
            vx = 0x20000;
        }
        o->x_speed = vx;
    }
    o->unk67 = 1;
}

void func_800F24E8_ovl11(MainObj* arg0) {
    u8* scr;
    u8 n;
    s16 d;
    s32 dy;
    u16 x;

    if (*(s8*)&arg0->unk67 != 0) {
        return;
    }
    if (*(s8*)&arg0->base.unk5 == 6) {
        return;
    }
    {
        u8* s0 = D_1F80004C.bytes;
        u8 c = s0[0x83];
        if (c != 0) {
            s0[0x83] = c - 1;
            return;
        }
    }
    x = arg0->base.x_pos.u.hi;
    {
        PlayerObj* g1 = &g_Player;
        d = (arg0->base.x_pos.i.hi - g1->x_pos.i.hi >= 0) ? x - g1->x_pos.u.hi
                                                          : g1->x_pos.u.hi - x;
    }
    if (d >= 0x81) {
        return;
    }
    {
        PlayerObj* g2 = &g_Player;
        if ((s16)x > g2->x_pos.i.hi) {
            arg0->unk15 = 0;
        } else {
            arg0->unk15 = 0x40;
        }
    }
    scr = D_1F80004C.bytes;
    n = scr[0x85];
    if (n == 1 || (n == 2 && arg0->base.unk2 != 0)) {
        scr[0x82] = 0x40;
    } else {
        PlayerObj* g3 = &g_Player;
        dy = arg0->base.y_pos.i.hi - g3->y_pos.i.hi;
        if (dy >= 0x21) {
            D_1F80004C.bytes[0x82] = 0x80;
        } else if (dy < -0x10) {
            D_1F80004C.bytes[0x82] = 0x82;
        } else {
            D_1F80004C.bytes[0x82] = 0x81;
        }
    }
    set_animation(arg0, 0xA);
    arg0->base.unk5 = 6;
    arg0->base.unk6 = 0;
}
