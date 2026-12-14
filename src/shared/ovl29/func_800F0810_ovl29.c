#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

void func_800F0810_ovl29(u8* self) {
    *(s32*)(self + 0x20) = 0;
    *(s32*)(self + 0x28) = 0;
    *(s32*)(self + 0x24) = 0;
    *(s32*)(self + 0x2C) = 0;
    set_animation(self, 0x14);
    self[6]++;
}

void func_800F0854_ovl29(u8* arg0) {
    if (--*(s16*)(arg0 + 0x7C) == -1) {
        arg0[6]++;
    }
}

void func_800F088C_ovl29(u8* arg0) {
    s16 x;
    s16 y;

    y = g_Player.x_pos.i.hi;
    x = *(s16*)(arg0 + 0xA);
    if (((y - x) < 0 ? (x - y) : (y - x)) < 0x80) {
        arg0[5] = 2;
        arg0[6] = 0;
    }
}

void func_800F08D8_ovl29(MainObj* e) {
    animate_object(e);
    if (e->collision_flags & 8) {
        e->base.unk5 = 5;
        e->base.unk6 = 0;
        e->y_speed = 0;
        e->gravity = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 0;
    } else {
        apply_object_motion(e);
    }
}

void func_800F0938_ovl29(MainObj* e) {
    if (!(e->collision_flags & 8)) {
        e->base.unk5 = 6;
        e->base.unk6 = 0;
        e->gravity = 0x4200;
        e->y_speed = 0;
        e->x_speed = 0;
        e->x_accel = 0;
        e->unk67 = 1;
    }
}
