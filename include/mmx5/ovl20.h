#ifndef MMX5_OVL20_H
#define MMX5_OVL20_H

#include "types.h"

extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800F5FF0_ovl20;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800F63F0_ovl20;
extern union {
    u8 u[0x200];
    ScratchpadBlk blk;
} D_800F67F0_ovl20;

extern union {
    u16 u[0x10][2];
    s16 s[0x10][2];
} D_800F5724_ovl20;
extern u8 D_800F5058_ovl20[][8];
extern u8 D_800F50B0_ovl20[][8];
extern s16 D_800F5108_ovl20[];
extern u8 D_800F512C_ovl20[][8];
extern u8 D_800F5184_ovl20[];
extern u8 D_800F518C_ovl20[];
extern u8 D_800F5194_ovl20[];
extern u8 D_800F519C_ovl20[];
extern s32 D_800F51F0_ovl20[];
extern u8 D_800F5230_ovl20[];
extern s8 D_800F5238_ovl20[];
extern s32 D_800F52C4_ovl20[];
extern u16 D_800F52D4_ovl20[][2];
extern s32 D_800F5300_ovl20[];
extern u16 D_800F5310_ovl20[][2];
extern u8 D_800F53C4_ovl20[];
extern u8 D_800F53F8_ovl20[];
extern u16 D_800F5404_ovl20[][2];
extern u16 D_800F5428_ovl20[][2];
extern u8 D_800F556C_ovl20[];
extern u16 D_800F5580_ovl20[];
extern s16 D_800F55D8_ovl20[][2];
extern u16 D_800F561C_ovl20[][4];
extern u16 D_800F5664_ovl20[][4];
extern u8 D_800F56D8_ovl20[];
extern u16 D_800F56DC_ovl20[][2];
extern u8 D_800F5814_ovl20[];
extern u8 D_800F58CC_ovl20[];
extern u8 D_800F5944_ovl20[];
extern u16 D_800F595C_ovl20[][2];
extern u16 D_800F596C_ovl20[][2];
extern u8 D_800F5A14_ovl20[];
extern u16 D_800F5A28_ovl20[][2];
extern u16 D_800F5A68_ovl20[][2];
extern u16 D_800F5A78_ovl20[][2];
extern u16 D_800F5A88_ovl20[][2];
extern u8 D_800F5FE0_ovl20[];
extern u8 D_800F5FE9_ovl20;
extern u8 D_800F61F0_ovl20[];
extern u8 D_800F65F0_ovl20[];
extern u8 D_800F69F0_ovl20[];
extern Ovl20_Blk D_800F6BF0_ovl20;
extern u8 D_800F6DF0_ovl20[];
extern u8 D_800F6DF6_ovl20;
extern u8 D_800F6DF7_ovl20;
extern u8 D_800F6DF8_ovl20;
extern u8 D_800F6DF9_ovl20;
extern u8 D_800F6DFA_ovl20;
extern u8 D_800F6DFB_ovl20;
extern void (*D_800F5354_ovl20[])(u8*);
extern void (*D_800F53E0_ovl20[])(u8*);
extern void (*D_800F5650_ovl20[])(u8*);
extern void (*D_800F582C_ovl20[])(u8*);
extern void (*D_800F5904_ovl20[])(u8*);
extern void (*D_800F5A90_ovl20[])(u8*);
extern u8 D_800F54D8_ovl20[];
extern u16 D_800F54FC_ovl20[][2];
extern void (*D_800F51A4_ovl20[])(u8*);
extern void (*D_800F51B0_ovl20[])(u8*);
extern void (*D_800F51D8_ovl20[])(u8*);
extern void (*D_800F5298_ovl20[])(u8*);
extern void (*D_800F52A0_ovl20[])(u8*);
extern void (*D_800F52AC_ovl20[])(u8*);
extern void (*D_800F52B4_ovl20[])(u8*);
extern void (*D_800F52E4_ovl20[])(u8*);
extern void (*D_800F52F8_ovl20[])(u8*);
extern void (*D_800F5320_ovl20[])(u8*);
extern void (*D_800F5334_ovl20[])(u8*);
extern void (*D_800F533C_ovl20[])(u8*);
extern void (*D_800F5344_ovl20[])(u8*);
extern void (*D_800F534C_ovl20[])(u8*);
extern void (*D_800F53D0_ovl20[])(u8*);
extern void (*D_800F5458_ovl20[])(u8*);
extern void (*D_800F5510_ovl20[])(u8*);
extern void (*D_800F55B8_ovl20[])(u8*);
extern void (*D_800F5600_ovl20[])(u8*);
extern void (*D_800F560C_ovl20[])(u8*);
extern void (*D_800F5614_ovl20[])(u8*);
extern void (*D_800F5644_ovl20[])(u8*);
extern void (*D_800F565C_ovl20[])(u8*);
extern void (*D_800F5694_ovl20[])(u8*);
extern void (*D_800F56A4_ovl20[])(u8*);
extern void (*D_800F571C_ovl20[])(u8*);
extern void (*D_800F5974_ovl20[])(u8*);

#endif
