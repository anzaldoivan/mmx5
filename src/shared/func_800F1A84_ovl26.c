#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F1A84_ovl26(Obj1A84* o) {
    s32 d;

    o->x3 = 0;
    d = o->xA - (s16)background_objects.t.unkA;
    if (d < 0x20) {
        return;
    }
    if (d >= 0x121) {
        return;
    }
    d = o->xE - (s16)background_objects.t.unkE;
    if (d < 0x20) {
        return;
    }
    if (d >= 0xD1) {
        return;
    }
    if (g_Player.x_pos.i.hi < o->xA) {
        o->x15 = 0;
    } else {
        o->x15 = 0x40;
    }
    set_animation(o, 0);
    o->x54 = 0;
    o->x50 = 0;
    o->x6++;
}
