/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017488.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"

#define M2C_UNK s32

void SsSetSerialAttr(char s_num, char attr, char mode);
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);
M2C_UNK SsStart();
M2C_UNK SsSetSerialVol(M2C_UNK, M2C_UNK, M2C_UNK);

void func_80016CD0(void) {
    SsStart();
    SsSetMVol(0x7F, 0x7F);
    SsSetSerialAttr(0, 0, 0);
    SsSetSerialVol(0, 0x7F, 0x7F);
}
