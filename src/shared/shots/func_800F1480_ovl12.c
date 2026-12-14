#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

void func_800F1480_ovl12(ShotObj* o) {
    u8* src;

    src = o->ext.shot_18.unk7C;
    o->unk40 = *(u16*)(src + 0x40);
    o->unk42 = *(u16*)(src + 0x42) & 0x7FFF;
    *(s32*)&o->unk30 = *(s32*)(src + 0x30);
    o->unk3C = *(s32*)(src + 0x3C);
    o->unk14 = 0;
    o->unk16 = 1;
    o->unk15 = src[0x15];
    o->unk67 = 0;
    o->base.on_screen = 0;
    *(s32*)&o->unk68 = 0;
    *(s32*)&o->unk50 = 0;
    o->unk54.w = 0;
    *(s32*)&o->unk58 = 0;
    set_animation(o, 0x11);
    o->base.y_pos.i.hi = *(u16*)(((u8*)o->ext.shot_18.unk7C) + 0xE) - 0x36;
    o->unk5C = 1;
    o->unk20 = 0;
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk60 = 8;
    o->ext.shot_18.unk8C = 0;
    o->base.unk4++;
    o->base.unk5 = 0;
}

void func_800F1554_ovl12(ShotObj* obj) {
    u8* parent;

    damage_player(obj);
    if (*(s8*)&obj->base.unk5 == 0) {
        if (obj->ext.shot_18.unk8C == 0x14) {
            obj->unk50 = D_800F20CC_ovl12;
        }
        if (++obj->ext.shot_18.unk8C == 0x3C) {
            obj->base.unk4 = 2;
        }
    }
    parent = obj->ext.shot_18.unk7C;
    if (*(s8*)(parent + 4) == 2 || *(s8*)(parent + 5) == 9) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x20, 0x100);
    animate_object(obj);
    move_object(obj);
}
