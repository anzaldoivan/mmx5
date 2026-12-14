#include "types.h"
#include "mmx5/object.h"

void func_800F12BC_ovl04(MainObj* self) {
    if (--self->ext.main_ovl04_2.unk7C == -1) {
        self->base.unk5 = 8;
        self->base.unk6 = 0;
    }
    move_object(self);
}
