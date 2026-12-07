#include "types.h"

extern s32 g_player_parts;

s32 func_80045E2C(void) {
    s32 r;

    r = 0x7802;
    if (g_player_parts & 0x300) {
        r = 0x7844;
    }
    return r;
}
