#include "types.h"
#include "mmx5/ovl29.h"

void func_800F4460_ovl29(Ovl29Obj* obj) {
    if (obj->unk8F == 0) {
        obj->unk5 = D_800FA2E0_ovl29[obj->unk8D][obj->unk8E];
        obj->unk6 = 0;
        obj->unk8E++;
    } else {
        obj->unk8F--;
    }
}
