#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800EF3C4_ovl09(MainObj* obj) {
    // !FAKE: 2-byte write of unk7C
    if (--*(s16*)&obj->ext.main_1B.unk7C == -1) {
        set_animation(obj, 1);
        obj->base.unk6 = 2;
        if (obj->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
            obj->unk15 = 0x40;
            obj->x_speed = 0x40000;
        } else {
            obj->unk15 = 0;
            obj->x_speed = -0x40000;
        }
    }
}
