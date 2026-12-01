/* JP-only code (SLPM_866.66 80011EB8..800131D8): no US identity, built from JP retail asm.
 * Only config/jp/splat.main.yaml lists this unit (main.only row), so US and EU never compile it. */
#include "include_asm.h"
#include "types.h"

/* D_jp_80093114 is the word at D_80091C30[0x14]: JP's D_80091C30 spans 0x18 bytes (func_800203F0.c
 * HEAD_BYTES 24). That .data range is emitted by func_800203F0.o, so the split cannot label it and
 * undef_by_name cannot parse a D_jp_ name; alias it here (as folds this to a D_80091C30+0x14 reference).
 * func_jp_80012B20/12C8C/12E00 reference it. */
__asm__(".set D_jp_80093114, D_80091C30 + 0x14\n");
/* func_jp_80011F24's asm names the words at D_80091C30[0x8], [0xC] and [0x10] by JP address. */
__asm__(".set D_80093108, D_80091C30 + 0x8\n");
__asm__(".set D_8009310C, D_80091C30 + 0xC\n");
__asm__(".set D_80093110, D_80091C30 + 0x10\n");
/* SPU register, named so the store is no raw integer-to-pointer cast. */
__asm__(".set D_1F801DAA, 0x1F801DAA\n");

extern u8 D_jp_BFC7FF52;
extern s32 D_jp_80070EF8;
extern s32 D_jp_80093114;
extern u8 D_jp_80070EA0[];
extern u8 D_jp_80070EA1[];
extern u8* D_jp_80070ED8;
extern u8* D_jp_80070EDC;
extern u8* D_jp_80070EE0;
extern u8* D_jp_80070EE4;
extern u8 D_jp_80070EE8[];
extern u8 D_jp_80070F00[];
extern D80101480_t D_jp_800100E0;
extern u8 D_jp_80070F18[][2];
extern s16 D_1F801DAA;

extern void ResetGraph(s32);
extern void StopCallback(void);
extern void SetDefDrawEnv(u8*, s32, s32, s32, s32);
extern void SetDefDispEnv(u8*, s32, s32, s32, s32);
extern void SetDrawEnv(u8*, u8*);
extern void DrawPrim(u8*);
extern void PutDispEnv(u8*);
extern void SetDispMask(s32);
extern void func_jp_8006D5B8(void);
extern s32 func_jp_8006D628(u8*);
extern s32 func_jp_8006D808(u32);
extern void func_jp_80012C8C(u8*, s16*, u32);
extern void func_jp_80012E00(s16*, u8*, s32, u32);
extern void func_jp_80013048(void);

