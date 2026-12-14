#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl09.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

// child init beside the parent, aims at a per-slot target point and launches
void func_800F48B0_ovl09(ShotObj* e) {
    ShotObj* p = e->ext.shot_10.unk7C;
    s32 a;
    s32 t;

    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->unk30 = D_800FB0B8_ovl09;
    e->unk3C = p->unk3C;
    e->unk16 = 1;
    e->unk14 = 0;
    e->unk50 = D_800FAE90_ovl09;
    e->unk15 = 0;
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->unk68 = 0;
    e->unk54.p = 0;
    e->unk58 = D_80074DA0;
    if (p->unk15 == 0) {
        e->base.x_pos.i.hi = p->base.x_pos.i.hi - 0x20;
        e->base.y_pos.i.hi = p->base.y_pos.i.hi;
        t = e->base.unk2;
        switch (t) {
        case 7:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB676_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB676_ovl09;
            break;
        case 8:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB674_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB674_ovl09;
            break;
        case 9:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB672_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB672_ovl09;
            break;
        case 10:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB670_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB670_ovl09;
            break;
        case 11:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66E_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66E_ovl09;
            break;
        case 12:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66C_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66C_ovl09;
            break;
        case 13:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66A_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66A_ovl09;
            break;
        case 6:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB678_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB678_ovl09;
            break;
        }
    } else {
        e->base.x_pos.i.hi = p->base.x_pos.i.hi + 0x1C;
        e->base.y_pos.i.hi = p->base.y_pos.i.hi;
        t = e->base.unk2;
        switch (t) {
        case 6:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66A_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66A_ovl09;
            break;
        case 7:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66C_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66C_ovl09;
            break;
        case 8:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB66E_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB66E_ovl09;
            break;
        case 9:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB670_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB670_ovl09;
            break;
        case 10:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB672_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB672_ovl09;
            break;
        case 11:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB674_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB674_ovl09;
            break;
        case 12:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB676_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB676_ovl09;
            break;
        case 13:
            a = ratan2(D_800FB67A_ovl09 - e->base.y_pos.i.hi,
                       D_800FB678_ovl09 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FB678_ovl09;
            break;
        }
    }
    e->unk20 = rcos(a) * 0xC0;
    e->unk24 = -rsin(a) * 0xC0;
    e->unk28 = 0;
    e->unk2C = 0;
    e->unk5C = 1;
    e->unk60 = 5;
    set_animation(e, 8);
    e->ext.shot_10.unk84 = 0xF5;
    e->base.unk5 = 0;
    e->base.unk4++;
}

#include "shared/ovl09/func_800F4D20_ovl09.c"

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F50B8_ovl09(ShotObj* obj) {
    S16x11 spd;
    S32x3 vel;
    u8* p;
    s32 ang;
    s16 r;
    s32 v0, v1, v2;

    v0 = D_800EEA48_ovl09.v[0];
    v1 = D_800EEA48_ovl09.v[1];
    v2 = D_800EEA48_ovl09.v[2];
    p = obj->ext.shot_10.unk7C;
    spd = D_800EEA30_ovl09;
    vel.v[0] = v0;
    vel.v[1] = v1;
    vel.v[2] = v2;
    obj->unk40 = *(s16*)(p + 0x40);
    obj->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    obj->unk30 = D_800FB0B8_ovl09;
    obj->unk3C = *(s32*)(p + 0x3C);
    obj->unk14 = 0;
    obj->unk16 = 1;
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    *(s32*)&obj->unk50 = 0;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    if (random_byte() & 1) {
        obj->unk15 = 0;
    } else {
        obj->unk15 = 0x40;
    }
    ang = (random_byte() & 0xFF) << 8;
    ang = (random_byte() & 0xFF) | (u16)ang;
    r = spd.v[random_byte() % 11];
    ang &= 0xFFF;
    obj->base.x_pos.i.hi =
        *(s16*)(((u8*)obj->ext.shot_10.unk7C) + 0xA) + rcos(ang) * r / 4096;
    obj->base.y_pos.i.hi =
        *(s16*)(((u8*)obj->ext.shot_10.unk7C) + 0xE) - rsin(ang) * r / 4096;
    if (obj->unk15 == 0) {
        obj->unk20 = -vel.v[random_byte() % 3];
    } else {
        obj->unk20 = vel.v[random_byte() % 3];
    }
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk5C = 0;
    obj->unk60 = 0;
    if (random_byte() & 1) {
        set_animation(obj, 9);
    } else {
        set_animation(obj, 10);
    }
    obj->base.unk7 = random_byte() % 48 + 0x30;
    obj->base.unk4++;
    obj->base.unk5 = 0;
}
