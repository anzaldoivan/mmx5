#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F17EC_ovl26(MainObj* arg0) {
    s32 d;

    move_object(arg0);
    if ((((d = g_Player.x_pos.i.hi - arg0->base.x_pos.i.hi) >= 0)
             ? (d < 5)
             : ((arg0->base.x_pos.i.hi - g_Player.x_pos.i.hi) < 5)) ||
        !((((d = *(s16*)(D_1F80004C.bytes + 0x82) - arg0->base.x_pos.i.hi) >= 0)
               ? (d < 0xA0)
               : ((arg0->base.x_pos.i.hi - *(s16*)(D_1F80004C.bytes + 0x82)) <
                  0xA0)))) {
        set_animation(arg0, 2);
        arg0->hurt_box = 0;
        arg0->attack_box = 0;
        arg0->ext.main_17.unk7C = 0;
        arg0->base.unk6++;
    }
}
