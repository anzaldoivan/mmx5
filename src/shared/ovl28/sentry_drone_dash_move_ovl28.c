#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"

#define SCRATCH_CTX D_1F80004C.ctx0f18

void sentry_drone_dash_move_ovl28(MainObj* a0) {
    Ovl28_Ctx* c;

    animate_object(a0);
    move_object(a0);
    c = SCRATCH_CTX;
    if (--c->unk80 == 0) {
        // !FAKE: s8 write of unk67 (u8 field): the store is li -1
        *(s8*)&a0->unk67 = -1;
        a0->base.unk5 = 6;
        a0->base.unk6 = 0;
    }
}
