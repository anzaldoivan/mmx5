#include "types.h"
#include "mmx5/globals.h"

extern void start_fade_out(s8 arg);

void func_800FA594_ovl40(Actor50* a) {
    if (D_80091C44 == 0) {
        start_fade_out(8);
        a->step++;
    }
}
