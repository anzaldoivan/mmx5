#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl01.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"

void func_800F623C_ovl01(X4_Obj* self) {
    D_800FD21C_ovl01[self->state](self);
    if (g_checkpoint == 3) {
        self->state = 6;
    }
}

extern void func_8004D4F4(s32 a0, void* a1, MainObj* a2);

void func_800F6298_ovl01(MainObj* obj) {
    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_800FD244_ovl01[(s8)obj->base.unk5](obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(2, D_800FCF80_ovl01, obj);
        obj->base.on_screen = 0;
        obj->ext.main_10.unk7C = 0xF;
        obj->ext.main_10.unk7E = 5;
        obj->base.unk4 = 7;
    } else {
        func_8002D9EC(obj, 0x40, 0x20);
        func_800F6BDC_ovl01(obj);
    }
}

void func_800F6360_ovl01(MainObj* a0) {
    if (g_Player.dark_hold_state == 0) {
        a0->unk18.w = a0->base.x_pos.val;
        a0->unk1C.w = a0->base.y_pos.val;
        D_800FD258_ovl01[*(s8*)&a0->base.unk5](a0);
    }
    a0->unk42 &= 0x7FFF;
    func_8002D9EC(a0, 0x40, 0x20);
    func_800F6BDC_ovl01(a0);
}

void func_800F63E4_ovl01(MainObj* a0) {
    PlayerObj* base = &g_Player;
    s16 v;
    s32 i;

    if (base->dark_hold_state == 0) {
        D_800FD2B4_ovl01[(*(s8*)&a0->base.unk5)](a0);
    }
    i = (*(u8*)&a0->base.unk2) & 0xF;
    v = base->x_pos.i.hi;
    if (v >= D_800FD204_ovl01[i][0] && v <= D_800FD204_ovl01[i][1]) {
        a0->base.on_screen = 1;
    } else {
        a0->base.on_screen = 0;
    }
}

#define D_800EEBA0_ovl00 func_800F6494_ovl01
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

extern void func_80054440(u8* a0, s32 a1);

void func_800F64B4_ovl01(MainObj* obj) {
    if (--obj->ext.main_10.unk7C == 0) {
        func_80054440((u8*)obj, 0x12);
        obj->base.unk4 = 6;
    } else if (--obj->ext.main_10.unk7E == 0) {
        func_8004FD90(obj, 1, 0x10, 0x10);
        obj->ext.main_10.unk7E = 5;
    }
}

extern int despawn_placement_object();

void func_800F6538_ovl01(MainObj* a0) {
    s8 state = (*(s8*)&a0->base.unk5);

    if (state == 0) {
        if (is_off_screen(a0, 0x30, 0x30) == 0) {
            func_8002D9EC(a0, 0x20, 0x20);
        } else {
            a0->base.unk5++;
        }
    } else if (state == 1) {
        despawn_placement_object(a0);
    }
}

void func_800F65B4_ovl01(void) {
    if ((u16)(g_Player.x_pos.i.hi - 0x8C0) < 0xA9) {
        D_8009A220[1] = 0x60;
    }
}

#define D_800EEC60_ovl00 func_800F65E0_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
