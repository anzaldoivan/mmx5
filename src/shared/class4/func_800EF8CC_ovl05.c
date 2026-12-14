#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"

void func_800EF8CC_ovl05(Class4Obj* e) {
    e->ext.class4_00.unk18 = e->base.x_pos.val;
    e->ext.class4_00.unk1C = e->base.y_pos.val;
    if (*e->ext.class4_00.unk50 != 0x41) {
        ZeroObjectState(e);
    } else {
        D_800F5028_ovl05[(s8)e->base.unk4](e);
    }
}
