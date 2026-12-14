#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl10.h"

void func_800F0068_ovl10(MainObj* arg0) {
    arg0->base.unk4 = 1;
    arg0->base.unk5 = 2;
    arg0->unk5C = 3;
    arg0->unk60 = 4;
    arg0->animation_table = D_800FB43C_ovl10;
    arg0->terrain_box = D_800FB458_ovl10;
    arg0->collision_data = D_80074EE0;
    arg0->base.unk6 = 0;
    arg0->ext.main_17.unk7C = 0;
    arg0->ext.main_17.unk7E = 0;
    arg0->unk14 = 0;
    arg0->unk61 = 0;
    arg0->unk15 = 0;
    arg0->unk67 = 0;
    arg0->x_speed = 0;
    arg0->y_speed = 0;
    arg0->x_accel = 0;
    arg0->gravity = 0;
    arg0->unk16 = 5;
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    set_animation(arg0, 0);
}

void func_800F0110_ovl10(MainObj* self) {
    func_8002FB58(self);
    if (g_Player.dark_hold_state == 0) {
        D_800FB474_ovl10[(s8)self->base.unk5](self);
    }
    self->attack_box = self->hurt_box = &D_800FB45C_ovl10[self->unk45];
    func_80031DD0(self);
    damage_player(self);
    is_on_screen(self);
}
