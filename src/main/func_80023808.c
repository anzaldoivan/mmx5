#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"

void func_80023808(void) {
    if (D_801F6000 != 0xE10) {
        D_801F6384[D_801F6000] = g_Player.pad_held;
        D_801F6000++;
    }
}
