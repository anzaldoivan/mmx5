#ifndef MMX5_OVL36_H
#define MMX5_OVL36_H

#include "types.h"

extern union {
    u8 u[0x20];
    u8 r[6][5];
} D_800FECC8_ovl36;
extern union {
    u8 b;
    u8 u[4];
} D_800FEEA0_ovl36;
extern u8 D_800FE6B0_ovl36[];
extern u8 D_800FE6B4_ovl36[];
extern u8 D_800FE6B8_ovl36[];
extern u8 D_800FE6BC_ovl36[];
extern u8 D_800FE6C0_ovl36[];
extern void (*D_800FECE8_ovl36[])(X4_Obj*);
extern void (*D_800FECF4_ovl36[])(u8*);
extern void (*D_800FED1C_ovl36[])(u8*);
extern void (*D_800FED28_ovl36[])(u8*);
extern void (*D_800FED44_ovl36[])(u8*);
extern void (*D_800FED60_ovl36[])(u8*);
extern void (*D_800FED74_ovl36[])(u8*);
extern void (*D_800FED80_ovl36[])(u8*);
extern void (*D_800FED94_ovl36[])(u8*);
extern void (*D_800FEDA8_ovl36[])(u8*);
extern void (*D_800FEDC8_ovl36[])(u8*);
extern void (*D_800FEDDC_ovl36[])(u8*);
extern void (*D_800FEDEC_ovl36[])(u8*);
extern u8 D_800FEDF8_ovl36[];
extern u8 D_800FEDFC_ovl36[];
extern u8 D_800FEE00_ovl36[];
extern u8 D_800FEE04_ovl36[];
extern void (*D_800FEE50_ovl36[])(Actor7C*);
extern void* D_800FEE94_ovl36[];

#endif
