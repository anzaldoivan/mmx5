#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F2330_ovl00(ShotObj* o) {
    set_animation(o, 0);
    o->unk20 = 0;
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->ext.shot_01.unk7C = 0x3C;
    o->base.unk6++;
}

void func_800F2038_ovl00();

void func_800F237C_ovl00(ShotObj* arg0) {
    PlayerObj* g = &g_Player;
    PlayerObj* p;
    s32 a = g->x_pos.i.hi;
    s32 b = arg0->base.x_pos.i.hi;
    s32 d = a - b;

    if (((d >= 0) ? (d < 0xA0) : (b - a < 0xA0)) ||
        (p = &g_Player, (s8)p->shot_count != 0)) {
        if (--arg0->ext.shot_01.unk7C == -1) {
            func_800F2038_ovl00(arg0);
        }
    }
}
