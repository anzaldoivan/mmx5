#ifndef MMX5_TITLE_H
#define MMX5_TITLE_H

#include "mmx5/gpu.h"
#include "types.h"

s32 is_off_screen();
extern u16 D_80070474[];
extern u8 D_80070ED0[];
extern u8 D_80070EF4[];
extern u8 D_80071374[];
extern u8* D_800715E4[];
extern u8 D_8007174C[];
extern u16 D_80071754[];
extern u16 D_800717EC[];
extern u8 D_800717FC[0x10][2];
extern u8 D_8007182C[];
extern u8 D_80071834[];
extern s16 D_8007183C[][3];
extern s16 D_800718A8[][2];
extern u16 D_800718B0[][4];
extern RECT D_800718D8[];
extern u8 D_80071940[];
extern u8 D_80071B0C[];
extern u8* D_8007755C[][2];
extern u32 D_80093F78[2][6][17];
extern u8 D_8009A430[];
extern u16 D_800A51A8[3][32][32];
extern u8 D_800BE9B0[];
extern TitleData2 D_800E8380;
extern u8* D_800E8514;
extern u8* D_800E8518;
extern u8* D_800E851C;
extern u8* D_800E8520;
extern u8* D_800E8524;
extern u8* D_800E8528;
extern u8* D_800E852C;
extern u8 D_800E8530;
extern u8* D_800E8534;
extern s16 D_800E8538;
extern u8 D_800E8580;
extern u8 D_800E8581;
extern u8 D_800E8588[];
extern u8 D_800E8D88[];
extern u8 D_800E9188[];
extern u8 D_800E92F0;
extern void (*D_80070ED4[])(struct X4_GameInfo*);
extern void (*D_800718E0[])(X4_BackgroundObj*);
extern void (*D_80070EE4[])(u8*);
extern void (*D_80071910[])(X4_BackgroundObj*);
extern u8 D_800D15A0[][6][0x88];

#endif
