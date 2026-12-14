#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl52.h"

/* e: Ovl45State, same shape as this function's accesses */

void func_800FADE0_ovl52(Ovl45State* e) {
    if (++e->unk4 >= 8) {
        func_80028B18(1, 0x340, 0x240, D_800FB0D8_ovl52);
        D_8009A298.u = 1;
        e->unk4 = 0;
        e->unk1++;
    }
}
