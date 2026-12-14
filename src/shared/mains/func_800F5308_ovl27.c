#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl27.h"

extern void func_800F5C58_ovl27(MainObj*);

// init routine, seeds anim/state pointers and resets the scratch block
void func_800F5308_ovl27(MainObj* e) {
    e->unk5C = 0x20;
    e->unk60 = 0xA;
    e->unk61 = 0;
    e->unk14 = g_Player.bg_offset;
    e->unk67 = 0;
    e->animation_table = D_800FD3D8_ovl27;
    e->unk16 = 6;
    e->collision_data = D_80075980;
    e->hurt_box = D_800FD344_ovl27;
    e->attack_box = D_800FD348_ovl27;
    e->terrain_box = 0;
    e->x_speed = 0;
    e->x_accel = 0;
    e->y_speed = 0;
    e->gravity = 0;
    e->base.on_screen = 1;
    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    set_animation(e, 0);
    func_800F5C58_ovl27(e);
    D_1F80004C.scr5308->unk86 = 0;
    D_1F80004C.scr5308->unk87 = 0;
    D_1F80004C.scr5308->unk88 = 0;
    D_1F80004C.scr5308->unk80 = e->base.y_pos.val;
    D_1F80004C.scr5308->unk84 = 0;
    e->base.unk4 = 1;
    e->base.unk5 = 2;
    e->base.unk6 = 0;
    D_1F80004C.scr5308->unk89 = 2;
}
