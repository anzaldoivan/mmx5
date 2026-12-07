#include "types.h"

extern void (*D_80102BBC_ovl04[])(Ent800FE23C*);
extern u8 g_select_slot;

void func_800FE23C_ovl04(Ent800FE23C* self) {
    u8 state = self->unk5;
    Ent800FE23CParent* parent = self->unk80;

    self->unk8E = state;
    self->unkA = parent->unkA + self->unk88;
    self->unkE = parent->unkE + self->unk8A;
    D_80102BBC_ovl04[(s8)state](self);
    if (g_select_slot & 8) {
        self->unk4++;
    }
}
