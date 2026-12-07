#include "types.h"

extern void (*D_800FD21C_ovl01[])(X4_Obj*);
extern s8 g_checkpoint;

void func_800F623C_ovl01(X4_Obj* self) {
    D_800FD21C_ovl01[self->state](self);
    if (g_checkpoint == 3) {
        self->state = 6;
    }
}
