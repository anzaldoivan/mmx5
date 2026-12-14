/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_sra.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/psxsdk.h"

/* SET_REVERB(i) of the source, written out: if (all || (mask & (1 << i))) D_8007DCC0[0xE0 + (i)] = attr->param[(i)]; */
void _spu_setReverbAttr(SpuReverbRegs* attr) {
    s32 mask = attr->mask;
    s32 all = mask == 0;

    if (all || (mask & (1 << 0))) {
        D_8007DCC0[0xE0 + 0] = attr->param[0];
    }
    if (all || (mask & (1 << 1))) {
        D_8007DCC0[0xE0 + 1] = attr->param[1];
    }
    if (all || (mask & (1 << 2))) {
        D_8007DCC0[0xE0 + 2] = attr->param[2];
    }
    if (all || (mask & (1 << 3))) {
        D_8007DCC0[0xE0 + 3] = attr->param[3];
    }
    if (all || (mask & (1 << 4))) {
        D_8007DCC0[0xE0 + 4] = attr->param[4];
    }
    if (all || (mask & (1 << 5))) {
        D_8007DCC0[0xE0 + 5] = attr->param[5];
    }
    if (all || (mask & (1 << 6))) {
        D_8007DCC0[0xE0 + 6] = attr->param[6];
    }
    if (all || (mask & (1 << 7))) {
        D_8007DCC0[0xE0 + 7] = attr->param[7];
    }
    if (all || (mask & (1 << 8))) {
        D_8007DCC0[0xE0 + 8] = attr->param[8];
    }
    if (all || (mask & (1 << 9))) {
        D_8007DCC0[0xE0 + 9] = attr->param[9];
    }
    if (all || (mask & (1 << 10))) {
        D_8007DCC0[0xE0 + 10] = attr->param[10];
    }
    if (all || (mask & (1 << 11))) {
        D_8007DCC0[0xE0 + 11] = attr->param[11];
    }
    if (all || (mask & (1 << 12))) {
        D_8007DCC0[0xE0 + 12] = attr->param[12];
    }
    if (all || (mask & (1 << 13))) {
        D_8007DCC0[0xE0 + 13] = attr->param[13];
    }
    if (all || (mask & (1 << 14))) {
        D_8007DCC0[0xE0 + 14] = attr->param[14];
    }
    if (all || (mask & (1 << 15))) {
        D_8007DCC0[0xE0 + 15] = attr->param[15];
    }
    if (all || (mask & (1 << 16))) {
        D_8007DCC0[0xE0 + 16] = attr->param[16];
    }
    if (all || (mask & (1 << 17))) {
        D_8007DCC0[0xE0 + 17] = attr->param[17];
    }
    if (all || (mask & (1 << 18))) {
        D_8007DCC0[0xE0 + 18] = attr->param[18];
    }
    if (all || (mask & (1 << 19))) {
        D_8007DCC0[0xE0 + 19] = attr->param[19];
    }
    if (all || (mask & (1 << 20))) {
        D_8007DCC0[0xE0 + 20] = attr->param[20];
    }
    if (all || (mask & (1 << 21))) {
        D_8007DCC0[0xE0 + 21] = attr->param[21];
    }
    if (all || (mask & (1 << 22))) {
        D_8007DCC0[0xE0 + 22] = attr->param[22];
    }
    if (all || (mask & (1 << 23))) {
        D_8007DCC0[0xE0 + 23] = attr->param[23];
    }
    if (all || (mask & (1 << 24))) {
        D_8007DCC0[0xE0 + 24] = attr->param[24];
    }
    if (all || (mask & (1 << 25))) {
        D_8007DCC0[0xE0 + 25] = attr->param[25];
    }
    if (all || (mask & (1 << 26))) {
        D_8007DCC0[0xE0 + 26] = attr->param[26];
    }
    if (all || (mask & (1 << 27))) {
        D_8007DCC0[0xE0 + 27] = attr->param[27];
    }
    if (all || (mask & (1 << 28))) {
        D_8007DCC0[0xE0 + 28] = attr->param[28];
    }
    if (all || (mask & (1 << 29))) {
        D_8007DCC0[0xE0 + 29] = attr->param[29];
    }
    if (all || (mask & (1 << 30))) {
        D_8007DCC0[0xE0 + 30] = attr->param[30];
    }
    if (all || (mask & (1 << 31))) {
        D_8007DCC0[0xE0 + 31] = attr->param[31];
    }
}
