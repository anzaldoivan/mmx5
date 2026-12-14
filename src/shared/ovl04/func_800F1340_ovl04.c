#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F1340_ovl04(MainObj* e) {
    s32 a;
    s32 px;
    s32 py;

    px = g_Player.x_pos.i.hi;
    py = g_Player.y_pos.i.hi;
    a = ratan2(e->base.y_pos.i.hi - py, px - e->base.x_pos.i.hi);
    e->x_speed = rcos(a) << 6;
    e->y_speed = rsin(a) << 6;
    if (g_Player.x_pos.i.hi < e->base.x_pos.i.hi) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
    e->base.unk6++;
    move_object(e);
}
