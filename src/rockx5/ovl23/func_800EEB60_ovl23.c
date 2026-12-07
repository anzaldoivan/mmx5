#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void SetDispMask(s32);
extern void func_80012EAC(void);
extern void start_fade_out(s32);
extern void func_8001E6AC(void);
extern void func_800EE974_ovl23(s32);
extern void func_800EEA68_ovl23(s32);
extern s32 D_800EF894_ovl23[];

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

#if VERSION < VER_US
#define CANCEL_MASK 0x40 /* JP backs out with cross */
#else
#define CANCEL_MASK 0x10 /* US/EU back out with triangle */
#endif

void func_800EEB60_ovl23(u8* arg0) {
    s8 old;
    s32 x;
    s8 m;

    old = *(s8*)(arg0 + 0x44);
    if (g_pad1_buttons[2] & 0x8000) {
        *(s8*)(arg0 + 0x44) = 0;
    }
    if (g_pad1_buttons[2] & 0x2000) {
        *(s8*)(arg0 + 0x44) = 1;
    }
    if (old != *(s8*)(arg0 + 0x44)) {
        play_sound(5, 0, 0);
        D_800EF894_ovl23[0] = 0;
        D_800EF894_ovl23[1] = 0;
    } else if (old == 0) {
        func_800EE974_ovl23(0);
    } else {
        func_800EEA68_ovl23(old);
    }
    if (*(s8*)(arg0 + 0x44) == 0) {
        arg0[0x4A] = 1;
        arg0[0x49] = 1;
        arg0[0x1BA] = 0;
    } else {
        arg0[0x4A] = 0;
        arg0[0x49] = 5;
        arg0[0x1BA] = 1;
    }
    x = g_pad1_buttons[2];
    if (x & (0x800 | CONFIRM_MASK)) {
        arg0[1]++;
        start_fade_out(8);
        play_sound(5, 1, 0);
        m = *(s8*)(arg0 + 0x44);
        if (D_800EF894_ovl23[m] == 0xB) {
            if (m == 0) {
                arg0[0x4A] = 8;
                arg0[0x49] = 4;
            } else {
                arg0[0x4A] = 0x10;
            }
        }
    } else if (x & CANCEL_MASK) {
        SetDispMask(0);
        func_8001E668();
        func_8001E6AC();
        func_80012EAC();
    }
}
