#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"

void func_800F0E50_ovl00(MainObj* obj) {
    obj->unk16 = 7;
    switch (obj->base.unk2) {
    case 0:
    case 1:
        set_animation(obj, 4);
        obj->unk15 = 0;
        obj->base.unk5 = 0;
        break;
    case 2:
        set_animation(obj, 7);
        obj->unk15 = 0;
        obj->base.unk5 = 1;
        break;
    case 3:
        set_animation(obj, 7);
        obj->unk15 = 0x40;
        obj->base.unk5 = 2;
        break;
    }
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    obj->base.unk4 = 1;
}

void func_800F0F0C_ovl00(Ent50* arg0) {
    s8 state = arg0->unk50->unk4;

    if (state != 1) {
        ZeroObjectState(arg0);
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        arg0->unk18 = arg0->unk8;
        arg0->unk1C = arg0->unkC;
        D_800FA970_ovl00[arg0->unk5](arg0);
    }
    if (arg0->unk50->unk96 == 0) {
        arg0->unk3 = 0;
    } else {
        arg0->unk3 = state;
    }
}

void func_800F0FC0_ovl00(u8* a0) {
    u8* p = *(u8**)(a0 + 0x50);

    a0[0x47] = *(s16*)(p + 0x8A) / 16 + 11;
    *(u16*)(a0 + 0xA) = *(u16*)(p + 0xA);
    *(u16*)(a0 + 0xE) = *(u16*)(p + 0xE);
}
