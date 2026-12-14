#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

void func_800EECF8_ovl29(MainObj* e) {
    e->ext.main_14.unk7C = 0;
    e->unk5C = 6;
    e->unk61 = 0;
    e->unk14 = g_Player.bg_offset;
    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    if (g_Player.x_pos.val < e->base.x_pos.val) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
    e->animation_table = D_800F9104_ovl29;
    e->unk16 = 4;
    e->terrain_box = D_800F8FB4_ovl29;
    e->hurt_box = D_800F8FBC_ovl29;
    e->attack_box = D_800F8FB8_ovl29;
    e->unk67 = 0;
    switch (e->base.unk2) {
    case 0:
        e->collision_data = D_800750C0;
        set_animation(e, 1);
        e->unk60 = 3;
        e->ext.main_14.unk80 = 0;
        e->ext.main_14.unk88 = 0;
        e->ext.main_14.unk8C = 0x78;
        e->base.unk5 = 2;
        break;
    case 1:
        e->collision_data = D_80074EE0;
        e->ext.main_14.unk80 = 1;
        e->unk60 = 4;
        e->ext.main_14.unk88 = 0;
        e->ext.main_14.unk8C = 0x78;
        e->base.unk5 = 5;
        break;
    default:
        e->collision_data = D_80074EE0;
        e->unk60 = 4;
        e->ext.main_14.unk80 = 1;
        e->ext.main_14.unk88 = 0;
        e->ext.main_14.unk8C = 0x78;
        set_animation(e, 5);
        e->base.unk5 = 8;
        break;
    }
    e->x_speed = 0;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->base.unk4 = 1;
    e->base.unk6 = 0;
}
