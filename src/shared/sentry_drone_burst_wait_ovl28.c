#include "types.h"

void sentry_drone_burst_wait_ovl28(ObjFE130* obj) {
    if (obj->unk45 != 0) {
        obj->unk6++;
    }
}
