#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl21.h"

void func_800EF26C_ovl21(Class4Obj* arg0) {
    arg0->ext.class4_3E.unk18 = arg0->base.x_pos.val;
    arg0->ext.class4_3E.unk1C = arg0->base.y_pos.val;
    D_800EFA68_ovl21[*(signed char*)&arg0->base.unk4](arg0);
}
