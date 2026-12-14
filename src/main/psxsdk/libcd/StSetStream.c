/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_c_005.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

void func_80064B38(s32 mode, u32 start_frame, u32 end_frame);

void StSetStream(u32 mode, u32 start_frame, u32 end_frame, void (*func1)(),
                 void (*func2)()) {
    func_80064B38(1, start_frame, end_frame);
    D_800EA980 = 0;
    D_800ECDA8 = func1;
    D_800EA958 = mode & 1;
    D_800EA968 = 0;
    D_800EA960 = 0;
    D_800EA954 = 0;
    D_800EA950 = 0;
    D_800ECDAC = func2;
}
