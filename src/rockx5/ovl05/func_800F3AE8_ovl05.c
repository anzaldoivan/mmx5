#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"

void func_800F3AE8_ovl05(MainObj* arg0) {
    arg0->unk18.w = arg0->base.x_pos.val;
    arg0->unk1C.w = arg0->base.y_pos.val;
    D_800F5880_ovl05[*(signed char*)&arg0->base.unk5](arg0);
}
