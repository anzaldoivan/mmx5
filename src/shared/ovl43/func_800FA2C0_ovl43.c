#include "types.h"
#include "mmx5/globals.h"

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FA2C0_ovl43(u8* arg0) {
    if (D_80091C44 == 0) {
        start_fade_out(8);
        func_80017E54(3);
        arg0[1]++;
    }
}
