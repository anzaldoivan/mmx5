#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"

extern s32 g_player_dash_speed;

void func_800F1D84_ovl26(Ent1D84* o) {
    if (D_1F80004C.scr84->unk86 == 0) {
        set_animation(o, 3);
    } else {
        set_animation(o, 3);
    }
    D_1F80004C.scr84->unk80 = o->unk8;
    D_1F80004C.scr84->unk86++;
    if (D_1F80004C.scr84->unk84 == 0) {
        o->unk15 = 0x40;
        o->unk24 = 0;
        o->unk20 = g_player_dash_speed;
    } else {
        o->unk15 = 0;
        o->unk24 = 0;
        o->unk20 = -g_player_dash_speed;
    }
    o->unk6++;
}
