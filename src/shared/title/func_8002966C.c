#include "types.h"
#include "mmx5/globals.h"

void func_8002966C(s16* p) {
    s16 t;
    s16 a;
    s16 d;

    t = background_objects.h[5] >> 2;
    t = t + background_objects.h[5];
    a = t + p[0x20];
    p[5] = a;
    d = a - p[0xB];
    t = background_objects.h[7] >> 2;
    t = t + background_objects.h[7];
    p[7] = t + p[0x21];
    if (d >= 0) {
        if (d >= 0x10) {
            if (d < 0x148) {
                p[5] = p[0xB] + 0x10;
            } else {
                p[5] = a - 0x140;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d < 0x148) {
                p[5] = p[0xB] - 0x10;
            } else {
                p[5] = a + 0x140;
            }
        }
    }
    d = p[7] - p[0xD];
    if (d >= 0) {
        if (d >= 0x10) {
            if (d >= 0x148) {
                p[7] = p[7] - 0x140;
            } else {
                p[7] = p[0xD] + 0x10;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d >= 0x148) {
                p[7] = p[7] + 0x140;
            } else {
                p[7] = p[0xD] - 0x10;
            }
        }
    }
}
