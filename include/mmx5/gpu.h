#ifndef MMX5_GPU_H
#define MMX5_GPU_H

#include "types.h"

/* Our 4-halfword rectangle: x, y, w, h at 0x0, 0x2, 0x4, 0x6 (SetDrawMode reads them there). */
typedef struct {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} RECT;

/* Our drawing-mode packet: the tag word, then the E1 and E2 command words at 0x4 and 0x8
 * (SetDrawMode writes both; E2 is 0 when there is no texture window). */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 code[2];
} DR_MODE;

/* Our packet macros, from the retail GetTPage and SetDrawMode bodies. */
/* the tag's length is byte 3 of the tag word (SetDrawMode stores 2 there) */
#define setlen(p, _len) (((u8 *)(p))[3] = (u8)(_len))
/* dcb_decomp include/game.h:18-20, MIT (THIRD_PARTY.md). */
#define getTPage(tp, abr, x, y)                                                                    \
    ((((tp) & 0x3) << 7) | (((abr) & 0x3) << 5) | (((y) & 0x100) >> 4) | (((x) & 0x3ff) >> 6) | \
     (((y) & 0x200) << 2))
/* dcb_decomp include/game.h:21-22, MIT (THIRD_PARTY.md). */
#define _get_mode(dfe, dtd, tpage) \
    ((0xe1000000) | ((dtd) ? 0x0200 : 0) | ((dfe) ? 0x0400 : 0) | ((tpage) & 0x9ff))
/* E2 texture window, our form from SetDrawMode's asm: offsets in 8-pixel units at bits 10 (x)
 * and 15 (y); masks as ~(size - 1) in 8-pixel units at bits 0 (w) and 5 (h); 0 with no window. */
#define TW_UNITS(n) (((n) & 0xff) >> 3)
#define TW_MASK(n) TW_UNITS(~((n) - 1))
#define texwin_word(r)                                                                         \
    ((r) ? ((0xe2000000) | (TW_UNITS((r)->y) << 15) | (TW_UNITS((r)->x) << 10) | (TW_MASK((r)->h) << 5) | \
            TW_MASK((r)->w))                                                                   \
         : 0)
/* the 2-word packet: length 2, E1 at 0x4, E2 at 0x8 */
#define setDrawMode(p, dfe, dtd, tpage, tw) \
    (setlen(p, 2), ((u32 *)(p))[1] = _get_mode(dfe, dtd, tpage), ((u32 *)(p))[2] = texwin_word((RECT *)(tw)))

/* DRAWENV: dcb_decomp include/game.h:57-69, MIT (THIRD_PARTY.md); ours stops at 0x1C. */
typedef struct {
    /* 0x00 */ RECT clip;
    /* 0x08 */ s16 ofs[2];
    /* 0x0C */ RECT tw;
    /* 0x14 */ u16 tpage;
    /* 0x16 */ u8 dtd;
    /* 0x17 */ u8 dfe;
    /* 0x18 */ u8 isbg;
    /* 0x19 */ u8 r0;
    /* 0x1A */ u8 g0;
    /* 0x1B */ u8 b0;
} DRAWENV;

/* DISPENV: dcb_decomp include/game.h:70-77, MIT (THIRD_PARTY.md), 0x14 bytes. */
typedef struct {
    /* 0x00 */ RECT disp;
    /* 0x08 */ RECT screen;
    /* 0x10 */ u8 isinter;
    /* 0x11 */ u8 isrgb24;
    /* 0x12 */ u8 pad0;
    /* 0x13 */ u8 pad1;
} DISPENV;

/* libgpu driver entry points: dcb_decomp include/psyq.h:17-35, MIT (THIRD_PARTY.md). */
typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ s32 (*addque)(u32 func, u32 param, s32 size, s32 arg);
    /* 0x0C */ u32 unkC;
    /* 0x10 */ s32 (*unk10)(u32 cmd);
    /* 0x14 */ s32 (*unk14)(u32 *p, s32 len);
    /* 0x18 */ s32 (*unk18)();
    /* 0x1C */ s32 (*unk1C)();
    /* 0x20 */ s32 (*unk20)();
    /* 0x24 */ u32 unk24;
    /* 0x28 */ u32 unk28;
    /* 0x2C */ void (*unk2C)(u32 *ot, s32 n);
    /* 0x30 */ u32 unk30;
    /* 0x34 */ s32 (*unk34)(s32 mode);
    /* 0x38 */ u32 (*status)();
    /* 0x3C */ s32 (*sync)(s32 mode);
} GpuDriver;

/* The 0x40-byte drawing environment packet: 16 words (retail queues 0x40 bytes with addque;
 * refs/psyq_headers/mw_lib43/include/libgpu.h:356-359 is the fact source). */
typedef struct {
    /* 0x00 */ u32 w[16];
} DR_ENV;

/* Our DRAWENV fields (0x1C) plus the dr_env tail: dcb_decomp include/game.h:57-70, MIT
 * (THIRD_PARTY.md), 0x5C bytes. */
typedef struct {
    /* 0x00 */ DRAWENV env;
    /* 0x1C */ DR_ENV dr_env;
} GpuDrawEnv;

/* Adapted from sozud/mmx4 @29b62af, AGPL-3.0, THIRD_PARTY.md: struct DrawInfo (refs/mmx4 include/obj.h:2607).
 * One frame of g_draw_info_buffers; our ordering table has 0x10 words (ClearOTagR n), so 0xB0 bytes. */
struct X4_DrawInfo {
    /* 0x00 */ DISPENV dispenv;
    /* 0x14 */ GpuDrawEnv drawenv;
    /* 0x70 */ u32 ot;         /* ordering_table.start */
    /* 0x74 */ u32 unk74[0xF]; /* the other ordering-table words, read as &ot + n */
};

/* GPU debug state: dcb_decomp include/psyq.h:264-275, MIT (THIRD_PARTY.md), our types. */
typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 queue;
    /* 0x02 */ u8 level;
    /* 0x03 */ u8 reverse;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
    /* 0x08 */ volatile s32 unk8;
    /* 0x0C */ void (*drawSyncCallback)();
    /* 0x10 */ GpuDrawEnv draw;
    /* 0x6C */ DISPENV disp;
} GpuDebug;

/* The 4-byte packet tag word: address at bits 0-23, length at bits 24-31
 * (dcb_decomp include/game.h:345-352, MIT (THIRD_PARTY.md)). */
typedef struct {
    u32 addr : 24;
    u32 len : 8;
} P_TAG;

/* dcb_decomp include/game.h:7, MIT (THIRD_PARTY.md). */
#define setaddr(p, _addr) (((P_TAG *)(p))->addr = (u32)(_addr))

#endif
