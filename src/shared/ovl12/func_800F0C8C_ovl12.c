#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F0C8C_ovl12(MainObj* e) {
    set_animation(e, 0xA);
    e->ext.main_ovl12_3.unk7C = 0x7F;
    e->ext.main_ovl12_3.unk7E = 0x19;
    e->unk61 = 0x19;
    e->unk42 &= 0x7FFF;
    e->base.unk5++;
    start_player_event(0x14, g_Player.facing);
    func_8002D9EC(e, 0xFF, 0xFF);
}
