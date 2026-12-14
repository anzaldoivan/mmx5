#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"

void func_800EF424_ovl05(MainObj* o) {
    if (o->ext.main_30.unk84 == 0 && o->collision_flags == 0) {
        func_8002F8FC(o);
    }
    D_800F5008_ovl05[(s8)o->base.unk4](o);
}
