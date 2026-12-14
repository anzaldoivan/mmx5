#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

void func_800F12BC_ovl12(ShotObj* obj) {
    obj->unk40 = *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0x40);
    obj->unk42 = *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(((u8*)obj->ext.shot_18.unk7C) + 0x30);
    obj->unk3C = *(s32*)(((u8*)obj->ext.shot_18.unk7C) + 0x3C);
    obj->unk14 = 0;
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    obj->unk50 = D_800F20C8_ovl12;
    obj->unk54.w = 0;
    *(s32*)&obj->unk58 = 0;
    set_animation(obj, 0x10);
    obj->base.x_pos.u.hi = *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0xA);
    obj->base.y_pos.u.hi = *(u16*)(((u8*)obj->ext.shot_18.unk7C) + 0xE) + 0x12;
    if (obj->base.unk2 == 2) {
        obj->unk15 = 0;
        obj->unk20 = 0xFFFC0000;
    } else {
        obj->unk15 = 0x40;
        obj->unk20 = 0x40000;
    }
    obj->unk5C = 1;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk60 = 4;
    obj->ext.shot_18.unk8C = 0;
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800F13BC_ovl12(ShotObj* e) {
    ShotObj* q;
    ShotObj* p;

    damage_player(e);
    if ((s8)e->base.unk5 == 0) {
        if (++e->ext.shot_18.unk8C == 200) {
            e->base.unk4 = 2;
        }
    }
    q = e->ext.shot_18.unk7C;
    p = q->ext.shot_18.unk7C;
    if ((s8)p->base.unk4 == 2 || (s8)p->base.unk5 == 9) {
        e->base.unk4 = 2;
    }
    func_8002D9EC(e, 16, 16);
    animate_object(e);
    move_object(e);
}
