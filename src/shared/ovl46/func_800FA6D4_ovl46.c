#include "types.h"
#include "mmx5/globals.h"

extern void start_xa_bgm(s32, s32);

void func_800FA6D4_ovl46(Actor50* a) {
    if (D_80091C44 == 0) {
        start_xa_bgm(0x16, 0x7F);
        a->step++;
    }
}
