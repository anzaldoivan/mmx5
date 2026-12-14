#include "types.h"
#include "mmx5/object.h"

VisualObj* find_free_visual_obj(void) {
    VisualObj* p;
    u8* b;
    s32 i;

    for (p = D_80094398.visual; p < &D_80094398.visual[96]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(VisualObj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}
