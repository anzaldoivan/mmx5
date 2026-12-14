#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

void func_800F87D4_ovl03(ShotObj* a0) {
    signed char state;

    if (a0->ext.shot_15.unk84 == 0 && a0->unk70 == 0) {
        func_8002F8FC(a0);
    }
    state = a0->base.unk2;
    a0->base.on_screen = 0;
    if (state < 8) {
        if (state >= 0) {
            D_800FA220_ovl03[*(signed char*)&a0->base.unk4](a0);
        }
    }
}
