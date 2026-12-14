#include "types.h"
#include "mmx5/globals.h"

void func_800FA08C_ovl06(MainObj* o) {
    animate_object(o);
    if (((signed char*)o)[0x45] == 1) {
        o->ext.main_03.unk7C = 0xF;
        o->base.unk6++;
    }
}
