#include "types.h"
#include "mmx5/file.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001651C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

void func_800152B8(void);

void func_80015B78(void) {
    if (D_80091D50 != 0) {
        func_800152B8();
    }
}
#undef M2C_UNK

s32 func_80015BA4(s32 arg0, s32* arg1) {
    s32* p = D_800E5C08[arg0];

    *arg1 = p[1];
    return p[0];
}
