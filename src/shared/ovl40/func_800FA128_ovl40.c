#include "types.h"
#include "mmx5/globals.h"

void func_800FA128_ovl40(Ovl45State* arg0) {
    if (g_fade_dir == 0) {
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}
