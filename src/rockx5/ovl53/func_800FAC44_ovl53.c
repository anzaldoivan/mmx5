#include "types.h"

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FAC44_ovl53(u8* arg0) {
    if (++*(s16*)(arg0 + 4) >= 0x3D) {
        start_fade_out(8);
        func_80017E54(3);
        arg0[1]++;
    }
}
