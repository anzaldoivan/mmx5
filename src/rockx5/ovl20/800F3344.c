#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#define D_800EEBA0_ovl00 func_800F3344_ovl20
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F3364_ovl20(u8* arg0) {
    *(s16*)(arg0 + 0x38) += 4;
    if (*(s16*)(arg0 + 0x38) >= *(s16*)(arg0 + 0x3C)) {
        *(u16*)(arg0 + 0x38) = *(u16*)(arg0 + 0x3C);
        arg0[6]++;
    }
}

void func_800F33A4_ovl20(u8* arg0) {
    s32 v;

    v = *(u16*)(arg0 + 0x3A) + 3;
    *(s16*)(arg0 + 0x3A) = v;
    if ((s16)v >= *(s16*)(arg0 + 0x3E)) {
        *(s16*)(arg0 + 0x3A) = *(s16*)(arg0 + 0x3E);
        arg0[6]++;
        if (((s8*)arg0)[2] == 0) {
            D_800D1C28[1] = 0;
        }
    }
}

#define D_800EEC60_ovl00 func_800F33F4_ovl20
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl20.h"
#undef D_800EEC60_ovl00

void func_800F33FC_ovl20(u8* arg0) {
    u16 x;
    u16 y;

    D_800F5650_ovl20[(signed char)arg0[6]](arg0);
    x = *(u16*)(arg0 + 0x38);
    y = *(u16*)(arg0 + 0x3A);
    *(s16*)(arg0 + 0x16) = -x;
    *(s16*)(arg0 + 0x2E) = -x;
    *(s16*)(arg0 + 0x1E) = x;
    *(s16*)(arg0 + 0x26) = x;
    *(s16*)(arg0 + 0x1A) = -y;
    *(s16*)(arg0 + 0x22) = -y;
    *(s16*)(arg0 + 0x2A) = y;
    *(s16*)(arg0 + 0x32) = y;
}

void func_800F3470_ovl20(u8* arg0) {
    s8 state;
    u8* src;

    state = arg0[2];
    src = *(u8**)(arg0 + 0x5C);
    switch (state) {
    case 1:
        *(u16*)(arg0 + 0x16) = *(u16*)(src + 0x16);
        *(u16*)(arg0 + 0x1E) = *(u16*)(src + 0x1E);
        *(u16*)(arg0 + 0x26) = *(u16*)(src + 0x26);
        *(u16*)(arg0 + 0x2E) = *(u16*)(src + 0x2E);
        *(u16*)(arg0 + 0xE) = *(u16*)(src + 0xE) + *(u16*)(src + 0x1A);
        break;
    case 2:
        *(u16*)(arg0 + 0x1A) = *(u16*)(src + 0x1A);
        *(u16*)(arg0 + 0x22) = *(u16*)(src + 0x22);
        *(u16*)(arg0 + 0x2A) = *(u16*)(src + 0x2A);
        *(u16*)(arg0 + 0x32) = *(u16*)(src + 0x32);
        *(u16*)(arg0 + 0xA) = *(u16*)(src + 0xA) + *(u16*)(src + 0x16);
        break;
    case 3:
        *(u16*)(arg0 + 0x1A) = *(u16*)(src + 0x1A);
        *(u16*)(arg0 + 0x22) = *(u16*)(src + 0x22);
        *(u16*)(arg0 + 0x2A) = *(u16*)(src + 0x2A);
        *(u16*)(arg0 + 0x32) = *(u16*)(src + 0x32);
        *(u16*)(arg0 + 0xA) = *(u16*)(src + 0xA) + *(u16*)(src + 0x1E);
        break;
    case 4:
        *(u16*)(arg0 + 0x16) = *(u16*)(src + 0x16);
        *(u16*)(arg0 + 0x1E) = *(u16*)(src + 0x1E);
        *(u16*)(arg0 + 0x26) = *(u16*)(src + 0x26);
        *(u16*)(arg0 + 0x2E) = *(u16*)(src + 0x2E);
        *(u16*)(arg0 + 0xE) = *(u16*)(src + 0xE) + *(u16*)(src + 0x2A);
        break;
    }
}

void func_800F35C8_ovl20(u8* arg0) {
    s8 kind;
    u16 w;
    u16 h;
    Class4Obj* child;
    s32 one;

    one = 1;
    arg0[0x37] = one;
    *(s8*)arg0 = -0x6D;
    kind = arg0[2];
    arg0[0x36] = 0x22;
    *(s16*)(arg0 + 0x34) = 0x15;
    *(u16*)(arg0 + 0xA) = D_800F5664_ovl20[kind >> 4][0];
    *(u16*)(arg0 + 0xE) = D_800F5664_ovl20[kind >> 4][1];
    w = D_800F5664_ovl20[kind >> 4][2];
    *(u16*)(arg0 + 0x38) = w;
    h = D_800F5664_ovl20[kind >> 4][3];
    *(u16*)(arg0 + 0x3C) = w;
    *(u16*)(arg0 + 0x1E) = w;
    *(u16*)(arg0 + 0x26) = w;
    *(s16*)(arg0 + 0x1A) = -h;
    *(s16*)(arg0 + 0x22) = -h;
    *(u16*)(arg0 + 0x3A) = h;
    *(u16*)(arg0 + 0x2A) = h;
    *(u16*)(arg0 + 0x32) = h;
    if (kind == 0x50) {
        *(u16*)(arg0 + 0xA) = 0xC0;
        *(u16*)(arg0 + 0xE) = 0x48;
        arg0[0x36] = 3;
        *(s16*)(arg0 + 0x16) = -w;
        *(s16*)(arg0 + 0x2E) = -w;
        arg0[5] = 2;
        child = func_8002D27C();
        if (child != 0) {
            child->base.active = 0x41;
            child->base.id = 0xA;
            child->base.unk2 = one;
            child->ext.class4_ovl20_1.unk50 = arg0;
        }
    }
    arg0[4]++;
}
