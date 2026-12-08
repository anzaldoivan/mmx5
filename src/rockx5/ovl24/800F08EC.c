#include "types.h"

#define func_800F0820_ovl24 func_800F08EC_ovl24
#include "shared/func_800F0820_ovl24.c"
#undef func_800F0820_ovl24

extern s8 g_fade_dir;

void func_800F0920_ovl24(u8* arg0) {
    if (g_fade_dir == 0) {
        arg0[1] = 10;
        arg0[2] = 0;
    }
}
