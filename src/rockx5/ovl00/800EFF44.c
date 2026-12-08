#include "include_asm.h"
#include "types.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

/* func_800EFF44_ovl00: hub match, decompdecomp workspace 634537ebd */

extern u8 D_800FA758_ovl00[];
extern u8 D_800FA788_ovl00[];
extern u8 D_800FA78C_ovl00[];
void func_800EFF44_ovl00(u8* obj) {
    u8* p;
    u8* q;

    if (((s8*)obj)[2] == 0 && D_1F80004C.bytes[0x85] == 1) {
        *(u8**)(obj + 0x54) = D_800FA78C_ovl00;
    } else {
        *(u8**)(obj + 0x54) = D_800FA758_ovl00;
    }
    *(u8**)(obj + 0x68) = D_800FA788_ovl00;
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

#include "shared/func_800F0028_ovl00.c"
