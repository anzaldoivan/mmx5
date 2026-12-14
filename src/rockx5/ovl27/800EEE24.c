#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl27.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"
#include "mmx5/ovl28.h"

extern s32 func_8002B5B4(s32);
extern void func_800EF550_ovl27(X5Obj3*);

void func_800EEE24_ovl27(u8* arg0) {
    u8* src;

    if (g_playthrough_state.s[0x1D] >= 3) {
        arg0[5] = 1;
    } else {
        arg0[5] = 0;
    }
    g_playthrough_state.s[0x2A] = 0;
    arg0[6] = 0;
    *(s16*)(arg0 + 0x14) = 0;
    *(s16*)(arg0 + 0x18) = 0;
    arg0[4]++;
    D_800FDD58_ovl27.blk = *(ScratchpadBlk*)(D_1F800028 + 0xA00);
    *(s16*)(arg0 + 0x1A) = func_8002B5B4(0x3C) * 4 + 0x18;
    src = D_1F800028 + *(s16*)(arg0 + 0x1A) * 32;
    D_800FDC18_ovl27.blk = *(Blk80*)src;
    src = D_1F800028 + 0x8C0;
    D_800FDD18_ovl27.blk = *(Blk20*)src;
    src = D_1F800028 + 0x8A0;
    D_800FE158_ovl27.blk = *(Blk20*)src;
    func_800EF550_ovl27((X5Obj3*)arg0);
}

