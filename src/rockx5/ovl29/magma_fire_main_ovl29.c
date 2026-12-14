#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl29.h"

void magma_fire_main_ovl29(ShotObj* obj) {
    if (func_80031DD0(obj) < 0) {
        obj->base.unk5 = 0;
        obj->base.unk4++;
        func_8004FD24(obj);
    } else {
        D_800FA534_ovl29[*(signed char*)&obj->base.unk5](obj);
    }
}
