#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

extern void spike_marl_begin_fall_ovl29(u8* a0);
extern void func_800EFCEC_ovl29(u8* a0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EEE6C_ovl29(u8* obj) {
    u8 state;

    if (g_Player.dark_hold_state == 0) {
        if (*(signed char*)(obj + 5) != 8) {
            func_800EEF84_ovl29();
            spike_marl_begin_fall_ovl29(obj);
            spike_marl_track_player_side_ovl29(obj);
            spike_marl_detect_player_ovl29(obj);
            func_800EFCEC_ovl29(obj);
        }
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        D_800F9150_ovl29[*(signed char*)(obj + 5)](obj);
    }
    ((void (*)())damage_player)(obj);
    *(s32*)(obj + 0x90) = (s32) * (signed char*)(obj + 5);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(7, D_800F9138_ovl29, obj);
        func_80054440(obj, 0x11);
        state = 2;
    } else {
        if (is_off_screen(obj, 0x40, 0x40) == 0) {
            func_8002D9EC(obj, 0x20, 0x20);
            return;
        }
        state = 3;
    }
    obj[4] = state;
}

extern u8 func_80030AE4(MainObj*, s16, s16);

void func_800EEF84_ovl29(MainObj* e) {
    s16 x;
    s32 dx;

    if ((s8)e->base.unk5 != 2) {
        return;
    }
    if (e->ext.main_14.unk7C != 0) {
        e->ext.main_14.unk7C--;
        return;
    }
    if (e->unk15) {
        x = e->base.x_pos.i.hi + ((X5Data*)e->terrain_box)->a + 0x10;
    } else {
        x = e->base.x_pos.i.hi - ((X5Data*)e->terrain_box)->a - 0x10;
    }
    if (!func_80030AE4(
            e, x,
            ((X5Data*)e->terrain_box)->d +
                (e->base.y_pos.i.hi + ((X5Data*)e->terrain_box)->b))) {
        e->ext.main_14.unk8C = 0x78;
        e->base.unk5 = 3;
        e->base.unk6 = 0;
        set_animation(e, 2);
    }
    if (e->ext.main_14.unk88 == 0) {
        if (e->unk15) {
            if (e->collision_flags & 1) {
                e->base.unk5 = 3;
                e->base.unk6 = 0;
                e->ext.main_14.unk8C = 0x78;
                set_animation(e, 2);
            }
        } else {
            if (e->collision_flags & 2) {
                e->base.unk5 = 3;
                e->base.unk6 = 0;
                e->ext.main_14.unk8C = 0x78;
                set_animation(e, 2);
            }
        }
    } else {
        dx = e->base.x_pos.val - g_Player.x_pos.val;
        if (e->unk15) {
            if (dx > 0 || (e->collision_flags & 1)) {
                e->base.unk5 = 3;
                e->base.unk6 = 0;
                e->ext.main_14.unk88 = 0;
                e->ext.main_14.unk8C = 0x3C;
                set_animation(e, 2);
            }
        } else {
            if (dx < 0 || (e->collision_flags & 2)) {
                e->base.unk5 = 3;
                e->base.unk6 = 0;
                e->ext.main_14.unk88 = 0;
                e->ext.main_14.unk8C = 0x3C;
                set_animation(e, 2);
            }
        }
    }
}

void spike_marl_detect_player_ovl29(X4_Obj* self) {
    s32 d;

    if ((u8)(self->unk5 - 5) < 2) {
        return;
    }
    d = g_Player.y_pos.i.hi - self->y_pos.i.hi;
    if (d >= 0 ? d < 0x20 : self->y_pos.i.hi - g_Player.y_pos.i.hi < 0x20) {
        d = g_Player.x_pos.i.hi - self->x_pos.i.hi;
        if (d >= 0 ? d < 0x60 : self->x_pos.i.hi - g_Player.x_pos.i.hi < 0x60) {
            if (!(self->unk70 & 3)) {
                if (self->unk15 == 0 ? g_Player.x_pos.val < self->x_pos.val
                                     : g_Player.x_pos.val > self->x_pos.val) {
                    self->unk80 = 1;
                }
            }
        }
    }
    if (self->unk5 == 2 && self->unk80 != 0) {
        self->unk5 = 4;
        self->unk6 = 0;
        self->x_vel.val = 0;
        self->unk28 = 0;
    }
}

void spike_marl_track_player_side_ovl29(MainObj* self) {
    s32 d;

    if ((s8)self->base.unk5 != 2) {
        return;
    }
    if (self->ext.main_14.unk88 == 0) {
        d = g_Player.y_pos.i.hi - self->base.y_pos.i.hi;
        if (d >= 0 ? d < 0x20
                   : self->base.y_pos.i.hi - g_Player.y_pos.i.hi < 0x20) {
            if (self->unk15 == 0 ? g_Player.x_pos.val < self->base.x_pos.val
                                 : g_Player.x_pos.val > self->base.x_pos.val) {
                self->ext.main_14.unk88 = 1;
            }
        }
    } else {
        d = g_Player.y_pos.i.hi - self->base.y_pos.i.hi;
        if (d >= 0 ? d >= 0x21
                   : self->base.y_pos.i.hi - g_Player.y_pos.i.hi >= 0x21) {
            self->ext.main_14.unk88 = 0;
            self->ext.main_14.unk8C = 0x78;
        }
    }
}
