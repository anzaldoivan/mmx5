#include "types.h"

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FA4C4_ovl47(u8* arg0) {
    start_fade_out(8);
    func_80017E54(3);
    arg0[1]++;
}
