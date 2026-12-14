#ifndef MMX5_OVL58_H
#define MMX5_OVL58_H

#include "types.h"

extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FB600_ovl58;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FBA00_ovl58;
extern union {
    u8 u[0x20];
    Blk20 blk;
} D_800FBE00_ovl58;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800FBE40_ovl58;
extern u8 D_800FB554_ovl58[];
extern u8 D_800FB800_ovl58[];
extern u8 D_800FBC00_ovl58[];
extern u8 D_800FBE20_ovl58[];
extern u8 D_800FC040_ovl58[];
extern void (*D_800FB55C_ovl58[])(u8*);
extern u8* D_800FB5F0_ovl58;

#endif
