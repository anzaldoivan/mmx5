#include "types.h"
#include "mmx5/globals.h"

extern s8 g_character;

void func_800EF170_ovl23(u8* obj) {
    s8 v = g_character;

    if (v == 1) {
        ((s8*)obj)[3] = v;
    } else {
        ((s8*)obj)[3] = 0;
    }
    animate_object();
}
