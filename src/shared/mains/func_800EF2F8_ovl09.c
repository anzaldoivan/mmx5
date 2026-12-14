#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EF2F8_ovl09(MainObj* obj) {
    obj->base.unk5 = 3;
    // !FAKE: 2-byte write of unk7C
    *(s16*)&obj->ext.main_1B.unk7C = 0x30;
    set_animation(obj, 6);
    if (obj->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
        obj->unk15 = 0x40;
    } else {
        obj->unk15 = 0;
    }
    if ((u32)(random_byte() & 0xF) < 10) {
        obj->base.unk6 = 0;
    } else {
        obj->base.unk6 = 1;
    }
}
