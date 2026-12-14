#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

void func_800EF094_ovl03(MainObj* e) {
    e->base.active = 0x41;
    e->unk5C = 3;
    e->unk60 = 3;
    e->unk61 = 0;
    e->unk14 = g_Player.bg_offset;
    e->collision_data = D_800750C0;
    e->x_speed = 0;
    e->animation_table = D_800F9624_ovl03;
    e->unk16 = 6;
    e->hurt_box = D_800F959C_ovl03;
    e->attack_box = D_800F95A4_ovl03;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->unk67 = 0;
    e->terrain_box = 0;
    e->ext.main_05.unk80 = 0;
    e->ext.main_05.unk84 = 0;
    e->ext.main_05.unk88 = 0;
    e->ext.main_05.unk8C = 0;
    e->ext.main_05.unk90 = 0;
    e->ext.main_05.unk94 = 0;
    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    e->base.unk4++;
    switch (e->base.unk2) {
    case 0:
        set_animation(e, 0);
        e->base.unk5 = 2;
        break;
    case 1:
        set_animation(e, 3);
        e->base.unk5 = 5;
        e->ext.main_05.unk88 = 1;
        break;
    case 4:
        set_animation(e, 3);
        e->base.unk5 = 7;
        e->ext.main_05.unk88 = 1;
        break;
    default:
        set_animation(e, 3);
        e->base.unk5 = 6;
        e->ext.main_05.unk88 = 1;
        break;
    }
    e->base.unk6 = 0;
    if (g_stage.h == 2) {
        e->base.unk7 = (s8)e->base.unk5;
        e->base.unk5 = 9;
        e->hurt_box = 0;
        e->attack_box = 0;
    }
}

extern void bomb_bat_drop_bomb_ovl03(MainObj*);
extern void func_8004D4F4(s32, void*, MainObj*);
extern void func_80054440(MainObj*, s32);

void func_800EF220_ovl03(MainObj* e) {
    u8 hit;
    u8 i;
    s32 r;
    s32 state;

    if (g_Player.dark_hold_state == 0) {
        e->unk18.w = e->base.x_pos.val;
        e->unk1C.w = e->base.y_pos.val;
        D_800F9660_ovl03[(s8)e->base.unk5](e);
    }
    hit = damage_player(e);
    if (e->base.unk2 == 4 && hit == 1) {
        e->base.unk5 = 8;
        e->base.unk6 = 0;
    }
    if ((s8)e->base.unk5 != 0) {
        e->ext.main_05.unk94 = (s8)e->base.unk5;
    }
    if ((s8)e->base.unk5 != 9) {
        for (i = 0; i < 2 - e->ext.main_05.unk88; i++) {
            e->hurt_box = D_800F9658_ovl03[i];
            r = func_80031DD0(e);
            if (r < 0) {
                if (i == 0 && e->ext.main_05.unk88 == 0) {
                    bomb_bat_drop_bomb_ovl03(e);
                }
                func_8004FD24(e);
                func_8004D4F4(4, D_800F9644_ovl03, e);
                func_80054440(e, 8);
                state = e->base.unk4 + 1;
                goto end; // !FAKE: shared store tail with the 0x20 probe below
            }
            if (r != 0) {
                break;
            }
        }
    }
    if (is_off_screen(e, 0x20, 0x20) == 0) {
        if ((s8)e->base.unk5 != 9) {
            func_8002D9EC(e, 0x20, 0x20);
        }
        return;
    }
    state = 3;
end:
    e->base.unk4 = state;
}
