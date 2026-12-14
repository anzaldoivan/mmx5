#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

extern s32 func_8002DFF8(void*, s32, s32);
extern void func_8002E0F8(s32*, s32*, u8);

void func_800F37C4_ovl09(MainObj* o) {
    if (o->base.x_pos.i.hi < D_800FB62C_ovl09) {
        set_animation(o, 0);
        o->unk15 = 0x40;
        func_8002E0F8(
            &o->x_speed, &o->y_speed,
            func_8002DFF8(o, D_800FB620_ovl09 << 16, D_800FB624_ovl09 << 16));
        o->x_accel = 0;
        o->gravity = 0;
        o->x_speed *= 3;
        o->y_speed *= 3;
        o->base.unk6++;
    } else {
        set_animation(o, 0);
        o->unk15 = 0;
        func_8002E0F8(
            &o->x_speed, &o->y_speed,
            func_8002DFF8(o, D_800FB622_ovl09 << 16, D_800FB624_ovl09 << 16));
        o->x_accel = 0;
        o->gravity = 0;
        o->x_speed *= 3;
        o->y_speed *= 3;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}
