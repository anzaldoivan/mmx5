#ifndef MMX5_OVL49_H
#define MMX5_OVL49_H

#include "types.h"

extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FB9C4_ovl49;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FBDC4_ovl49;

extern u8* D_800FC1C4_ovl49;
extern s16 D_800FB8C8_ovl49[];
extern u8 D_800FB8E0_ovl49[];
extern u8 D_800FB8E8_ovl49[];
extern u8 D_800FB8F0_ovl49[];
extern u8 D_800FB8F8_ovl49[];
extern u8 D_800FB900_ovl49[];
extern u8 D_800FBBC4_ovl49[];
extern u8 D_800FBFC4_ovl49[];
extern void (*D_800FB910_ovl49[])(u8*);

#endif
