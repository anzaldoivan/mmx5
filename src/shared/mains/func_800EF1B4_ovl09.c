#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800EF1B4_ovl09(MainObj* arg0) {
    if (arg0->unk45 == 1) {
        arg0->ext.main_ovl09_10.unk7C = 0x5E;
        arg0->ext.main_ovl09_10.unk8A = arg0->base.x_pos.i.hi;
        arg0->ext.main_ovl09_10.unk8E = arg0->base.y_pos.i.hi;
        arg0->base.unk6++;
        if (arg0->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
            arg0->unk15 = 0x40;
        } else {
            arg0->unk15 = 0;
        }
    }
}
