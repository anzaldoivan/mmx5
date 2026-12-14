#include "types.h"
#include "mmx5/object.h"

void func_800FA8D8_ovl01(MainObj* arg0) {
    arg0->ext.main_ovl01_3.unk94 = 1;
    if (arg0->ext.main_ovl01_3.unk93 != 0) {
        arg0->base.unk5 = 5;
        arg0->base.unk6 = 0;
        return;
    }
    arg0->ext.main_ovl01_3.unk7C = 0x3C;
    arg0->base.unk6 = 1;
}

void func_800FA908_ovl01(X4_Obj* self) {
    if (--self->unk7C == 0) {
        self->unk6 = 2;
        *(s16*)((u8*)self + 0x7E) = 0;
    }
}
