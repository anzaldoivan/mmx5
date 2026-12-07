#include "types.h"

extern signed char D_8009A424;
extern void start_xa_bgm(s32, s32);

void func_800FA3C0_ovl50(Actor50* a) {
    if (D_8009A424 == 0) {
        start_xa_bgm(0x1A, 0x7F);
        a->step++;
    }
}
