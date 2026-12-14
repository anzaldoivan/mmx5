/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_s_002.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/version.h"
#include "include_asm.h"

s32 CdSync(s32 mode, u8* result) {
    return CD_sync(mode, result);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdSync", CdReady);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdSync", CdReady);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdSync", CdReady);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdSync", CdReadyCallback);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdSync", CdReadyCallback);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdSync", CdReadyCallback);
// clang-format on
#endif
