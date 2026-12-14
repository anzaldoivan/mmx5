#include "types.h"

extern void start_fade_out(s8 arg);

void func_800F0820_ovl24(u8* arg0) {
    start_fade_out(8);
    arg0[2]++;
}
