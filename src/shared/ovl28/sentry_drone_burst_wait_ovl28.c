#include "types.h"
#include "mmx5/object.h"

void sentry_drone_burst_wait_ovl28(Class5Obj* obj) {
    if (obj->unk45 != 0) {
        obj->base.unk6++;
    }
}
