#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

#define SCR10C8 D_1F80004C.scr10c8
void func_800F10C8_ovl28(MainObj* e) {
    Ovl28Scr2* s = SCR10C8;

    if (s->unk80 == 0) {
        if (++s->unk83 >= 2) {
            e->base.unk5 = 5;
            e->base.unk6 = 0;
            SCR10C8->unk83 = 0;
        } else {
            e->base.unk5 = 3;
            e->base.unk6 = 0;
        }
    } else {
        s->unk80--;
    }
}
