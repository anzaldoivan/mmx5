#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl18.h"

void func_800EF750_ovl18(MainObj* arg0) {
    D_800F75FC_ovl18[(signed char)arg0->base.unk6](arg0);
    animate_object(arg0);
    is_on_screen(arg0);
}
