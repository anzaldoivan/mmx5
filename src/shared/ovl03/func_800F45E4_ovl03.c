#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F45E4_ovl03(MainObj* obj) {
    s16 x;
    s16 a;

    set_animation(obj, 1);
    if (obj->base.x_pos.i.hi < D_800FA248_ovl03) {
        x = D_800FA240_ovl03 - 1;
        obj->unk15 = 0x40;
    } else {
        x = D_800FA242_ovl03 + 1;
        obj->unk15 = 0;
    }
    a = ratan2(D_800FA244_ovl03 - obj->base.y_pos.i.hi,
               x - obj->base.x_pos.i.hi);
    obj->x_speed = rcos(a) * 48;
    obj->y_speed = -rsin(a) * 48;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}