extern void func_8002C1C8(void);
extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF140_ovl27(u8* arg0) {
    u8* p;
    s32 one;
    s32 n;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    one = 1;
    D_80093DD0[2] |= 0x02000000;
    n = 0x1F;
    *(s16*)(arg0 + 0x16) = 0;
    D_800D50DE = n;
    D_8009A42E = 0x3E0;
    D_80093E68 = 0x7C00;
    p = background_objects.u;
    p[0xF4] = one;
    p[0xAB] = 0;
    *(u16*)(p + 0xB2) = D_800FC4F4_ovl27[0][0];
    *(u16*)(p + 0xB6) = D_800FC4F4_ovl27[0][1];
    func_8002C3CC(D_800FDC98_ovl27, D_800FDC18_ovl27.u, 0x40, 0x1F, 0x1F);
    ((s32(*)())load_palette)(*(s16*)(arg0 + 0x1A), D_800FDC98_ovl27, 4);
    arg0[6]++;
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF234_ovl27(u8* arg0) {
    if (++*(s16*)(arg0 + 0x16) >= 0x79) {
        *(s16*)(arg0 + 0x16) = 0;
        arg0[0x1C] = 0;
        background_objects.u[0x58] = 2;
        background_objects.u[0xA0] = 1;
        background_objects.u[0x57] = 1;
        func_8002C3CC(D_800FDF58_ovl27, D_800FDD58_ovl27.u, 0x100,
                      0x1F - arg0[0x1C], 0x1F);
        ((s32(*)())load_palette)(0x50, D_800FDF58_ovl27, 0x10);
        func_8002C3CC(D_800FDC98_ovl27, D_800FDC18_ovl27.u, 0x40,
                      0x1F - arg0[0x1C], 0x1F);
        ((s32(*)())load_palette)(*(s16*)(arg0 + 0x1A), D_800FDC98_ovl27, 4);
        func_8002C3CC(D_800FDD38_ovl27, D_800FDD18_ovl27.u, 0x10, arg0[0x1C],
                      0x1F);
        ((s32(*)())load_palette)(0x46, D_800FDD38_ovl27, 1);
        arg0[6]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF360_ovl27(u8* a0) {
    s16 t;

    t = ++*(s16*)(a0 + 0x16);
    if ((s16)(t % 2) * 20 == 0) {
        a0[0x1C]++;
        func_8002C3CC(D_800FDF58_ovl27, D_800FDD58_ovl27.u, 0x100,
                      0x1F - a0[0x1C], 0x1F);
        ((s32(*)())load_palette)(0x50, D_800FDF58_ovl27, 0x10);
        func_8002C3CC(D_800FDC98_ovl27, D_800FDC18_ovl27.u, 0x40,
                      0x1F - a0[0x1C], 0x1F);
        ((s32(*)())load_palette)(*(s16*)(a0 + 0x1A), D_800FDC98_ovl27, 4);
        func_8002C3CC(D_800FDD38_ovl27, D_800FDD18_ovl27.u, 0x10, a0[0x1C],
                      0x1F);
        ((s32(*)())load_palette)(0x46, D_800FDD38_ovl27, 1);
        if (a0[0x1C] >= 0x1F) {
            a0[6]++;
            D_8009A2A3 = 0;
            ((s32(*)())load_palette)(0x50, D_800FDD58_ovl27.u, 0x10);
            ((s32(*)())load_palette)(*(s16*)(a0 + 0x1A), D_800FDC18_ovl27.u, 4);
            ((s32(*)())load_palette)(0x46, D_800FDD18_ovl27.u, 1);
            ((s32(*)())load_palette)(0x45, D_800FE158_ovl27.u, 1);
        }
    }
}

#define D_800F4844_ovl05 D_800FC4AC_ovl27

#define func_800EEA80_ovl05 func_800EF514_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FD264_ovl28 D_800FC550_ovl27

#define func_800EF064_ovl28 func_800EF550_ovl27
#include "shared/ovl28/func_800EF064_ovl28.c"
#undef func_800EF064_ovl28
#undef D_800FD264_ovl28

#define D_800EEBA0_ovl00 func_800EF5B0_ovl27
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#define func_800EEF2C_ovl18 func_800EF5D0_ovl27
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#undef func_800EEF2C_ovl18

extern void func_8002C1C8(void);

void func_800EF5FC_ovl27(u8* arg) {
    s32 i;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    for (i = 7; i < 13; i++) {
        s32 bit = i + 0x40;
        s32 q = bit / 32;
        s32 sh = 31 - (bit - q * 32);
        s32 m = 1 << sh;
        D_80093DD0[q] |= m;
    }
    arg[6]++;
    *(s16*)(arg + 0x16) = 0;
}

#define func_800EF008_ovl26 func_800EF6A4_ovl27
#define D_800F8BB8_ovl26 D_800FC4B8_ovl27
#define D_800F8BE8_ovl26 D_800FC4E8_ovl27
#define func_800EF0A4_ovl26 func_800EF740_ovl27
#include "shared/ovl26/func_800EF008_ovl26.c"
#undef func_800EF008_ovl26
#undef func_800EF0A4_ovl26
#undef D_800F8BB8_ovl26
#undef D_800F8BE8_ovl26

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF814_ovl27(u8* a0) {
    u8* p = g_playthrough_state.u;

    if (((s8*)p)[0x27] != 0 && ((s8*)p)[0x2A] != 0) {
        func_8002C3CC(D_800FE178_ovl27, D_800FE158_ovl27.u, 0x10,
                      0x1F - D_800D50DE, 0x1F);
        ((s32(*)())load_palette)(0x45, D_800FE178_ovl27, 1);
        a0[6]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);
extern void func_8002C1C8(void);

void func_800EF8AC_ovl27(u8* a0) {
    u8* p;
    u16 t;

    *(u16*)(a0 + 0x16) += 1;
    t = *(u16*)(a0 + 0x16);
    if (!(t & 1)) {
        p = background_objects.u;
        p[0xAB] = 1;
        D_800D50DE -= 1;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
        func_8002C3CC(D_800FE178_ovl27, D_800FE158_ovl27.u, 0x10,
                      0x1F - D_800D50DE, 0x1F);
        ((s32(*)())load_palette)(0x45, D_800FE178_ovl27, 1);
        if (D_800D50DE == 0) {
            *(u16*)(a0 + 0x16) = 0;
            a0[6]++;
            func_8002C1C8();
            p[0x57] = 0;
        }
    }
}

void func_800EF9A4_ovl27(EffectObj* arg0) {
    (&g_select_slot)[1] = 1;
    arg0->base.unk6++;
}
