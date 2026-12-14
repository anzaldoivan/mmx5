#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl29.h"

#define D_800F4844_ovl05 D_800FA404_ovl29

#define func_800EEA80_ovl05 func_800F5994_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl29.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F59D0_ovl29(ShotObj* obj) {
    s32 i;
    s32 a;
    s32 b;
    s32 c;

    obj->base.unk4 = 1;
    obj->base.on_screen = 1;
    a = obj->unk42;
    obj->unk58 = D_80074DA0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    a &= 0x7FFF;
    obj->unk42 = a;
    i = (s8)(*(u8*)&obj->base.unk2) * 2;
    c = D_800FA400_ovl29[i];
    obj->base.x_pos.u.hi += (s8)c;
    b = D_800FA400_ovl29[i + 1];
    obj->unk20 *= 3;
    obj->unk24 *= 3;
    obj->unk16 = 0;
    obj->unk5C = 1;
    obj->unk68 = D_800FA3FC_ovl29;
    obj->unk54.p = D_800FA3F8_ovl29;
    obj->unk50 = D_800FA3F8_ovl29;
    obj->unk60 = 2;
    obj->base.y_pos.u.hi += (s8)b;
    set_animation(obj, 8);
}

void func_800F5AB4_ovl29(ShotObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        animate_object();
        move_object(a0);
    }
    if (damage_player(a0) != 0) {
        a0->base.unk4 = 2;
        return;
    }
    if (func_80031DD0(a0) < 0 || a0->unk70 != 0) {
        goto block;
    }
    ((s32(*)())func_8002F8FC)(a0);
    if (a0->unk70 != 0) {
    block:
        ((s32(*)())func_8004FD24)(a0);
        a0->base.unk4 = 2;
        return;
    }
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        func_8002D9EC(a0, 0x10, 0x10);
        return;
    }
    a0->base.unk4 = 2;
}

#define D_800EEBA0_ovl00 func_800F5B7C_ovl29
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F5B9C_ovl29(ShotObj* e) {
    ShotObj* p;

    e->base.on_screen = 1;
    e->unk68 = D_800FA418_ovl29;
    e->unk54.p = D_800FA410_ovl29;
    e->unk50 = D_800FA410_ovl29;
    e->base.unk4++;
    e->unk28 = 0;
    e->unk2C = 0;
    e->unk67 = 0;
    e->unk16 = 1;
    e->unk58 = D_80074DA0;
    p = e->ext.shot_02.unk7C;
    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->unk30 = (s32)p->unk30;
    e->unk3C = p->unk3C;
    e->unk15 = p->unk15;
    e->unk14 = p->unk14;
    e->unk60 = 3;
    e->unk5C = 1;
    e->unk20 *= 2;
    e->unk24 *= 2;
    switch (e->base.unk2 & 0xFE) {
    case 2:
    case 4:
    case 6:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[3].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[3].y;
        break;
    case 10:
    case 12:
    case 14:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[2].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[2].y;
        break;
    case 8:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[4].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[4].y;
        break;
    case 18:
    case 20:
    case 22:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[6].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[6].y;
        break;
    case 26:
    case 28:
    case 30:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[7].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[7].y;
        break;
    case 24:
        e->base.x_pos.i.hi += D_800FA41C_ovl29[5].x;
        e->base.y_pos.i.hi += D_800FA41C_ovl29[5].y;
        break;
    default:
        if (e->unk15 & 0x40) {
            e->base.x_pos.i.hi += D_800FA41C_ovl29[1].x;
            e->base.y_pos.i.hi += D_800FA41C_ovl29[1].y;
        } else {
            e->base.x_pos.i.hi += D_800FA41C_ovl29[0].x;
            e->base.y_pos.i.hi += D_800FA41C_ovl29[0].y;
        }
        break;
    }
    set_animation(e, 6);
}
