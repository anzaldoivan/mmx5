#include "types.h"

extern void start_xa_bgm(s32, s32);

void func_800FA0F8_ovl47(u8* arg0) {
    start_xa_bgm(0x13, 0x7F);
    arg0[1]++;
}
