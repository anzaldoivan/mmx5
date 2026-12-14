#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern void stop_sound(u8, u8);

void func_800F657C_ovl09(MainObj* e) {
    stop_sound(2, 0x26);
    set_animation(e, 2);
    e->ext.main_ovl12_3.unk7C = 0x7F;
    e->ext.main_ovl12_3.unk7E = 0x19;
    e->unk61 = 0x19;
    e->unk42 &= 0x7FFF;
    e->base.unk5++;
    start_player_event(0x14, g_Player.facing);
    func_8002D9EC(e, 0xFF, 0xFF);
}
