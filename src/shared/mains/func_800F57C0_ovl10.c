#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl10.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

void func_800F57C0_ovl10(MainObj* obj) {
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    obj->ext.main_00.unk7C = 0x78;
    set_animation(obj, 0);
    obj->base.unk6 = 1;
}

extern void func_800F6250_ovl10(MainObj*);

void func_800F5808_ovl10(MainObj* obj) {
    func_800F6250_ovl10(obj);
    animate_object(obj);
    if (--obj->ext.main_00.unk7C == 0) {
        obj->base.unk6 = 2;
    }
}

void func_800F5854_ovl10(MainObj* obj) {
    animate_object(obj);
    obj->ext.main_23.unk88 = 0;
    switch (obj->ext.main_23.unk8A) {
    case 0:
        if ((((u32(*)())random_byte)() & 0xF) < 6) {
            obj->ext.main_23.unk89 = 0;
        } else {
            obj->ext.main_23.unk89 = 1;
        }
        break;
    case 1:
        if ((((u32(*)())random_byte)() & 0xF) < 12) {
            obj->ext.main_23.unk89 = 0;
        } else {
            obj->ext.main_23.unk89 = 1;
        }
        break;
    case 2:
        if ((((u32(*)())random_byte)() & 0xF) < 10) {
            obj->ext.main_23.unk89 = 0;
        } else {
            obj->ext.main_23.unk89 = 1;
        }
        break;
    }
    obj->base.unk5 =
        D_800FBE00_ovl10
            .u[obj->ext.main_23.unk88 +
               (obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) * 5];
    obj->base.unk6 = 0;
}
