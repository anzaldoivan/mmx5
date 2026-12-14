#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

extern void func_800F0978_ovl29(u8* obj);
extern void func_800F017C_ovl29(MainObj* obj);

void func_800F0424_ovl29(MainObj* obj) {
    func_800F0978_ovl29(obj);
    func_800F017C_ovl29(obj);
    if (obj->ext.main_ovl29_8.unk80 == 0) {
        set_animation(obj, obj->ext.main_ovl29_8.unk88 + 0x12);
    } else {
        set_animation(obj, obj->ext.main_ovl29_8.unk88 + 0x17);
    }
    obj->base.unk6 = 1;
}

void jump_shooter_fire_ready_ovl29(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->base.unk6 = 2;
        obj->ext.main_ovl29_8.unk7C = 2;
        obj->ext.main_ovl29_8.unk7E = 0xC;
    }
}

void func_800F04D0_ovl29(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_ovl29_8.unk7C == 0) {
        obj->ext.main_ovl29_8.unk8C = 0;
        obj->ext.main_ovl29_8.unk7C = 90;
        if (obj->ext.main_ovl29_8.unk80 == 0) {
            obj->base.unk5 = 3;
            obj->base.unk6 = 0;
        } else {
            obj->x_speed = 0;
            obj->gravity = 0x4000;
            obj->base.unk5 = 4;
            obj->base.unk6 = 1;
        }
        if (obj->base.unk2 == 1) {
            obj->base.unk5 = 5;
            obj->base.unk6 = 0;
            obj->ext.main_ovl29_8.unk7C = 60;
        }
    }
}
