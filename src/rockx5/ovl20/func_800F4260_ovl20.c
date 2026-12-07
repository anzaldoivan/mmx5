#include "types.h"
#include "mmx5/globals.h"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern s8 g_select_slot;

void func_800F4260_ovl20(u8* arg0) {
    set_animation_frame(arg0, 6, g_select_slot);
    func_8002D89C(arg0);
}
