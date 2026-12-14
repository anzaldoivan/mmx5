#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl03.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F6BB8_ovl03(MainObj* arg0) {
    s16 angle;
    PlayerObj* base;
    PlayerObj* base2;

    damage_player(arg0);
    arg0->unk42 &= 0x7FFF;
    if (func_80031DD0(arg0) < 0) {
        func_8004FD24(arg0);
        arg0->base.unk4++;
        func_8002D9EC(arg0, 0x16, 0x16);
        return;
    }
    switch (*(s8*)&arg0->base.unk5) {
    case 0:
        if (!(*(u16*)&arg0->ext.main_39.unk7C & 3)) {
            arg0->y_speed = -arg0->y_speed;
        }
        if (++arg0->ext.main_39.unk7C == 0x14) {
            base = &g_Player;
            if (base->x_pos.i.hi > arg0->base.x_pos.i.hi) {
                arg0->unk15 = 0x40;
            } else {
                arg0->unk15 = 0;
            }
            base2 = &g_Player;
            angle = ratan2(base2->y_pos.i.hi - arg0->base.y_pos.i.hi,
                           base2->x_pos.i.hi - arg0->base.x_pos.i.hi);
            arg0->x_speed = rcos(angle) << 5;
            arg0->y_speed = -rsin(angle) << 5;
            arg0->ext.main_39.unk7C = 0;
            arg0->base.unk5++;
        }
        break;
    case 1:
        if (++arg0->ext.main_39.unk7C == 0xC8) {
            arg0->base.unk4 = 2;
        }
        break;
    }
    if (*(s8*)(((u8*)arg0->ext.main_39.unk80) + 4) == 2) {
        func_8004FD24(arg0);
        arg0->base.unk4 = 2;
    }
    if (*(s8*)(((u8*)arg0->ext.main_39.unk80) + 5) == 0xA) {
        arg0->base.unk4 = 2;
    }
    func_8002D9EC(arg0, 0x10, 0x10);
    animate_object(arg0);
    apply_object_motion(arg0);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F6D9C_ovl03(MainObj* obj) {
    u8* par;
    u8 dir;
    u16 x;
    MainObj* e = (MainObj*)obj;

    par = obj->ext.main_39.unk80;
    e->unk40 = *(u16*)(par + 0x40);
    e->unk42 = *(u16*)(par + 0x42) & 0x7FFF;
    e->animation_table = *(void**)(par + 0x30);
    e->unk3C = *(s32*)(par + 0x3C);
    e->unk14 = g_Player.bg_offset;
    e->unk16 = 4;
    dir = par[0x15];
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->terrain_box = 0;
    e->attack_box = (s32)D_800F9E70_ovl03;
    e->hurt_box = (s32)D_800F9E74_ovl03;
    e->collision_data = (s32)D_800750C0;
    obj->unk62 = 0;
    obj->unk61 = 0;
    obj->unk15 = dir;
    obj->base.x_pos.i.hi = *(u16*)(par + 0xA);
    x = *(u16*)(par + 0xE);
    obj->y_speed = 0x8000;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk5C = 3;
    obj->unk60 = 3;
    obj->ext.main_39.unk90 = 0;
    obj->base.y_pos.i.hi = x;
    obj->ext.main_39.unk7C = 0;
    obj->ext.main_39.unk7E = 0;
    set_animation_frame(obj, 0xD, random_byte() % 10);
    play_sound(2, 0xE, obj);
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800F6EE4_ovl03(MainObj* o) {
    s32 vx;
    s32 r;
    s32 vy;
    s32 d;

    vx = 0x14000;
    vy = 0x8000;
    r = damage_player(o);
    o->unk42 &= 0x7FFF;
    if (func_80031DD0(o) < 0) {
        func_8004FD24(o);
        o->base.unk4++;
        func_8002D9EC(o, 0x16, 0x16);
        return;
    }
    switch ((s8)o->base.unk5) {
    case 0:
        if (!(o->ext.main_39.unk7C & 3)) {
            o->y_speed = -o->y_speed;
        }
        if (++o->ext.main_39.unk7C == 0x3C) {
            if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
                o->unk15 = 0x40;
            } else {
                o->unk15 = 0;
            }
            if (o->base.x_pos.i.hi > g_Player.x_pos.i.hi) {
                o->x_speed = -vx;
            } else {
                o->x_speed = 0;
            }
            if (o->base.x_pos.i.hi == g_Player.x_pos.i.hi) {
                o->x_speed = 0;
            }
            if (g_Player.y_pos.i.hi < o->base.y_pos.i.hi) {
                o->y_speed = vy;
            } else {
                o->y_speed = -vy;
            }
            o->ext.main_39.unk7C = 0;
            o->base.unk5++;
        }
        break;
    case 1:
        if (++o->ext.main_39.unk7C == 0xD2 || r != 0) {
            o->y_speed = 0x20000;
            o->x_speed = 0;
            o->ext.main_39.unk7C = 0;
            o->base.unk5++;
            break;
        }
        if (!(o->ext.main_39.unk7C & 3)) {
            if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
                o->unk15 = 0x40;
            } else {
                o->unk15 = 0;
            }
            if (o->base.x_pos.i.hi > g_Player.x_pos.i.hi) {
                o->x_speed = -vx;
            } else {
                o->x_speed = vx;
            }
            if (g_Player.y_pos.i.hi < o->base.y_pos.i.hi) {
                o->y_speed = vy;
            } else {
                o->y_speed = -vy;
            }
        }
        d = o->base.x_pos.i.hi - g_Player.x_pos.i.hi;
        if ((d >= 0) ? (d < 2)
                     : (g_Player.x_pos.i.hi - o->base.x_pos.i.hi < 2)) {
            o->x_speed = 0;
        }
        if (o->base.y_pos.i.hi == g_Player.y_pos.i.hi) {
            o->y_speed = 0;
        }
        break;
    case 2:
        if (++o->ext.main_39.unk7C == 0x78) {
            o->base.unk4 = 2;
        }
        break;
    }
    if (o->ext.main_39.unk80->busy == 2) {
        func_8004FD24(o);
        o->base.unk4 = 2;
    }
    if (o->ext.main_39.unk80->arg == 10) {
        o->base.unk4 = 2;
    }
    func_8002D9EC(o, 0x10, 0x10);
    animate_object(o);
    apply_object_motion(o);
}
