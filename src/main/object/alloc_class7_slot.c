#include "types.h"
#include "mmx5/object.h"

LayerObj* alloc_class7_slot(void) {
    LayerObj* p;
    u8* b;
    s32 i;

    for (p = g_class7_slots.layer; p < &g_class7_slots.layer[4]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(LayerObj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}
