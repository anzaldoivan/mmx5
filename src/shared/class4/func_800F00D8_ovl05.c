#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"

void func_800F00D8_ovl05(MainObj* obj) {
    obj->terrain_box = D_800F52D0_ovl05;
    set_animation(obj, 4);
    obj->unk67 = 1;
    *(s32*)(D_1F80004C.bytes + 0x80) = obj->base.y_pos.val;
    obj->y_speed = 0x20000;
    obj->base.unk6++;
}

void func_800F0138_ovl05(MainObj* arg0) {
    move_object(arg0);
    if (arg0->collision_flags & 4) {
        arg0->gravity = 0x1500;
        arg0->terrain_box = D_800F52CC_ovl05;
        set_animation(arg0, 2);
        D_1F80004C.scr3594->unk84 = 0;
        arg0->base.unk6++;
    } else if (D_1F80004C.scr3594->unk82 - arg0->base.y_pos.i.hi >= 0xC0) {
        arg0->base.unk5 = 5;
        arg0->base.unk6 = 0;
    }
}

void func_800F01DC_ovl05(MainObj* arg0) {
    if (arg0->unk45 == 2) {
        arg0->y_speed = 0xE0000;
        arg0->terrain_box = D_800F52CC_ovl05;
    }
    apply_object_motion(arg0);
    if (arg0->unk45 == 1) {
        arg0->terrain_box = D_800F52CC_ovl05;
        arg0->y_speed = 0;
        arg0->gravity = 0;
        arg0->x_speed = 0;
        arg0->x_accel = 0;
        arg0->unk67 = 0;
        arg0->base.unk5 = 2;
        arg0->base.unk6 = 0;
    }
}
