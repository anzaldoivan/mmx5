#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"
#include "mmx5/globals.h"

void func_800FE23C_ovl04(MainObj* self) {
    u8 state = self->base.unk5;
    Ovl04_EntParent* parent = self->ext.main_ovl04_4.unk80;

    self->ext.main_ovl04_4.unk8E = state;
    self->base.x_pos.u.hi = parent->unkA + self->ext.main_ovl04_4.unk88;
    self->base.y_pos.u.hi = parent->unkE + self->ext.main_ovl04_4.unk8A;
    D_80102BBC_ovl04[(s8)state](self);
    if (g_select_slot & 8) {
        self->base.unk4++;
    }
}
