/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002132C.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/ovl28.h"

void func_800F7524_ovl28(X5Obj* arg0, X5Obj* arg1) {
    if (arg1->unk9A == 0) {
        arg0->unk3 = 0;
        arg0->unk4 = 0;
        return;
    }

    D_800FE36C_ovl28[arg0->unk5](arg0, arg1);
}
