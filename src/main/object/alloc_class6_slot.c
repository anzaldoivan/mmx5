#include "types.h"
#include "mmx5/object.h"

Class6Obj* alloc_class6_slot(void) {
    Class6Obj* p;
    u8* b;
    s32 i;

    for (p = D_8009F9A0.class6; p < &D_8009F9A0.class6[64]; p++) {
        if ((s8)p->base.active == 0) {
            b = (u8*)p;
            for (i = sizeof(Class6Obj) - 1; i != -1; i--) {
                *b++ = 0;
            }
            return p;
        }
    }
    return 0;
}
