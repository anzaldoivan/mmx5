/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80042214.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"

void func_800F9E20_ovl27(ShotObj* arg0) {
    if (--arg0->ext.shot_21.unk7C == 0) {
        ZeroObjectState();
    }
}
