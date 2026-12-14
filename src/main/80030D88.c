#include "types.h"
#include "mmx5/globals.h"

void set_body_probe_bounds(u8* a0) {
    u8* p = *(u8**)(a0 + 0x68);
    u16 y;
    u8 c;
    u16 z;

    D_800E930E = (s8)p[0];
    y = *(u16*)(a0 + 0xA);
    D_800E9310 = (s8)p[1];
    D_800E930A = p[2];
    c = p[3];
    z = *(u16*)(a0 + 0xE);
    D_800E9312 = y;
    D_800E9314 = z;
    D_800E930C = c;
    if (a0[0x15] == 0) {
        D_800E9316 = y + D_800E930E;
    } else {
        D_800E9316 = y - D_800E930E;
    }
    D_800E9318 = D_800E9314 + D_800E9310;
}

s32 func_800311CC();

#include "shared/main/func_80030E1C.c"

s32 func_800311CC(PlayerObj* arg0);

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003056C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

void func_80030EA4(u8*);

void func_80030E60(PlayerObj* arg0) {
    if ((func_8003049C() != 0) && (func_800311CC(arg0) != 0)) {
        func_80030EA4(arg0);
    }
}
#undef M2C_UNK

void func_80030EA4(u8* arg0) {
    u16 dx = D_800E931A;
    u16 dy = D_800E931C;
    u16 x = *(u16*)(arg0 + 0xA);
    u16 y = *(u16*)(arg0 + 0xE);

    *(u16*)(arg0 + 0x8) = 0;
    *(u16*)(arg0 + 0xC) = 0;
    *(u16*)(arg0 + 0xA) = x + dx;
    *(u16*)(arg0 + 0xE) = y + dy;
}
