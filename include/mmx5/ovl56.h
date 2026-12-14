#ifndef MMX5_OVL56_H
#define MMX5_OVL56_H

#include "types.h"

extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FBF00_ovl56;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FC300_ovl56;

extern u8 D_800FC700_ovl56[];
extern u8 D_800FCB00_ovl56[];
extern u8 D_800FCF00_ovl56[];
extern u8 D_800FD300_ovl56[];
extern u8 D_800FD700_ovl56[];
extern u8 D_800FDB00_ovl56[];
extern u8 D_800FBE34_ovl56[];
extern u8 D_800FC100_ovl56[];
extern u8 D_800FC500_ovl56[];
extern u8 D_800FC900_ovl56[];
extern u8 D_800FCD00_ovl56[];
extern u8 D_800FD100_ovl56[];
extern u8 D_800FD500_ovl56[];
extern u8 D_800FD900_ovl56[];
extern u8 D_800FDD00_ovl56[];
extern void (*D_800FBE3C_ovl56[])(u8*);
extern u8* D_800FBEF0_ovl56;

#endif
