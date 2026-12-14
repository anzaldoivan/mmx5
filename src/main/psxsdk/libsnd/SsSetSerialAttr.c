/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_sssattr.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"

void SsSetSerialAttr(char s_num, char attr, char mode) {
    SpuCommonAttr c_attr;

    if (s_num == 0) {
        if (attr == 0) {
            c_attr.mask = 0x200;
            c_attr.cd_mix = mode;
        }
        if (attr == 1) {
            c_attr.mask = 0x100;
            c_attr.cd_reverb = mode;
        }
    }
    if (s_num == 1) {
        if (attr == 0) {
            c_attr.mask = 0x2000;
            c_attr.ext_mix = mode;
        }
        if (attr == 1) {
            c_attr.mask = 0x1000;
            c_attr.ext_reverb = mode;
        }
    }
    SpuSetCommonAttr(&c_attr);
}
