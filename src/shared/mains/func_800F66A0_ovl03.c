#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F66A0_ovl03(MainObj* o) {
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
        if (++o->ext.main_39.unk7C == 0x28) {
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
