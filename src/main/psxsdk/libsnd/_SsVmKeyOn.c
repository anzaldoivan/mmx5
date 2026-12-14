/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vm_key.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/version.h"
#include "include_asm.h"

void _SsVmKeyOn(s32 seq_sep_no, s16 vab, s16 prog, u16 note, u16 voll,
                u16 volr);
s32 _SsVmKeyOff(s16 seq_sep_no, s16 vab, s16 prog, u16 note);

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOn);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOn);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOn);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOff);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOff);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libsnd/_SsVmKeyOn", _SsVmKeyOff);
// clang-format on
#endif

void _SsVmSeKeyOn(s16 vab, s16 prog, u16 note, u16 pitch, s32 voll, s32 volr) {
    u16 vol;
    u16 pan;

    if ((u16)voll == (u16)volr) {
        pan = 64;
        vol = voll;
    } else if ((u16)volr < (u16)voll) {
        pan = ((u16)volr << 6) / (u16)voll;
        vol = voll;
    } else {
        pan = 127 - ((u16)voll << 6) / (u16)volr;
        vol = volr;
    }
    _SsVmKeyOn(0x21, vab, prog, note, vol, pan);
}

void _SsVmSeKeyOff(s16 seq_sep_no, s16 vab_no, u16 note) {
    _SsVmKeyOff(0x21, seq_sep_no, vab_no, note);
}
