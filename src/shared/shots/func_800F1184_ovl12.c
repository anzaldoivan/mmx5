#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl12.h"

void func_800F1184_ovl12(ShotObj* obj) {
    u8* parent;
    u8* t;
    s32 c;
    s32 cnt;
    u16 e;

    parent = obj->ext.shot_18.unk7C;
    obj->unk40 = *(u16*)(parent + 0x40);
    obj->unk42 = *(u16*)(parent + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(parent + 0x30);
    obj->unk3C = *(s32*)(parent + 0x3C);
    obj->unk16 = 1;
    obj->unk14 = 0;
    obj->unk15 = parent[0x15];
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    obj->unk50 = D_800F20C4_ovl12;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    set_animation(obj, 0xE);
    if (obj->unk15 == 0) {
        obj->base.x_pos.i.hi =
            *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0xA) - 0xA;
    } else {
        obj->base.x_pos.i.hi =
            *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0xA) + 0xA;
    }
    t = obj->ext.shot_18.unk7C;
    cnt = obj->base.unk4;
    e = *(u16*)(t + 0xE);
    c = 0xFFFC0000;
    obj->unk24 = c;
    c = 1;
    obj->unk5C = c;
    c = 4;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk60 = c;
    cnt++;
    obj->base.unk4 = cnt;
    obj->base.unk5 = 0;
    obj->base.y_pos.i.hi = e + 0x16;
}
