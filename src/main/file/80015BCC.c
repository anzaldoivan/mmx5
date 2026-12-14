#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80016570.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s32 CdControlB(M2C_UNK, M2C_UNK, u8*);

u8 get_cd_status(void) {
    u8 sp10;

    do {

    } while (CdControlB(1, 0, &sp10) == 0);
    return sp10;
}
#undef M2C_UNK

extern s32 CdReady(s32, s32);
extern s32 CdControlB(s32, s32, u8*);

void func_80015C00(void) {
    if (D_8009811C != 0) {
        D_800E5A40++;
        if (CdReady(1, 0) != 1) {
        err: // !FAKE: label kept for the matching branch layout
            CdReadyCallback(0);
            CdControlB(9, 0, 0);
            D_8009811C = 0x80;
        } else if (read_cd_sector() == -1) {
            goto err; // !FAKE: goto kept for the matching branch layout
        } else if (D_800E5A18 == 0) {
            CdReadyCallback(0);
            D_8009811C = 0;
            while (CdControl(9, 0, 0) == 0) {
            }
            D_8009811C = 2;
            D_800BE9A8.w = D_800E5BD8;
            D_8009E790 = D_800E5BE4;
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001668C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/3D88.c:func_80014140, AGPL-3.0; proven shared with X6 by exact signature 6ba38c1ddd23 (see THIRD_PARTY.md). */
#define CdlPause 0x09
#define NULL ((void*)0)
#define M2C_UNK s32
s32 CdControlB(M2C_UNK, M2C_UNK, u8*);

void func_80015CE8(void) {
    if (D_800E5A3D != 0) {
        D_800E5A3D = 0;
        D_800E5A1C = (u8*)D_800E5BD8;
    }
    if (read_cd_sector() == -1) {
        CdReadyCallback(0);
        CdControlB(CdlPause, NULL, NULL);
        D_8009811C = 0x80;
    }
}
