#include "types.h"
#include "mmx5/object.h"

MainObj* func_8002D078(void) {
    MainObj* p;
    u8* q;
    s32 i;

    for (p = D_80098120.main; p < &D_80098120.main[32]; p++) {
        if ((s8)p->base.active == 0) {
            q = (u8*)p;
            for (i = sizeof(MainObj) - 1; i != -1; i--) {
                *q++ = 0;
            }
            p->attack_box = 0;
            p->hurt_box = 0;
            p->terrain_box = 0;
            return p;
        }
    }
    return 0;
}
