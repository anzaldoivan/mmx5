#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/ovl29.h"

extern void func_800F0978_ovl29(u8* obj);

void func_800EFD00_ovl29(MainObj* obj) {
    s8 v;
    u8 b;
    s32 x;
    s32 y;

    obj->unk5C = 9;
    obj->ext.main_0C.unk80 = 0;
    obj->ext.main_0C.unk84 = 0;
    obj->ext.main_0C.unk88 = 0;
    obj->ext.main_0C.unk8C = 0;
    obj->ext.main_0C.unk90 = 0;
    obj->ext.main_0C.unk94 = 0;
    obj->unk60 = 3;
    obj->unk61 = 0;
    obj->collision_data = D_800750C0;
    b = g_Player.bg_offset;
    obj->animation_table = D_800F9304_ovl29;
    obj->unk16 = 6;
    obj->terrain_box = D_800F91B0_ovl29;
    obj->hurt_box = D_800F91A8_ovl29;
    x = obj->base.x_pos.val;
    y = obj->base.y_pos.val;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->attack_box = D_800F91AC_ovl29;
    obj->unk14 = b;
    obj->unk18.w = x;
    obj->unk1C.w = y;
    func_800F0978_ovl29(obj);
    v = (s8)(*(u8*)&obj->base.unk2);
    switch (v) {
    case 0:
        (*(u8*)&obj->ext.main_0C.unk80) = 0;
        (*(u8*)&obj->ext.main_0C.unk8C) = 0;
        obj->ext.main_0C.unk7C = 0x5A;
        obj->base.unk4 = 1;
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
        break;
    case 1:
        obj->ext.main_0C.unk7C = 0xA;
        (*(u8*)&obj->ext.main_0C.unk80) = 0;
        (*(u8*)&obj->ext.main_0C.unk8C) = 0;
        obj->base.unk4 = v;
        obj->base.unk5 = 5;
        obj->base.unk6 = 0;
        break;
    }
    set_animation(obj, 0x14);
}

extern void set_velocity_from_angle(void*, s32);

void jump_shooter_fire_shots_ovl29(MainObj* obj) {
    u8* child;

    animate_object(obj);
    if (--obj->ext.main_ovl29_12.unk7E == 0) {
        if (obj->ext.main_ovl29_12.unk80 == 0) {
            set_animation(obj, obj->ext.main_ovl29_12.unk88 + 2);
        } else {
            set_animation(obj, obj->ext.main_ovl29_12.unk88 + 7);
        }
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x1B;
            child[2] =
                obj->ext.main_ovl29_12.unk88 + obj->ext.main_ovl29_12.unk80 * 5;
            *(u16*)(child + 0x40) = obj->unk40;
            *(u16*)(child + 0x42) = obj->unk42;
            *(s32*)(child + 0x30) = *(s32*)&obj->animation_table;
            *(s32*)(child + 0x3C) = obj->unk3C;
            child[0x14] = obj->unk14;
            *(s32*)(child + 0x8) = obj->base.x_pos.val;
            *(s32*)(child + 0xC) = obj->base.y_pos.val;
            child[0x15] = obj->unk15;
            set_velocity_from_angle(child, obj->ext.main_ovl29_12.unk84);
            child[4] = 0;
        }
        if (--obj->ext.main_ovl29_12.unk7C == 0) {
            obj->ext.main_ovl29_12.unk7C = 0x1E;
            obj->base.unk6 = 3;
            obj->ext.main_ovl29_12.unk8C = 0;
            return;
        }
        obj->ext.main_ovl29_12.unk7E = 0x10;
    }
}

extern u8 func_80030AE4(u8*, s16, s16);

void func_800EFF90_ovl29(MainObj* o) {
    u8* p;
    PlayerObj* d;
    s16 x;
    s16 y;
    s32 diff;

    move_object(o);
    animate_object(o);
    p = o->terrain_box;
    x = o->base.x_pos.i.hi + (s8)p[0];
    y = o->base.y_pos.i.hi + (s8)p[1] + p[3] + 16;
    if (o->unk15 == 0) {
        x -= 16;
    } else {
        x += 16;
    }
    if (func_80030AE4(o, x, y) == 0) {
        goto kill; // !FAKE: goto kept for the matching branch layout
    }
    if (o->unk15 == 0) {
        PlayerObj* d = &g_Player;
        if (d->x_pos.i.hi - o->base.x_pos.i.hi > 0x40) {
            o->unk15 = 0x40;
            o->x_speed = 0x1CCCC;
        } else if (o->collision_flags & 2) {
            set_animation(o, 1);
            o->base.unk5 = 4;
            o->base.unk6 = 0;
        }
    } else {
        PlayerObj* d = &g_Player;
        if (o->base.x_pos.i.hi - d->x_pos.i.hi > 0x40) {
            o->unk15 = 0;
            o->x_speed = -0x1CCCC;
        } else if (o->collision_flags & 1) {
            set_animation(o, 1);
            o->base.unk5 = 4;
            o->base.unk6 = 0;
        }
    }
    if (--o->ext.main_ovl29_12.unk7C == 0) {
        o->ext.main_ovl29_12.unk8C = 1;
        d = &g_Player;
        diff = d->y_pos.i.hi - o->base.y_pos.i.hi;
        if (diff >= 0) {
            if (diff > 0x20) {
                goto two; // !FAKE: goto kept for the matching branch layout
            }
        } else {
            if (o->base.y_pos.i.hi - d->y_pos.i.hi <= 0x20) {
                goto rnd; // !FAKE: goto kept for the matching branch layout
            }
            goto two; // !FAKE: goto kept for the matching branch layout
        }
    rnd:
        if ((u32)(random_byte() & 0xF) >= 3) {
        kill:
            set_animation(o, 1);
            o->base.unk5 = 4;
        } else {
        two:
            o->base.unk5 = 2;
        }
        o->base.unk6 = 0;
    }
}
