#include "types.h"
#include "mmx5/globals.h"

s32 func_80045E2C(void) {
    s32 r;

    r = 0x7802;
    if (g_Player.parts & 0x300) {
        r = 0x7844;
    }
    return r;
}
