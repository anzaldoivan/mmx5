#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern s32 g_time_left;

#if VERSION >= VER_EU
#define FRAMES_PER_HOUR 180000 /* the US 216000 (60 Hz) scaled to 50 Hz */
#else
#define FRAMES_PER_HOUR 216000
#endif

void func_800F2814_ovl20(u8* obj) {
    s32 t;
    s32 q;
    u8 n;

    t = g_time_left;
    if (t < 0) {
        n = 0;
    } else {
        q = t / FRAMES_PER_HOUR;
        n = q;
        if (t != q * FRAMES_PER_HOUR) {
            n++;
        }
    }
    if (((s8*)obj)[2] == 1) {
        set_animation_frame(obj, 1, n / 10);
    } else if (((s8*)obj)[2] == 2) {
        if (n >= 20) {
            n -= 20;
        } else if (n >= 10) {
            n -= 10;
        }
        set_animation_frame(obj, 1, n);
    }
    func_8002D89C(obj);
}

#define D_800F4844_ovl05 D_800F5510_ovl20

#define func_800EEA80_ovl05 func_800F290C_ovl20
#include "shared/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
