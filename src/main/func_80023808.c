#include "types.h"
#include "addr.h"

extern u16 g_player_pad_held;

void func_80023808(void) {
    if (D_801F6000 != 0xE10) {
        D_801F6384[D_801F6000] = g_player_pad_held;
        D_801F6000++;
    }
}
