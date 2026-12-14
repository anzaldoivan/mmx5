/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_sssv.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

void SsSetSerialVol(s8 s_num, s16 voll, s16 volr) {
    SpuCommonAttr attr;

    if (s_num == 0) {
        attr.mask = 0xC0;
        if (voll >= 0x80) {
            voll = 0x7F;
        }
        if (volr >= 0x80) {
            volr = 0x7F;
        }
        attr.cd_volume_left = voll * 258;
        attr.cd_volume_right = volr * 258;
    }
    if (s_num == 1) {
        attr.mask = 0xC00;
        if (voll >= 0x80) {
            voll = 0x7F;
        }
        if (volr >= 0x80) {
            volr = 0x7F;
        }
        attr.ext_volume_left = voll * 258;
        attr.ext_volume_right = volr * 258;
    }
    SpuSetCommonAttr(&attr);
}
