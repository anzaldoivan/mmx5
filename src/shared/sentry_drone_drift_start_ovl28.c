#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define SCR_4C D_1F80004C.ctx0f18

void sentry_drone_drift_start_ovl28(Ent0DA0* e) {
    s32 v;

    v = -0x8000;
    e->unk67 = 1;
    e->unk6++;
    if (e->unk15 != 0) {
        v = 0x8000;
    }
    e->unk20 = v;
    e->unk28 = 0;
    e->unk24 = 0;
    e->unk2C = 0;
    SCR_4C->unk80 = 0x30;
    set_animation(e, 0);
}
