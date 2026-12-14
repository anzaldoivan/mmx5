#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800EFD54_ovl04(MainObj* arg0) {
    if (D_800D1C26 & 1) {
        arg0->base.unk6++;
        D_8009A23C[0] = 0;
        func_8003D2C4();
    }
}
