#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl35.h"
#include "mmx5/ovl09.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

// child init beside the parent, aims at a per-slot target point and launches
void func_800FCDBC_ovl35(ShotObj* e) {
    ShotObj* p = e->ext.shot_10.unk7C;
    s32 a;
    s32 t;

    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->unk30 = D_800FFBC0_ovl35;
    e->unk3C = p->unk3C;
    e->unk16 = 1;
    e->unk14 = 0;
    e->unk50 = D_800FF998_ovl35;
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
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAE_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAE_ovl35;
            break;
        case 8:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAC_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAC_ovl35;
            break;
        case 9:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAA_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAA_ovl35;
            break;
        case 10:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA8_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA8_ovl35;
            break;
        case 11:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA6_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA6_ovl35;
            break;
        case 12:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA4_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA4_ovl35;
            break;
        case 13:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA2_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA2_ovl35;
            break;
        case 6:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCB0_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCB0_ovl35;
            break;
        }
    } else {
        e->base.x_pos.i.hi = p->base.x_pos.i.hi + 0x1C;
        e->base.y_pos.i.hi = p->base.y_pos.i.hi;
        t = e->base.unk2;
        switch (t) {
        case 6:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA2_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA2_ovl35;
            break;
        case 7:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA4_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA4_ovl35;
            break;
        case 8:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA6_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA6_ovl35;
            break;
        case 9:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCA8_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCA8_ovl35;
            break;
        case 10:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAA_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAA_ovl35;
            break;
        case 11:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAC_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAC_ovl35;
            break;
        case 12:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCAE_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCAE_ovl35;
            break;
        case 13:
            a = ratan2(D_800FFCB2_ovl35 - e->base.y_pos.i.hi,
                       D_800FFCB0_ovl35 - e->base.x_pos.i.hi);
            e->ext.shot_10.unk8C = D_800FFCB0_ovl35;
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

#define D_800FB67A_ovl09 D_800FFCB2_ovl35

#define func_800F4D20_ovl09 func_800FD22C_ovl35
#include "shared/ovl09/func_800F4D20_ovl09.c"
#undef func_800F4D20_ovl09
#undef D_800FB67A_ovl09

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FD5C4_ovl35(u8* obj) {
    S16x11 spd;
    S32x3 vel;
    u8* p;
    s32 ang;
    s16 r;
    s32 v0, v1, v2;

    v0 = D_800FA0C4_ovl35.v[0];
    v1 = D_800FA0C4_ovl35.v[1];
    v2 = D_800FA0C4_ovl35.v[2];
    p = *(u8**)(obj + 0x7C);
    spd = D_800FA0AC_ovl35;
    vel.v[0] = v0;
    vel.v[1] = v1;
    vel.v[2] = v2;
    *(s16*)(obj + 0x40) = *(s16*)(p + 0x40);
    *(s16*)(obj + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
    *(u8**)(obj + 0x30) = D_800FFBC0_ovl35;
    *(s32*)(obj + 0x3C) = *(s32*)(p + 0x3C);
    obj[0x14] = 0;
    obj[0x16] = 1;
    obj[0x67] = 0;
    obj[0x3] = 0;
    *(s32*)(obj + 0x68) = 0;
    *(s32*)(obj + 0x50) = 0;
    *(s32*)(obj + 0x54) = 0;
    *(s32*)(obj + 0x58) = 0;
    if (random_byte() & 1) {
        obj[0x15] = 0;
    } else {
        obj[0x15] = 0x40;
    }
    ang = (random_byte() & 0xFF) << 8;
    ang = (random_byte() & 0xFF) | (u16)ang;
    r = spd.v[random_byte() % 11];
    ang &= 0xFFF;
    *(s16*)(obj + 0xA) =
        *(s16*)(*(u8**)(obj + 0x7C) + 0xA) + rcos(ang) * r / 4096;
    *(s16*)(obj + 0xE) =
        *(s16*)(*(u8**)(obj + 0x7C) + 0xE) - rsin(ang) * r / 4096;
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -vel.v[random_byte() % 3];
    } else {
        *(s32*)(obj + 0x20) = vel.v[random_byte() % 3];
    }
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x5C] = 0;
    obj[0x60] = 0;
    if (random_byte() & 1) {
        set_animation(obj, 9);
    } else {
        set_animation(obj, 10);
    }
    obj[0x7] = random_byte() % 48 + 0x30;
    obj[0x4]++;
    obj[0x5] = 0;
}

#define D_800FAD88_ovl09 D_800FF890_ovl35
#define D_800FAD94_ovl09 D_800FF89C_ovl35

#define func_800F53A4_ovl09 func_800FD8B0_ovl35
#include "shared/mains/func_800F53A4_ovl09.c"
#undef func_800F53A4_ovl09
#undef D_800FAD88_ovl09
#undef D_800FAD94_ovl09

#define D_800EEBA0_ovl00 func_800FD964_ovl35
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800FD984_ovl35
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
