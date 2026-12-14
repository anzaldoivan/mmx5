/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_event.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

s32 EVENT_OBJ_90(void);
void EVENT_OBJ_CC(void);
void EVENT_OBJ_F4(void);
void EVENT_OBJ_11C(void);
s32 CD_init(void);
s32 CD_initvol(void);
void DeliverEvent(u32 event, u32 spec);
int printf(const char* fmt, ...);

s32 CdInit(void) {
    s32 i;

    i = 4;
    while (EVENT_OBJ_90() != 1) {
        if (--i == -1) {
            printf(D_80011678);
            return 0;
        }
    }
    D_8007FBC8 = (s32)EVENT_OBJ_CC;
    D_8007FBCC = (s32)EVENT_OBJ_F4;
    D_8007FAD0 = EVENT_OBJ_11C;
    D_8007FAD4 = 0;
    return 1;
}

s32 EVENT_OBJ_90(void) {
    if (CD_init() != 0) {
        return 0;
    }
    return CD_initvol() == 0;
}

void EVENT_OBJ_CC(void) {
    DeliverEvent(0xF0000003, 0x20);
}

void EVENT_OBJ_F4(void) {
    DeliverEvent(0xF0000003, 0x40);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdInit", EVENT_OBJ_11C);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdInit", EVENT_OBJ_11C);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdInit", EVENT_OBJ_11C);
// clang-format on
#endif
