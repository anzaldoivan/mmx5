#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"

void func_800F5C1C_ovl10(MainObj* obj) {
    obj->gravity = 0x3800;
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        if (obj->base.unk2 == 2) {
            (*(u8**)&obj->ext.main_00.unk80)[0x98] = 0;
        }
        set_animation(obj, 0x15);
        obj->base.unk6 = 1;
    }
}

void func_800F5C90_ovl10(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 == 0x10) {
        play_sound(2, 0x5B, obj);
    }
    if (obj->unk45 == 1) {
        obj->base.unk6 = 2;
    }
}

void func_800F5CE8_ovl10(MainObj* arg0) {
    arg0->ext.main_23.unk86 = 1;
    arg0->base.on_screen = 0;
}

void func_800F5CF8_ovl10(MainObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->unk45 == 0x10) {
        play_sound(2, 0x5B, obj);
    }
    if (obj->unk45 == 1) {
        obj->ext.main_23.unk86 = 1;
        obj->base.on_screen = 0;
    }
}

void func_800F5D5C_ovl10(MainObj* obj) {
    s8 v;

    animate_object(obj);
    v = obj->unk45;
    if (v == 1) {
        obj->collision_data = D_80076060;
        obj->base.unk5 = 7;
        obj->base.unk6 = v;
    }
}
