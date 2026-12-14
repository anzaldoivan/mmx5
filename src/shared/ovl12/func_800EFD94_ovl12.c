#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl12.h"

void func_800EFD94_ovl12(MainObj* arg0) {
    D_800F203C_ovl12[(signed char)arg0->base.unk6](arg0);
    animate_object(arg0);
    apply_object_motion(arg0);
    func_8002D9EC(arg0, 0xFF, 0xFF);
}
