#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"

extern void func_800F0990_ovl05(u8* obj);

void func_800EFD24_ovl05(MainObj* obj) {
    obj->unk5C = 0x1F;
    obj->unk60 = 4;
    obj->collision_data = D_80075480;
    obj->unk61 = 0;
    obj->unk14 = g_Player.bg_offset;
    obj->animation_table = &D_800F524C_ovl05;
    obj->unk16 = 6;
    obj->hurt_box = D_800F52C4_ovl05;
    obj->attack_box = D_800F52BC_ovl05;
    obj->unk67 = 0;
    obj->terrain_box = D_800F52CC_ovl05;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    set_animation(obj, 0);
    func_800F0990_ovl05(obj);
    obj->unk67 = 1;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0x2000;
    D_1F80004C.bytes[0x84] = 1;
    obj->base.unk5 = 4;
    obj->base.unk6 = 2;
    obj->base.unk4 = 1;
}
