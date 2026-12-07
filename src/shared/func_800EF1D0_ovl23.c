#include "types.h"

extern s8 g_character;

void func_800EF1D0_ovl23(u8* arg0) {
    s8 v = g_character;

    if (v == 1) {
        arg0[3] = v;
    } else {
        arg0[3] = 0;
    }
}
