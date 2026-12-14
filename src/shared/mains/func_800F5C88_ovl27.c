#include "types.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl27.h"

void func_800F5C88_ovl27(u8* arg0) {
    arg0[5] = D_1F80004C.bytes[0x89];
}

void func_800F5CA0_ovl27(MainObj* arg0) {
    arg0->unk60 = 8;
    arg0->unk5C = 0;
    arg0->x_speed = 0;
    arg0->y_speed = 0;
    arg0->x_accel = 0;
    arg0->gravity = 0;
    arg0->unk16 = 4;
    arg0->unk67 = 1;
    arg0->hurt_box = 0;
    switch (arg0->base.unk2) {
    case 0:
        set_animation(arg0, 5);
        if (arg0->unk15 == 0) {
            arg0->x_speed = -0x40000;
        } else {
            arg0->x_speed = 0x40000;
        }
        arg0->y_speed = 0;
        arg0->attack_box = D_800FD460_ovl27;
        arg0->terrain_box = D_800FD464_ovl27;
        break;
    case 1:
        set_animation(arg0, 6);
        if (arg0->unk15 == 0) {
            arg0->x_speed = -0x40000;
        } else {
            arg0->x_speed = 0x40000;
        }
        arg0->y_speed = -0x40000;
        arg0->attack_box = D_800FD468_ovl27;
        arg0->terrain_box = D_800FD46C_ovl27;
        break;
    }
    arg0->base.unk4 = 1;
    arg0->base.unk6 = 0;
    arg0->base.unk7 = 0;
    arg0->base.on_screen = 0;
}

s32 func_8004FC64(u8* a0);

void func_800F5DA4_ovl27(MainObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    damage_player(a0);
    if (a0->collision_flags != 0) {
        goto block;
    }
    ((s32(*)())func_8002F8FC)(a0);
    if (a0->collision_flags != 0) {
    block:
        func_8004FC64(a0);
        a0->base.unk4++;
        return;
    }
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    a0->base.unk4++;
}