void func_jp_80011EB8(void) {
    s32 b = D_jp_BFC7FF52;

    if (b != 0x45) {
        if (b < 0x46) {
            if (b == 0x41) {
                D_jp_80070EF8 = 1;
                D_jp_80093114 = 1;
                goto out; // !FAKE: goto kept for the matching branch layout
            }
        }
    } else {
        D_jp_80070EF8 = 0;
        D_jp_80093114 = 2;
        goto out; // !FAKE: goto kept for the matching branch layout
    }
    D_jp_80070EF8 = 1;
    D_jp_80093114 = 0;
out:;
}
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/func_jp_80011EB8", func_jp_80011F24);
// clang-format on
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/func_jp_80011EB8", func_jp_8001285C);
// clang-format on
void func_jp_80012A30(s32 arg0) {
    s32 i = 0;
    s32* p = 0;
    s32 k;

    *D_jp_80070ED8 = 1;
    *D_jp_80070EE4 = 7;
    do {
        *p = i;
        i++;
    } while (i < 4);
    *D_jp_80070ED8 = 1;
    *D_jp_80070EE0 = 0x18;
    *D_jp_80070ED8 = 0;
    // regalloc: keeps SYM(k) per use with k in a2
    k = arg0 * 4;
    i = 0;
    // a for loop adds an unused 8-byte frame under L4
    if (D_jp_80070EA1[k] != 0) {
        do {
            *D_jp_80070EE0 = D_jp_80070EE8[i];
            i++;
        } while (i < D_jp_80070EA1[k]);
    }
    *D_jp_80070ED8 = 0;
    *D_jp_80070EDC = D_jp_80070EA0[arg0 * 4];
}
void func_jp_80012B20(void) {
    // DRAWENV, DISPENV, DR_ENV, a 4-word prim, RECT {x, y, w, h}
    u8 draw[0x60];
    u8 disp[0x18];
    u32 pkt[16];
    u32 prim[4];
    s16 rect[4];
    s32 i;
    s32 t;
    s32 tx;
    s32 ty;
    u32 color;

    ResetGraph(1);
    StopCallback();
    ResetGraph(5);
    D_1F801DAA = 0;
    SetDefDrawEnv(draw, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(disp, 0, 0, 0x140, 0xF0);
    draw[0x18] = 1;
    SetDrawEnv((u8*)pkt, draw);
    DrawPrim((u8*)pkt);
    PutDispEnv(disp);
    prim[0] = 0x02000000;
    prim[1] = 0xE6000002;
    prim[2] = 0;
    DrawPrim((u8*)prim);
    color = 0xFFFF;
    i = 0;
    rect[2] = D_jp_80070F00[D_jp_80093114 * 0xC + 2];
    rect[3] = 1;
    do {
        t = D_jp_80093114 * 0xC;
        tx = *(u16*)(D_jp_80070F00 + t + 4);
        ty = *(u16*)(D_jp_80070F00 + t + 6);
        rect[0] = tx + i;
        rect[1] = ty + i;
        func_jp_80012C8C(*(u8**)(D_jp_80070F00 + t + 8), rect, color);
        color = 0x8000;
        i++;
    } while (i < 2);
    func_jp_80013048();
    SetDispMask(1);
    func_jp_8006D5B8();
}
void func_jp_80012C8C(u8* arg0, s16* arg1, u32 arg2) {
    u8* start = arg0;
    s32 n;
    s32 head;
    u32 r;
    u8 c;
    u8* cp;

    n = func_jp_8006D628(arg0);
    head = arg1[0];
    if (arg0 < start + n) {
        do {
            c = *arg0;
            if (c == 0xA) {
                arg1[0] = head;
                arg1[1] = (u16)arg1[1] + 0x12;
            } else if (D_jp_80093114 == 0) {
                u32 c2 = *(volatile u8*)arg0;

                arg0++;
                cp = (u8*)func_jp_8006D808(*(volatile u8*)arg0 | (c2 << 8));
                func_jp_80012E00(arg1, cp, arg2, 7);
                arg1[0] = (u16)arg1[0] + 1 + (u16)arg1[2];
            } else if (c == 0x20) {
                arg1[0] = (u16)arg1[0] + 8;
            } else {
                cp = (u8*)((*(volatile u8*)arg0 - 0x21) * 0xF + 0xBFC7F8DE);
                r = func_jp_80012FB4(cp);
                arg1[2] = (u16)(r - (r >> 16) + 1);
                func_jp_80012E00(arg1, cp, arg2, r);
                arg1[0] = (u16)arg1[0] + 2 + (u16)arg1[2];
            }
            arg0++;
        } while (arg0 < start + n);
    }
}
void func_jp_80012E00(s16* arg0, u8* arg1, s32 arg2, u32 arg3) {
    u32 pkt[4];
    s16 row[16];
    s32 y0;
    s16* p;
    s16 v;
    s32 x0;
    s32 i;
    s32 j;
    s32 k;
    s32 span;
    u16 start;
    s32 bit;
    s32 t;
    s32 end;

    start = arg3;
    span = arg3 >> 16;
    do {
    } while (0); // !FAKE: loop note keeps sched1 from sinking the srl
    x0 = arg0[0];
    y0 = arg0[1];
    i = 0;
    pkt[0] = (((arg0[2] + 1) >> 1) + 3) << 24;
    pkt[1] = 0xA0000000;
    pkt[3] = *(u32*)(arg0 + 2);
    do {
        p = row;
        j = 0;
        t = D_jp_80093114 * 0xC;
        if (D_jp_80070F00[t] != 0) {
            do {
                k = start;
                if (k >= (span & 0xFFFF)) {
                    end = (u16)span;
                    do {
                        bit = (*arg1 >> k) & 1;
                        v = bit >>
                            1; // !FAKE: non-constant zero keeps the select a branch
                        *p++ = bit ? arg2 : v;
                        k--;
                    } while (k >= end);
                }
                j++;
                arg1++;
                t = D_jp_80093114 * 0xC;
            } while (j < D_jp_80070F00[t]);
        }
        j = 0;
        do {
            pkt[2] = *(u32*)arg0;
            DrawPrim((u8*)pkt);
            arg0[0] = (u16)arg0[0] + 1;
            j++;
        } while (j < 2);
        arg0[0] = x0;
        arg0[1] = (u16)arg0[1] + 1;
        i++;
    } while (i < 0xF);
    arg0[1] = (u16)y0;
}
s32 func_jp_80012FB4(u8* arg0) {
    s32 hi = 0;
    s32 lo = 7;
    s32 i;
    s32 j;

    for (i = 14; i >= 0; i--) {
        s32 first = 1;

        for (j = 7; j >= 0; j--) {
            if ((*arg0 >> j) & 1) {
                if (first) {
                    if ((u16)hi < j) {
                        hi = j;
                    }
                    if (j < (u16)lo) {
                        lo = j;
                    }
                    first = 0;
                } else if (j < (u16)lo) {
                    lo = j;
                }
            }
        }
        arg0++;
    }
    return (lo << 16) | (u16)hi;
}

void func_jp_80013048(void) {
    // POLY_F4 as words: tag, code and color, four xy
    u32 prim[6];
    s8 sign[4][2];
    s32 i;
    s32 j;
    s32 k;
    s32 h;
    s32 n;

    prim[0] = 0x05000000;
    prim[1] = 0x280000FF;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 4; j++) {
            // struct copy: the 8 bytes load as lwl/lwr pairs
            *(D80101480_t*)sign = D_jp_800100E0;
            for (k = 0; k < 4; k++) {
                h = (k + 2) >> 2;
                n = i + (k & 1);
                prim[k + 2] =
                    ((sign[j][1] * D_jp_80070F18[16 - n][h] + 0x78) << 16) |
                    (sign[j][0] * D_jp_80070F18[n][h] + 0xA0);
            }
            DrawPrim((u8*)prim);
        }
    }
    prim[2] = 0x500070;
    prim[3] = 0x480078;
    prim[4] = 0xA800C8;
    prim[5] = 0xA000D0;
    DrawPrim((u8*)prim);
}
// unit tail: retail pads the .text size to 16 bytes, which -no-pad-sections drops
__asm__(".section .text\n\t.align 4\n");
