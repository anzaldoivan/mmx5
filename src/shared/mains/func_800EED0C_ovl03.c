#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

void func_800EED0C_ovl03(MainObj* obj) {
    obj->unk5C = 0x10;
    obj->ext.main_00.unk7C = 0;
    obj->unk61 = 0;
    obj->unk14 = g_Player.bg_offset;
    obj->unk15 = 0;
    obj->animation_table = D_800F9554_ovl03;
    obj->unk16 = 4;
    obj->terrain_box = D_800F94D0_ovl03;
    obj->hurt_box = D_800F94D8_ovl03;
    obj->attack_box = D_800F94D4_ovl03;
    obj->unk67 = 0;
    obj->collision_data = D_800750C0;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->base.unk5 = 3;
    obj->unk60 = 8;
    obj->gravity = 0x2000;
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    if (obj->base.unk2 == 0) {
        set_animation(obj, 0);
    } else {
        set_animation(obj, 1);
    }
}
