#include "types.h"
#include "mmx5/globals.h"
extern s8 D_8009A424;
extern void start_fade_out(s8 arg);

void func_800F0AD0_ovl24(u8* arg0) {
    s8 state = ((s8*)arg0)[2];

    if (state == 0) {
        start_fade_out(8);
        arg0[2]++;
    } else if (state == 1) {
        if (D_8009A424 == 0) {
            func_8001E668();
            arg0[2]++;
        }
    } else if (state == 2) {
        arg0[1] = 8;
        arg0[2] = 0;
    }
}
