#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

void func_800EFA9C_ovl29(MainObj* obj) {
    set_animation(obj, 4);
    animate_object(obj);
    obj->ext.main_ovl29_11.unk80 = 0;
    obj->ext.main_ovl29_11.unk84 = 0;
    obj->ext.main_ovl29_11.unk88 = 1;
    obj->ext.main_ovl29_11.unk8C = 0;
    obj->base.unk6 = 1;
}

void spike_marl_uncurl_update_ovl29(MainObj* obj) {
    switch (obj->unk45) {
    case 1:
        obj->base.unk5 = 2;
        obj->x_speed = 0;
        obj->base.unk6 = 0;
        set_animation(obj, 1);
        break;
    case 2:
        obj->hurt_box = D_800F8FBC_ovl29;
        obj->attack_box = D_800F8FB8_ovl29;
        break;
    case 3:
        obj->collision_data = D_800750C0;
        break;
    }
    animate_object(obj);
}
