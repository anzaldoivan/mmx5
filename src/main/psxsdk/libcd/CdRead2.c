/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_cdread2.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

void data_ready_callback(void);
void CDREAD2_OBJ_84(void);

s32 CdRead2(s32 mode) {
    u8 param[4];

    param[0] = mode;
    CdControl(CdlSetmode, param, 0);
    if (mode & 0x100) {
        if (mode & 0x20) {
            D_800ECDF0 = 0;
        } else {
            D_800ECDF0 = 1;
        }
        CdDataCallback(data_ready_callback);
        CdReadyCallback(CDREAD2_OBJ_84);
    }
    return CdControl(CdlReadS, 0, 0);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdRead2", CDREAD2_OBJ_84);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdRead2", CDREAD2_OBJ_84);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdRead2", CDREAD2_OBJ_84);
// clang-format on
#endif
