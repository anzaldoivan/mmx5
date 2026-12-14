/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_n2p.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libspu/_spu_note2pitch", _spu_note2pitch);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libspu/_spu_note2pitch", _spu_note2pitch);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libspu/_spu_note2pitch", _spu_note2pitch);
// clang-format on
#endif

s32 _spu_pitch2note(s16 note_high, s32 note_low, u16 pitch) {
    s32 octave = 0;
    s32 i;
    u16 semitone;
    s32 fine;
    s32 step;
    u32 lo;
    u16 frac;

    if (pitch >= 0x4000) {
        pitch = 0x3FFF;
    }
    for (i = 0; i < 14; i++) {
        if ((pitch >> i) & 1) {
            octave = i;
        }
    }
    pitch = pitch << (15 - octave);
    for (i = 11; i >= 0; i--) {
        if (pitch >= D_8007E6E0[i]) {
            semitone = i;
            break;
        }
    }
    frac = ((u32)pitch << 15) / D_8007E6E0[semitone];
    for (i = 127; i >= 0; i--) {
        if (frac >= D_8007E6F8[i]) {
            fine = i;
            break;
        }
    }
    step = fine + 1;
    fine = note_low;
    fine += step;
    semitone =
        semitone + (note_high + (octave - 12) * 12) + ((lo = (u16)fine) >> 7);
    return (semitone << 8) | (lo & 0x7E);
}
