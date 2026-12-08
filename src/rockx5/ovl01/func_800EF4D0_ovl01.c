#include "types.h"
#include "mmx5/globals.h"

void func_800EF4D0_ovl01(u8* arg0) {
    u8* p = background_objects.u;

    p[0x57] = 0;
    p[0xAB] = 0;
    p[0x98] = 0;
    p[0xEC] = 0;
    func_8002D720(arg0);
}
