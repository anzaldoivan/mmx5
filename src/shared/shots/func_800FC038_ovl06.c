#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl06.h"

void func_800FC038_ovl06(ShotObj* self) {
    if ((s8)((ShotObj*)self->unk50)->base.unk4 == 2) {
        self->base.unk4 = 2;
        self->base.on_screen = 0;
    } else {
        D_800FF73C_ovl06[(s8)self->base.unk5](self);
    }
}
