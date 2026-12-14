#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl09.h"

void func_800EF044_ovl09(MainObj* obj) {
    s32 two = 2;
    s32 one = 1;
    s32 v;

    obj->base.unk4 = one;
    obj->base.unk6 = 0;
    obj->unk14 = g_Player.bg_offset;
    v = 6;
    obj->unk16 = v;
    v = 3;
    obj->unk5C = v;
    obj->unk15 = 0;
    obj->unk61 = 0;
    obj->unk60 = two;
    obj->animation_table = D_800FA738_ovl09;
    if (obj->base.unk2 != 0) {
        obj->terrain_box = D_800FA61C_ovl09;
        obj->collision_data = D_800750C0;
        obj->base.unk5 = two;
        obj->attack_box = D_800FA614_ovl09;
        obj->hurt_box = D_800FA618_ovl09;
        obj->ext.main_1B.unk94 = 0;
        obj->ext.main_1B.unk95 = one;
    } else {
        obj->base.unk5 = 5;
        obj->collision_data = 0;
        obj->attack_box = 0;
        obj->hurt_box = 0;
        obj->ext.main_1B.unk94 = one;
        obj->base.unk7 = 0;
    }
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->ext.main_1B.unk84 = 0;
    obj->ext.main_1B.unk93 = 0x20;
    obj->ext.main_1B.unk90 = 0;
    obj->ext.main_1B.unk91 = 0;
    obj->ext.main_1B.unk92 = 0;
    set_animation(obj, 0);
}

void func_800EF140_ovl09(MainObj* obj) {
    obj->collision_data = 0;
    obj->attack_box = 0;
    obj->hurt_box = 0;
    obj->base.on_screen = 0;
    if (obj->ext.main_1B.unk93 == 0) {
        u8* p = obj->ext.main_1B.unk80;
        if (obj->ext.main_1B.unk95 != 0) {
            p[obj->base.unk2 + 0xF] = 0;
        }
        ZeroObjectState(obj);
    } else {
        obj->ext.main_1B.unk93--;
    }
}
