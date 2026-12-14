#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"

void func_800F01EC_ovl12(Ent* e) {
    set_animation(e, 4);
    if (g_Player.x_pos.i.hi > e->y) {
        e->flag15 = 0x40;
    } else {
        e->flag15 = 0;
    }
    e->state++;
    animate_object(e);
    apply_object_motion(e);
}

void func_800F0258_ovl12(MainObj* obj) {
    s16 d;

    if (obj->unk45 == 1) {
        play_sound(2, 0x35, obj);
        d = g_Player.x_pos.i.hi - obj->base.x_pos.i.hi;
        if (d < 0) {
            obj->unk15 = 0;
            obj->x_speed = (d << 16) / 48;
        } else {
            obj->unk15 = 0x40;
            obj->x_speed = (d << 16) / 48;
        }
        obj->y_speed = 0x40000;
        obj->gravity = 0x147A;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F0334_ovl12(MainObj* o) {
    if (o->unk45 == 2) {
        o->ext.main_ovl12_5.unk7C = 0;
        o->ext.main_ovl12_5.unk7E = 0;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F0388_ovl12(MainObj* arg0) {
    u8* obj;

    if (--arg0->ext.main_ovl12_5.unk7C == -1) {
        obj = func_8002D1A4();
        if (obj != 0) {
            play_sound(2, 0x37, arg0);
            play_sound(2, 0x41, arg0);
            obj[0] = 0x41;
            obj[1] = 0x18;
            obj[2] = 1;
            *(u8**)(obj + 0x7C) = arg0;
        }
        if (arg0->base.unk2 == 0) {
            arg0->base.unk6++;
        }
        if (arg0->ext.main_ovl12_5.unk7E != 0) {
            arg0->base.unk6++;
        }
        arg0->ext.main_ovl12_5.unk7C = 0x3C;
        (arg0->ext.main_ovl12_5.unk7E)++;
    }
}
