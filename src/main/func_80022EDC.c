#include "types.h"
#include "mmx5/globals.h"

extern s8 g_dash_trail_off;
extern void func_80022AA0(u8* p);

void func_80022EDC(void) {
    u8* p;

    if (g_dash_trail_off == 0) {
        p = D_800942A8.u;
        func_80022AA0(p);
        p += 0x50;
        func_80022AA0(p);
        p += 0x50;
        if (*(s8*)p != 0) {
            func_80022AA0(p);
        }
    }
}
