#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F0658_ovl01(Class5Obj* obj) {
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    if (obj->unk15 != 0) {
        obj->unk20 = 0x20000;
        obj->base.unk6 = 2;
    } else {
        obj->unk20 = -0x20000;
        obj->base.unk6 = 1;
    }
    set_animation(obj, 0);
}

void func_800F06A8_ovl01(u8* obj) {
    animate_object(obj);
    move_object(obj);
    if (obj[0x70] & 2) {
        obj[0x15] = 0x40;
        *(s32*)(obj + 0x20) = 0x20000;
        obj[0x6] = 2;
    }
}

void func_800F06FC_ovl01(u8* obj) {
    animate_object(obj);
    move_object(obj);
    if (obj[0x70] & 1) {
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0xFFFE0000;
        obj[6] = 1;
    }
}

void func_800F074C_ovl01(MainObj* obj) {
    if (obj->ext.main_00.unk88 != 0) {
        obj->ext.main_00.unk8C = 1;
        obj->ext.main_00.unk80 = 2;
        set_animation(obj, 1);
        obj->unk60 = 4;
        obj->ext.main_00.unk84 = 1;
        obj->base.unk5 = 5;
        obj->base.unk6 = 0;
    }
}

void wheel_charger_check_fall_ovl01(MainObj* obj) {
    animate_object(obj);
    if ((u8)(obj->base.unk5 - 3) >= 2 && !(obj->collision_flags & 8)) {
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
        obj->gravity = 0x3C00;
    }
}
