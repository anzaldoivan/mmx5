#include "types.h"
#include "mmx5/object.h"

extern void start_fade_in(s32);
extern u8* D_800FB59C_ovl53;

void func_800FA4B0_ovl53(u8* arg0) {
    start_fade_in(8);
    D_800FB59C_ovl53 = ((u8 * (*)()) alloc_class6_slot)();
    if (D_800FB59C_ovl53 != 0) {
        D_800FB59C_ovl53[0] = 1;
        D_800FB59C_ovl53[1] = 0xA;
        D_800FB59C_ovl53[0x36] = 0;
        D_800FB59C_ovl53[2] = 2;
    }
    arg0[1]++;
}
