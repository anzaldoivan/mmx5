#include "types.h"

extern signed char g_fade_dir;
extern void start_xa_bgm(s32, s32);

void func_800FA3C0_ovl50(Actor50* a) {
    if (g_fade_dir == 0) {
        start_xa_bgm(0x1A, 0x7F);
        a->step++;
    }
}
