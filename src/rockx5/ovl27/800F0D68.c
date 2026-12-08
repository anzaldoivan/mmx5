#include "include_asm.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "types.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

/* func_800F0D68_ovl27: hub match, decompdecomp workspace dd5beba70 */

extern u8 D_800FCA94_ovl27[];
extern u8 D_800FCAC4_ovl27[];
extern u8 D_800FCAC8_ovl27[];
void func_800F0D68_ovl27(u8* obj) {
    u8* p;
    u8* q;

    if (((s8*)obj)[2] == 0 && D_1F80004C.bytes[0x85] == 1) {
        *(u8**)(obj + 0x54) = D_800FCAC8_ovl27;
    } else {
        *(u8**)(obj + 0x54) = D_800FCA94_ovl27;
    }
    *(u8**)(obj + 0x68) = D_800FCAC4_ovl27;
    p = (u8*)&g_Player;
    if (*(s32*)(p + 8) < *(s32*)(obj + 8)) {
        *(s32*)(obj + 0x20) = -0x20000;
    } else {
        *(s32*)(obj + 0x20) = 0x20000;
    }
    set_animation(obj, 0);
    q = (u8*)&g_Player;
    obj[0x15] = (*(s32*)(obj + 8) <= *(s32*)(q + 8)) << 6;
    D_1F80004C.bytes[0x91] = 1;
    obj[6]++;
}

#define func_800F0028_ovl00 func_800F0E4C_ovl27
#define func_800F00B8_ovl00 func_800F0EDC_ovl27
#define D_800FA778_ovl00 D_800FCAB4_ovl27
#define func_800F0118_ovl00 func_800F0F3C_ovl27
#include "shared/func_800F0028_ovl00.c"
#undef func_800F0028_ovl00
#undef func_800F00B8_ovl00
#undef func_800F0118_ovl00
