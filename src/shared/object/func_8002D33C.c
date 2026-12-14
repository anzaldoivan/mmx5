#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

Class4Obj* func_8002D33C(Class4Obj* p, s32 backward) {
    u8* q;
    s32 i;

    if (backward == 0) {
        if (p == 0) {
            p = D_800D1F40.class4;
        } else {
            p++;
        }
        for (; p < D_800D4F40.class4; p++) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(Class4Obj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                return p;
            }
        }
    } else {
        if (p == 0) {
            p = D_800D4EE0;
        } else {
            if (p == D_800D1F40.class4) {
                return 0;
            }
            p--;
        }
        for (; p >= D_800D1F40.class4; p--) {
            if ((s8)p->base.active == 0) {
                q = (u8*)p;
                for (i = sizeof(Class4Obj) - 1; i != -1; i--) {
                    *q++ = 0;
                }
                return p;
            }
        }
    }
    return 0;
}
