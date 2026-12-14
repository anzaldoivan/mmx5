#include "types.h"
#include "addr.h"

#define SCRATCH_CTX D_1F80004C.ctx1040
void sentry_drone_burst_repeat_ovl28(Ent* a0) {
    SentryDroneBurstRepeatCtx* c;

    c = SCRATCH_CTX;
    if (c->unk82 >= 3) {
        a0->state++;
        SCRATCH_CTX->unk82 = 0;
        SCRATCH_CTX->unk80 = 20;
        return;
    }
    if (--c->unk80 == 0) {
        a0->state--;
    }
}
