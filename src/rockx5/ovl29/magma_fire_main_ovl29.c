#include "types.h"
#include "mmx5/globals.h"

extern void (*D_800FA534_ovl29[])(u8*);

void magma_fire_main_ovl29(u8* obj) {
    if (func_80031DD0(obj) < 0) {
        obj[5] = 0;
        obj[4]++;
        func_8004FD24(obj);
    } else {
        D_800FA534_ovl29[*(signed char*)(obj + 5)](obj);
    }
}
