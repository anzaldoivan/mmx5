#include "types.h"
#include "mmx5/object.h"

void func_800EF4FC_ovl11(void* arg0);
void func_800EF534_ovl11(void* arg0);

void func_800EF410_ovl11(VisualObj* arg0) {
    if ((*(signed char*)&arg0->base.unk4) == 0) {
        func_800EF4FC_ovl11(arg0);
    } else {
        func_800EF534_ovl11(arg0);
    }
}
