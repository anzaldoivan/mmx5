#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004C01C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80051B24(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 2) == 0x15) {
        M2C_FIELD(arg0, s8*, 0x3D) = 0xF;
        return;
    }
    M2C_FIELD(arg0, s8*, 0x3D) = 2;
}
#undef M2C_FIELD

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_80051B48(u8* arg0) {
    D_8007BA5C[*(s8*)(arg0 + 5)](arg0);
    if (*(s8*)(arg0 + 5) != 0 && D_800E9598[0] != 0 &&
        D_8009A420_as_s32 % 3 == 0) {
        *(s16*)(arg0 + 0x34) = D_8007BA4C[arg0[0x3C]];
        arg0[0x3C]++;
        if (arg0[0x3C] == 14) {
            arg0[0x3C] = 0;
        }
    }
}
