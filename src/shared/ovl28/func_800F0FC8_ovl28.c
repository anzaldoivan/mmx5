#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

#define SCRATCH_CTX D_1F80004C.ctx0f18
void func_800F0FC8_ovl28(MainObj* a0) {
    a0->x_speed = 0;
    a0->x_accel = 0;
    a0->y_speed = 0;
    a0->gravity = 0;
    a0->base.unk6++;
    if (a0->base.unk2 == 3) {
        SCRATCH_CTX->unk80 = 1;
    } else {
        SCRATCH_CTX->unk80 = 20;
    }
}
