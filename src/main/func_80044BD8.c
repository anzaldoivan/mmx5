#include "types.h"
#include "mmx5/globals.h"

void func_80044BD8(MainObj* a0) {
    FnTbl7 tbl = D_80010FE4;

    ((void (*)(MainObj*))tbl.fn[a0->unk63])(a0);
}
