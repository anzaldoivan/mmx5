#include "types.h"
#include "mmx5/globals.h"

void bomb_bat_drop_bomb_ovl03(MainObj* arg0) {
    MainObj* obj;

    obj = func_8002D1A4();
    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 7;
        obj->base.unk2 = 0;
        obj->unk40 = arg0->unk40;
        obj->unk42 = arg0->unk42;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk14 = arg0->unk14;
        obj->unk15 = arg0->unk15;
        obj->base.x_pos.val = arg0->base.x_pos.val;
        obj->base.y_pos.val = arg0->base.y_pos.val;
        obj->ext.main_34.unk7C = arg0;
        obj->unk16 = 6;
    }
}
