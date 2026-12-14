#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl06.h"

void func_800FB6A0_ovl06(ShotObj* o) {
    s32 d;
    s32 sq;

    if (o->unk15 != 0) {
        o->unk20 = 0x40000;
    } else {
        o->unk20 = -0x40000;
    }
    d = g_Player.x_pos.i.hi - o->base.x_pos.i.hi;
    if (d < 0) {
        d = o->base.x_pos.i.hi - g_Player.x_pos.i.hi;
    }
    if (d < 5) {
        d = 1;
    } else {
        d = d / 4;
    }
    sq = d * d;
    o->unk28 = 0;
    o->unk24 = 0;
    o->unk2C = 0x500000 / sq;
    o->base.unk6++;
}

extern void func_800FBD10_ovl06(ShotObj* obj, s16 x, s16 y, u8 n);

void func_800FB740_ovl06(ShotObj* obj) {
    if (obj->unk47 == 11) {
        obj->unk50 = D_800FF684_ovl06;
        obj->unk54.p = D_800FF688_ovl06;
    }
    ((s32(*)())apply_object_motion)(obj);
    if (obj->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(obj);
        if (obj->unk70 == 0) {
            return;
        }
    }
    func_800FBD10_ovl06(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 2);
    func_800FBD10_ovl06(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 3);
    obj->ext.shot_11.unk88 = 60;
    obj->base.unk6++;
}

void func_800FB7EC_ovl06(ShotObj* obj) {
    if (obj->unk47 == 11) {
        obj->unk50 = D_800FF684_ovl06;
        obj->unk54.p = D_800FF688_ovl06;
    }
    if (--obj->ext.shot_11.unk88 == 0) {
        *(s32*)&obj->unk50 = 0;
        obj->base.unk4 = 3;
        obj->base.unk7 = 0;
    }
}
