#include "types.h"
#include "mmx5/globals.h"

void func_800F9B20_ovl00(u8* arg0) {
    u8* p = background_objects.u;

    *(s16*)(p + 0x5E) = 0x1580 - *(u16*)(arg0 + 0xA);
    *(s16*)(p + 0x62) = 0x280 - *(u16*)(arg0 + 0xE);
}
