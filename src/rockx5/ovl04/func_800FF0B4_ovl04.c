#include "types.h"
#include "mmx5/globals.h"
#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8 g_select_slot;

void func_800FF0B4_ovl04(u8* o) {
    if (g_select_slot & 1) {
        o[3] = 0;
    } else if (D_8009A420_as_s32 & 1) {
        o[3] = 1;
    } else {
        o[3] = 0;
    }
}
