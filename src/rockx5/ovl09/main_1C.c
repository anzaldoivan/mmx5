#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define D_800F4FC8_ovl05 D_800FA840_ovl09

#define func_800EF244_ovl05 func_800EFA68_ovl09
#include "shared/mains/func_800EF244_ovl05.c"
#include "mmx5/ovl09.h"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

void func_800EFAC4_ovl09(MainObj* obj) {
    obj->base.unk4 = 1;
    obj->base.unk5 = 3;
    obj->base.unk6 = 0;
    obj->unk14 = g_Player.bg_offset;
    obj->unk16 = 6;
    obj->terrain_box = D_800FA7B4_ovl09;
    obj->unk15 = 0;
    obj->unk5C = 4;
    obj->unk60 = 2;
    obj->unk61 = 0;
    obj->animation_table = D_800FA820_ovl09;
    obj->collision_data = D_800750C0;
    obj->attack_box = D_800FA7B8_ovl09;
    obj->hurt_box = D_800FA7BC_ovl09;
    obj->y_speed = 0x10000;
    obj->base.on_screen = 1;
    obj->x_speed = 0;
    obj->unk67 = 0;
    obj->ext.main_00.unk7C = 0;
    obj->ext.main_00.unk7E = 30;
    obj->base.unk7 = 0;
    set_animation(obj, 1);
}

#define D_800EEBA0_ovl00 func_800EFB84_ovl09
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800EFBA4_ovl09
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800EFBAC_ovl09
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800EFBB4_ovl09(MainObj* obj) {
    if (obj->ext.main_00.unk7E != 0) {
        ((s32(*)())move_object)(obj);
        obj->ext.main_00.unk7E -= 1;
    } else {
        set_animation(obj, 1);
        obj->ext.main_00.unk7E = 0x40;
        obj->base.unk6 += 1;
        obj->y_speed = -obj->y_speed;
    }
}

void func_800EFC2C_ovl09(MainObj* obj) {
    if (obj->ext.main_00.unk7E != 0) {
        obj->ext.main_00.unk7E = obj->ext.main_00.unk7E - 1;
        return;
    }
    set_animation(obj, 1);
    obj->ext.main_00.unk7E = 0x3C;
    obj->base.unk6 = 0;
}

#define D_800FA778_ovl09 D_800FA84C_ovl09

#define func_800EF37C_ovl09 func_800EFC7C_ovl09
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

void func_800EFCC4_ovl09(MainObj* obj) {
    obj->base.unk4 = 1;
    obj->collision_data = D_80074E40;
    obj->collision_flags = 0;
    obj->unk60 = 3;
    obj->terrain_box = D_800FA7C0_ovl09;
    obj->unk42 &= 0x7FFF;
    obj->base.unk5 = 0;
    obj->attack_box = D_800FA7C4_ovl09;
    obj->unk15 = 0;
    *(s32*)&obj->hurt_box = 0;
    obj->ext.main_1C.unk88 = 0x12;
    obj->base.on_screen = 1;
    obj->unk16 = 1;
    set_animation(obj, 2);
}

void func_800EFD44_ovl09(MainObj* obj) {
    s8* p = obj->ext.main_1C.unk7C;

    if (p[7] > 0) {
        p[7]--;
    }
    ZeroObjectState(obj);
}
