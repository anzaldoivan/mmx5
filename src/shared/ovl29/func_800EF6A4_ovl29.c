#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl29.h"

void func_800EF6A4_ovl29(MainObj* obj) {
    set_animation(obj, 3);
    animate_object(obj);
    obj->base.unk6 = 1;
}

void func_800EF6DC_ovl29(MainObj* arg0) {
    switch (arg0->unk45) {
    case 2:
        break;
    case 1:
        arg0->unk60 = 4;
        arg0->x_speed = 0;
        arg0->ext.main_ovl29_3.unk7C = 0xF;
        arg0->base.unk5 = 5;
        arg0->base.unk6 = 0;
        break;
    case 3:
        arg0->hurt_box = D_800F8FC4_ovl29;
        arg0->attack_box = D_800F8FC0_ovl29;
        break;
    case 4:
        arg0->collision_data = D_80074EE0;
        break;
    }
    animate_object(arg0);
}
