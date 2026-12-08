#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern s8 D_800D1C26;
extern void (*D_800FB148_ovl09[])(signed char*);

void func_800F72C0_ovl09(signed char* arg0) {
    if (g_Player.x_pos.i.hi >= 0x8C0) {
        ZeroObjectState();
    } else if (D_800D1C26 == 0) {
        D_800FB148_ovl09[arg0[4]](arg0);
    }
}
