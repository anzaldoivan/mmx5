#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl34.h"

void func_800FDBC0_ovl07(ShotObj* e) {
    if (e->ext.shot_0C.unk8E != 0 &&
        ((ShotObj*)e->ext.shot_0C.unk7C)->ext.shot_0C.unk8E == 2) {
        e->unk24 = -0x18000;
        e->unk20 = 0;
        e->ext.shot_0C.unk8E = 0;
        e->base.unk5 = 5;
        e->base.unk6 = 0;
        return;
    }
    D_80101E88_ovl07[(s8)e->base.unk6](e);
}

void func_800FDC4C_ovl07(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0;
    e->unk24 = -0x18000;
}

extern s32 func_800FEB48_ovl07(ShotObj*, u8);

void func_800FDC6C_ovl07(ShotObj* e) {
    s32 r;
    u8* p;
    u16 y;
    s32 t;

    animate_object(e);
    move_object(e);
    r = func_800FEB48_ovl07(e, 3);
    switch (r) {
    case 2:
        e->base.unk5 = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][7];
        e->base.unk6 = 0;
        break;
    case 1:
        p = (u8*)e->unk68;
        t = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][3];
        y = e->base.y_pos.u.hi;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        e->base.y_pos.u.hi = y - ((y + (signed char)p[1] - p[3]) & 0xF);
        break;
    }
}

void func_800FDD28_ovl07(ShotObj* e) {
    if (e->ext.shot_0C.unk8E != 0 &&
        ((ShotObj*)e->ext.shot_0C.unk7C)->ext.shot_0C.unk8E == 2) {
        e->unk20 = -0x18000;
        e->unk24 = 0;
        e->ext.shot_0C.unk8E = 0;
        e->base.unk5 = 6;
        e->base.unk6 = 0;
        return;
    }
    D_80101E90_ovl07[(s8)e->base.unk6](e);
}

void func_800FDDB4_ovl07(ShotObj* obj) {
    obj->unk20 = -0x18000;
    obj->unk24 = 0;
    obj->base.unk6++;
}

extern s32 func_800FEB48_ovl07(ShotObj*, u8);

void func_800FDDD4_ovl07(ShotObj* e) {
    s32 r;
    u16 u;
    s32 t;
    u8* p;

    animate_object(e);
    move_object(e);
    r = func_800FEB48_ovl07(e, 2);
    switch (r) {
    case 2:
        e->base.unk5 = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][6];
        e->base.unk6 = 0;
        break;
    case 1:
        u = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][2];
        e->base.unk6 = 0;
        e->base.unk5 = u;
        p = (u8*)e->unk68;
        t = e->base.x_pos.u.hi;
        e->base.x_pos.u.hi =
            (-(e->base.x_pos.u.hi + (signed char)p[0] + p[2]) & 0xF) + t;
        break;
    }
}

void func_800FDE94_ovl07(ShotObj* e) {
    if (e->ext.shot_0C.unk8E != 0 &&
        ((ShotObj*)e->ext.shot_0C.unk7C)->ext.shot_0C.unk8E == 2) {
        e->unk20 = 0x18000;
        e->unk24 = 0;
        e->ext.shot_0C.unk8E = 0;
        e->base.unk5 = 7;
        e->base.unk6 = 0;
        return;
    }
    D_80101E98_ovl07[(s8)e->base.unk6](e);
}

void func_800FDF20_ovl07(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0x18000;
    e->unk24 = 0;
}

extern s32 func_800FEF10_ovl34(ShotObj*, u8);

void func_800FE308_ovl34(ShotObj* e) {
    s32 r;
    u8* p;
    u16 y;
    s32 t;

    animate_object(e);
    move_object(e);
    r = func_800FEF10_ovl34(e, 0);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FFFA4_ovl34[e->ext.shot_0C.unk8C][4];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FFFA4_ovl34[e->ext.shot_0C.unk8C][0];
        p = (u8*)e->unk68;
        y = e->base.x_pos.u.hi;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        e->base.x_pos.u.hi = y - ((y + (signed char)p[0] - p[2]) & 0xF);
        break;
    }
}
