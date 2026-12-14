#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"

void func_800EF490_ovl05(MainObj* e) {
    // !FAKE: 4-byte read of unk7C
    MainObj* p = *(void**)&e->ext.main_30.unk7C;

    e->base.on_screen = 1;
    e->terrain_box = (s32)D_800F4FF4_ovl05;
    e->hurt_box = (s32)D_800F4FEC_ovl05;
    e->base.unk4++;
    e->x_accel = 0;
    e->gravity = 0;
    e->unk67 = 0;
    e->unk16 = 1;
    e->attack_box = (s32)D_800F4FF0_ovl05;
    e->collision_data = (s32)D_80074E40;
    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->animation_table = p->animation_table;
    e->unk3C = p->unk3C;
    e->unk15 = p->unk15;
    e->unk14 = p->unk14;
    e->unk5C = 1;
    e->unk60 = 3;
    e->x_speed <<= 1;
    e->y_speed <<= 1;
    set_animation(e, 0xF);
}

s32 func_8004FC64(u8* a0);

void func_800EF570_ovl05(u8* a0) {
    s32 state;

    if (g_Player.dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        state = 2;
        goto store;
    }
    if (func_80031DD0(a0) < 0) {
        ((s32(*)())func_8004FD24)(a0);
        a0[4]++;
        return;
    } else {
        if (a0[0x70] == 0) {
            ((s32(*)())func_8002F8FC)(a0);
            if (a0[0x70] == 0) {
                goto check;
            }
        }
        func_8004FC64(a0);
    }
    a0[4]++;
    return;
check:
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    state = a0[4] + 1;
store:
    a0[4] = state;
}
