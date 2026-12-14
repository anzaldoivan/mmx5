#include "types.h"
#include "mmx5/globals.h"

u16 map_buttons(u16 mask);

void read_player_input(void) {
    PlayerObj* dst = &g_Player;
    u16* src = g_pad1_buttons;

    dst->pad_held = map_buttons(src[0]);
    dst->unk7E = map_buttons(src[1]);
    dst->pad_pressed = map_buttons(src[2]);
}
