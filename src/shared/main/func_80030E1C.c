/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003056C.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/globals.h"

#define M2C_UNK s32

void func_80030EA4(u8*);

void func_80030E1C(PlayerObj* arg0) {
    if ((func_800311CC() != 0) && (func_8003049C(arg0) != 0)) {
        func_80030EA4(arg0);
    }
}
