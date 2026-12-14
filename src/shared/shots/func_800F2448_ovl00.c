#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl00.h"

void func_800F2448_ovl00(Obj* o) {
    set_animation(o, 1);
    o->timer = 0x14;
    o->step++;
}

void func_800F2484_ovl00(MainObj* o) {
    s32 vx;

    if (--o->ext.main_3B.unk7C == -1) {
        set_animation(o, 4);
        vx = -0x28000;
        if (o->unk15) {
            vx = 0x28000;
        }
        o->x_speed = vx;
        o->y_speed = 0;
        o->x_accel = 0;
        o->gravity = 0;
        o->base.unk6++;
    }
}

void func_800F2504_ovl00(ShotObj* a0) {
    s32 v;

    if (a0->unk15 == 0) {
        v = a0->unk70 & 2;
    } else {
        v = a0->unk70 & 1;
    }
    if (v) {
        a0->ext.shot_ovl00_1.unk7C = 0x3C;
        a0->base.unk6++;
    } else {
        move_object(a0);
    }
}

extern void stop_sound(u8, u8);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F2568_ovl00(ShotObj* a0) {
    if (--a0->ext.shot_ovl00_1.unk7C == 0) {
        stop_sound(2, 0xF);
        func_8004D4F4(4, D_800FAC8C_ovl00, a0);
        a0->base.on_screen = 0;
        a0->ext.shot_ovl00_1.unk7C = 0x19;
        a0->ext.shot_ovl00_1.unk7E = 5;
        D_1F80004C.bytes[0x87] = 0;
        a0->base.unk4 = 6;
    }
}
