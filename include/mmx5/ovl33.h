#ifndef MMX5_OVL33_H
#define MMX5_OVL33_H

#include "types.h"
#include "mmx5/object.h"

extern s16 D_800FF054_ovl33;
extern s16 D_800FF056_ovl33;
extern union {
    u8 u[4];
    s32 w[1];
} D_800FEADC_ovl33;
extern union {
    u8 u[4];
    s32 w[1];
} D_800FEAE0_ovl33;

void func_800FB744_ovl33();
void func_800FD4BC_ovl33();
extern u8 D_800FEAF4_ovl33[];
extern s16 D_800FEDFC_ovl33[];
extern s16 D_800FEDFE_ovl33[];
extern u8 D_800FEA70_ovl33[];
extern u8 D_800FEA7C_ovl33[];
extern u8 D_800FEA88_ovl33[];
extern u8 D_800FEA94_ovl33[][0x12];
extern u8 D_800FEACC_ovl33[];
extern u8 D_800FEAD0_ovl33[];
extern u8 D_800FEAD4_ovl33[];
extern u8 D_800FEAD8_ovl33[];
extern u8 D_800FEAE4_ovl33[];
extern u8 D_800FEAE8_ovl33[];
extern u8 D_800FEAEC_ovl33[];
extern u8 D_800FEAF0_ovl33[];
extern u8 D_800FED70_ovl33[];
extern s16 D_800FEDF4_ovl33[][2];
extern u8 D_800FEE00_ovl33[];
extern u8 D_800FEE08_ovl33[];
extern u8 D_800FEE10_ovl33[];
extern u8 D_800FEE18_ovl33[];
extern u8 D_800FEE20_ovl33[];
extern u8 D_800FEE28_ovl33[];
extern u8 D_800FEE30_ovl33[];
extern u8 D_800FEE38_ovl33[];
extern void (*D_800FEE40_ovl33[])(u8*);
extern void (*D_800FEE4C_ovl33[])(u8*);
extern void (*D_800FEE7C_ovl33[])(u8*);
extern void (*D_800FEE88_ovl33[])(u8*);
extern void (*D_800FEEAC_ovl33[])(u8*);
extern void (*D_800FEEB4_ovl33[])(u8*);
extern void (*D_800FEEC8_ovl33[])(u8*);
extern void (*D_800FEEEC_ovl33[])(u8*);
extern void (*D_800FEF08_ovl33[])(u8*);
extern void (*D_800FEF18_ovl33[])(u8*);
extern void (*D_800FEF24_ovl33[])(u8*);
extern void (*D_800FEF44_ovl33[])(u8*);
extern void (*D_800FEF68_ovl33[])(u8*);
extern u8 D_800FEF7C_ovl33[];
extern u8 D_800FEF80_ovl33[];
extern u8 D_800FEF84_ovl33[];
extern u8 D_800FEF88_ovl33[];
extern u8 D_800FEF8C_ovl33[];
extern u8 D_800FEF90_ovl33[];
extern u8 D_800FEF94_ovl33[];
extern u8 D_800FEF98_ovl33[];
extern u8 D_800FEF9C_ovl33[];
extern u8 D_800FEFA0_ovl33[];
extern u8 D_800FEFA4_ovl33[];
extern u8 D_800FEFA8_ovl33[];
extern u8 D_800FEFAC_ovl33[];
extern u8 D_800FEFB0_ovl33[];
extern void (*D_800FEFB4_ovl33[])(u8*);
extern void (*D_800FEFC4_ovl33[])(ShotObj*);
extern void (*D_800FEFD8_ovl33[])(u8*);
extern void (*D_800FEFE4_ovl33[])(u8*);
extern void (*D_800FEFEC_ovl33[])(u8*);
extern void (*D_800FEFF8_ovl33[])(u8*);
extern void (*D_800FF004_ovl33[])(u8*);
extern u8 D_800FF008_ovl33[];
extern u16 D_800FF014_ovl33[][2];
extern u8 D_800FF024_ovl33[];
extern void (*D_800FF02C_ovl33[])(u8*);
extern void (*D_800FF03C_ovl33[])(ShotObj*);
extern void (*D_800FF044_ovl33[])(Fc26cObj*);
extern void (*D_800FF048_ovl33[])(X5Obj*, X5Obj*);

#endif
