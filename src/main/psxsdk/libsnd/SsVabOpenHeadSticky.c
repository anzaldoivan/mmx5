/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vs_vh.c, MIT (THIRD_PARTY.md). */
#include "types.h"

#include "shared/psxsdk/libsnd/SsVabOpenHeadSticky.c"

s32 VS_VH_OBJ_68(s32 size, s32 sbaddr) {
    return sbaddr;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libsnd/SsVabOpenHeadSticky", _SsVabOpenHeadWithMode);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libsnd/SsVabOpenHeadSticky", _SsVabOpenHeadWithMode);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libsnd/SsVabOpenHeadSticky", _SsVabOpenHeadWithMode);
// clang-format on
#endif
