#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl21.h"

void func_800EF718_ovl21(Class4Obj* arg0) {
    arg0->base.on_screen = 0;
    D_800EFD34_ovl21[*(signed char*)&arg0->base.unk4](arg0);
}
