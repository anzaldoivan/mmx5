#include "types.h"
#include "mmx5/globals.h"

extern void stop_sound(s32, s32);
extern void start_fade_out(s8 arg);
extern s32 func_800272B4(void);

void leave_stage_play(u8* arg0) {
    stop_sound(0xFF, 0);
    start_fade_out(8);
    func_800272B4();
    arg0[5] = 1;
}

extern s8 g_fade_dir;

void func_80034BC8(u8* a0) {
    s8 v;

    if (g_fade_dir == 0) {
        v = ((s8*)a0)[0x14];
        a0[4] = 1;
        a0[5] = 0;
        if (v >= 13) {
            a0[5] = 2;
        } else if (v >= 10) {
            a0[5] = 1;
        }
    }
    func_800272DC();
}
