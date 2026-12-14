/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001EC40.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"

#define M2C_UNK s32

M2C_UNK pause_menu_update();
M2C_UNK read_player_input();

void func_80020F78(void) {
    read_player_input();
    pause_menu_update();
}
