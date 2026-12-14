#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F55C8_ovl05

#define func_800EEA80_ovl05 func_800F1274_ovl05
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F12B0_ovl05(MainObj* a0) {
    u8 v;

    a0->base.on_screen = 0;
    v = (*(u8**)(D_1F80004C.bytes + 0x80))[0x91];
    switch (v) {
    case 0:
        a0->base.unk4 = 2;
        break;
    case 2:
        func_8002D9EC(a0, 0x40, 0x40);
        break;
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F1314_ovl05
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl05.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F1334_ovl05(MainObj* parent, s16 x, s16 y, u8 kind) {
    MainObj* child;

    D_1F80004C.scr1334->unk80 = 0;
    child = func_8002D1A4();
    if (child != 0) {
        child->base.active = 0x41;
        child->base.id = 0x14;
        child->ext.main_24.unk7C = parent;
        child->base.unk2 = kind;
        child->unk15 = parent->unk15;
        child->base.x_pos.i.hi = x;
        child->base.x_pos.i.lo = 0;
        child->base.y_pos.i.hi = y;
        child->base.y_pos.i.lo = 0;
        child->unk42 = parent->unk42 & 0x7FFF;
        child->animation_table = D_800F5550_ovl05;
        child->unk3C = parent->unk3C;
        child->unk40 = (s16)parent->unk40;
        child->unk14 = parent->unk14;
        child->ext.main_24.unk91 = 1;
        D_1F80004C.scr1334->unk80 = child;
    }
}

void func_800F1418_ovl05(MainObj* obj) {
    obj->unk5C = 0xC;
    obj->unk60 = 0x10;
    obj->unk61 = 0;
    obj->unk14 = g_Player.bg_offset;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->unk16 = 1;
    *(s32*)&obj->terrain_box = 0;
    obj->collision_data = D_80075840;
    obj->hurt_box = (u8*)obj + 0x8C;
    obj->attack_box = (u8*)obj + 0x8C;
    obj->ext.main_24.unk91 = 1;
    switch (obj->base.unk2) {
    case 0:
    case 3:
        obj->ext.main_24.unk8C = -0x10;
        obj->ext.main_24.unk8D = -4;
        obj->ext.main_24.unk8E = 0x20;
        obj->ext.main_24.unk8F = 4;
        set_animation(obj, 0);
        break;
    case 1:
    case 4:
        obj->ext.main_24.unk8C = -4;
        obj->ext.main_24.unk8D = -0x10;
        obj->ext.main_24.unk8E = 4;
        obj->ext.main_24.unk8F = 0x20;
        set_animation(obj, 3);
        break;
    case 2:
    case 5:
        obj->ext.main_24.unk8C = 0;
        obj->ext.main_24.unk8D = -0x10;
        obj->ext.main_24.unk8E = 4;
        obj->ext.main_24.unk8F = 0x20;
        set_animation(obj, 6);
        break;
    }
    obj->ext.main_24.unk90 = 0;
    obj->ext.main_24.unk8A = 0;
    obj->unk15 = 0;
    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
    obj->base.on_screen = 0;
}
