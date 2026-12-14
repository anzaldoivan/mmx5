#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F0688_ovl08(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x20) == 0) {
        *(s32*)(obj + 0x28) = 0;
    }
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 2);
        obj[6] = 1;
    }
}

void func_800F06F4_ovl08(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->unk15 ^= 0x40;
        set_animation(obj, 1);
        obj->ext.main_ovl08_3.unk7C = 20;
        if (obj->ext.main_ovl08_3.unk8A == 0) {
            obj->base.unk6 = 2;
        } else {
            if (obj->unk15 != 0) {
                obj->x_speed = 0x40000;
            } else {
                obj->x_speed = -0x40000;
            }
            set_animation(obj, 7);
            obj->base.unk5 = 7;
            obj->base.unk6 = 1;
        }
    }
}

void func_800F078C_ovl08(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_ovl08_4.unk7C == 0) {
        set_animation(obj, 1);
        if (obj->ext.main_ovl08_4.unk80 == 0) {
            if (obj->unk15) {
                obj->x_speed = 0x18000;
            } else {
                obj->x_speed = -0x18000;
            }
            obj->base.unk5 = 2;
        } else {
            obj->ext.main_ovl08_4.unk88 = 0;
            obj->ext.main_ovl08_4.unk89 = 0x14;
            obj->base.unk5 = 6;
        }
        obj->base.unk6 = 0;
    }
}
