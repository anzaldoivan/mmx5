#ifndef MMX5_CD_H
#define MMX5_CD_H

#include "types.h"

/* LIBCD BCD conversions and command bytes. */
/* packed BCD byte to binary: the high nibble is the tens digit (CdPosToInt's shifts) */
#define btoi(b) ((b) / 16 * 10 + (b) % 16)
/* binary to packed BCD: dcb_decomp src/main/psyq/libcd_s_002.c:11, MIT (THIRD_PARTY.md). */
#define itob(i) ((i) / 10 * 16 + (i) % 10)
/* the command bytes CdRead2's asm loads for CdControl (0x0e, then 0x1B) */
#define CdlSetmode 0x0e
#define CdlReadS 0x1B

/* LIBCD time-code position: minute, second and sector at 0x0..0x2 as packed BCD bytes;
 * CdPosToInt and CdIntToPos read and write those three. */
typedef struct {
    u8 minute; /* tens of minutes in the high nibble */
    u8 second; /* tens of seconds in the high nibble */
    u8 sector; /* tens of frames in the high nibble */
    u8 track;  /* track number; no unit here addresses it */
} CdlLOC;

/* CdLBA and CdlDIR: dcb_decomp src/main/psyq/libcd_sys.c:3-16, MIT (THIRD_PARTY.md). */
typedef union {
    s32 addr;
    struct {
        u8 c[4];
    } b;
} CdLBA;

typedef struct {
    s32 id;
    s32 parent;
    CdLBA lba;
    char name[32];
} CdlDIR; /* 0x2C */

/* CdlFILE: our form from the ISO9660 asm (0x18-byte entry: pos 0x0, size 0x4, name 0x8). */
typedef struct {
    CdlLOC pos;
    s32 size;
    char name[16];
} CdlFILE; /* 0x18 */

/* CdlMAXFILE 64 and CdlMAXDIR 128: the ISO9660 asm loop bounds (slti 0x40, slti 0x80). */
#define CdlMAXDIR 128
#define CdlMAXFILE 64

/* LIBCD mixing volumes: CD_vol reads the four bytes in order from 0x0. */
typedef struct {
    u8 val0; /* left input, left output */
    u8 val1; /* left input, right output */
    u8 val2; /* right input, right output */
    u8 val3; /* right input, left output */
} CdlATV;

s32 CD_sync(s32 mode, u8* result);
s32 CD_vol(CdlATV* vol);
s32 CdControl(u8 com, u8* param, u8* result);
void CdDataCallback(void (*func)(void));
void CdReadyCallback(void (*func)(void));

#endif
