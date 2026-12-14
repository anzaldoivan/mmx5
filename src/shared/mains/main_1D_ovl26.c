#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl26.h"

void func_800F1468_ovl26(MainObj* o) {
    PlayerObj* plr = &g_Player;

    o->unk5C = 1;
    // !FAKE: s8 write of unk60 (u8 field): the store is li -10
    *(s8*)&o->unk60 = -10;
    o->unk61 = 0;
    o->collision_data = D_800750C0;
    o->unk14 = plr->bg_offset;
    o->unk18.w = o->base.x_pos.val;
    o->unk1C.w = o->base.y_pos.val;
    o->animation_table = D_800F95A0_ovl26;
    o->unk16 = 6;
    o->base.on_screen = 0;
    o->hurt_box = 0;
    o->attack_box = 0;
    o->terrain_box = 0;
    if (plr->character == 0) {
        if (plr->parts & 0x400) {
            D_1F80004C.scr84->unk85 = 1;
        } else {
            D_1F80004C.scr84->unk85 = 0;
        }
    } else if ((g_unlock_flags & 0x10) || (plr->parts & 0x400)) {
        D_1F80004C.scr84->unk85 = 1;
    } else {
        D_1F80004C.scr84->unk85 = 0;
    }
    set_animation(o, 0);
    o->unk67 = 1;
    o->x_speed = 0;
    o->x_accel = 0;
    o->y_speed = 0;
    o->gravity = 0;
    D_1F80004C.scr84->unk84 = 0;
    D_1F80004C.scr84->unk86 = 0;
    o->base.unk4 = 1;
    o->base.unk5 = 2;
    o->base.unk6 = 0;
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F15AC_ovl26(MainObj* o) {
    if (ABS(g_Player.y_pos.i.hi - o->base.y_pos.i.hi) >= 4) {
        if (g_Player.y_pos.i.hi >= o->base.y_pos.i.hi) {
            o->y_speed = -0x10000;
        } else {
            o->y_speed = 0x10000;
        }
    } else {
        o->y_speed = 0;
    }
    move_object(o);
    o->base.x_pos.i.hi = g_camera_x + 0x40;
    if (--o->ext.main_17.unk7C == -1) {
        o->base.unk5 = 4;
        o->base.unk6 = 0;
    }
    if (ABS(g_Player.x_pos.i.hi - o->base.x_pos.i.hi) < 0x21) {
        o->base.unk6 = 0;
    }
}
