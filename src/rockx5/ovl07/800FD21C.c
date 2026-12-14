#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#define D_800EEBA0_ovl00 func_800FD21C_ovl07
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl07.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800FD23C_ovl07(MainObj* o) {
    o->unk60 = 4;
    o->x_speed = 0;
    o->y_speed = 0;
    o->x_accel = 0;
    o->unk16 = 5;
    o->gravity = 0;
    o->hurt_box = 0;
    o->ext.main_ovl07_3.unk8C = 0;
    o->ext.main_ovl07_3.unk8D = 0;
    o->unk67 = 1;
    o->ext.main_ovl07_3.unk90 = 0xB4;
    o->ext.main_ovl07_3.unk8E = 0;
    o->unk42 &= 0x7FFF;
    set_animation(o, 0x11);

    switch (o->base.unk2) {
    case 0:
        o->x_speed = 0x38000;
        o->y_speed = 0;
        o->collision_data = D_80074E40;
        o->terrain_box = D_80101DCC_ovl07;
        o->attack_box = D_80101DB4_ovl07;
        o->hurt_box = D_80101DC0_ovl07;
        set_animation(o, 8);
        o->unk15 = 0;
        o->base.unk5 = 7;
        break;
    case 1:
        o->y_speed = 0x38000;
        o->collision_data = D_80074E40;
        o->terrain_box = D_80101DC8_ovl07;
        o->x_speed = 0;
        o->attack_box = D_80101DB0_ovl07;
        o->hurt_box = D_80101DBC_ovl07;
        set_animation(o, 0xC);
        o->unk15 = 0;
        o->base.unk5 = 4;
        break;
    case 2:
        o->x_speed = -0x38000;
        o->y_speed = 0;
        o->collision_data = D_80074E40;
        o->terrain_box = D_80101DCC_ovl07;
        o->attack_box = D_80101DB4_ovl07;
        o->hurt_box = D_80101DC0_ovl07;
        set_animation(o, 8);
        o->unk15 = 0x40;
        o->base.unk5 = 6;
        break;
    case 3:
        o->y_speed = -0x38000;
        o->collision_data = D_80074E40;
        o->terrain_box = D_80101DC8_ovl07;
        o->x_speed = 0;
        o->attack_box = D_80101DB0_ovl07;
        o->hurt_box = D_80101DBC_ovl07;
        set_animation(o, 0xA);
        o->unk15 = 0x40;
        o->base.unk5 = 5;
        break;
    case 4:
        o->unk16 = 2;
        o->terrain_box = 0;
        o->attack_box = D_80101DD4_ovl07;
        set_animation(o, 0x10);
        o->unk15 = 0;
        o->base.unk5 = 8;
        break;
    case 5:
        o->unk16 = 2;
        set_animation(o, 0x11);
        o->unk15 = 0;
        o->base.unk5 = 9;
        break;
    case 6:
        o->unk16 = 2;
        set_animation(o, 0x11);
        o->unk15 = 0x40;
        o->base.unk5 = 9;
        break;
    case 7:
        o->terrain_box = 0;
        o->attack_box = D_80101DDC_ovl07;
        o->base.unk5 = 0xA;
        break;
    case 8:
        o->terrain_box = 0;
        o->attack_box = D_80101DD8_ovl07;
        o->base.unk5 = 0xA;
        break;
    }

    if (g_stage.s != 12) {
        o->ext.main_ovl07_3.unk84[0] = 0;
        o->ext.main_ovl07_3.unk84[1] = 0;
    } else {
        o->ext.main_ovl07_3.unk84[0] = -0x1B60;
        o->ext.main_ovl07_3.unk84[1] = -0x440;
    }
    o->base.unk4 = 1;
    o->base.unk6 = 0;
    o->base.unk7 = 0;
    o->base.on_screen = 0;
}
