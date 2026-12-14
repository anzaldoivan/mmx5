#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/globals.h"

void func_800F9D90_ovl06(MainObj* o) {
    animate_object(o);
    if (--o->ext.main_03.unk7C == 0) {
        func_800F9180_ovl06(o);
    }
}
