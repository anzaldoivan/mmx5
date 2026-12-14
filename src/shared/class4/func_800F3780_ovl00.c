#include "types.h"
#include "mmx5/object.h"

void func_800F3780_ovl00(Class5Obj* arg0) {
    if (arg0->unk15 != 0) {
        arg0->unk20 = 0x5000;
    } else {
        arg0->unk20 = -0x5000;
    }
    arg0->unk28 = 0x1000;
    arg0->unk24 = 0;
    arg0->unk2C = 0;
    arg0->base.unk6++;
}
