#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"

#define D_8007BD4C D_800FA49C_ovl26

#define func_800532E0 func_800F722C_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F72C0_ovl26(u8*, u8);

void func_800F7268_ovl26(u8* arg0) {
    func_800F72C0_ovl26(arg0, ((s8*)arg0)[2] * 2);
    play_sound(2, 0x5C, arg0);
    arg0[6]++;
}

#define D_800EEC60_ovl00 func_800F72B8_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl26.h"
#undef D_800EEC60_ovl00

void func_800F72C0_ovl26(u8* arg0, u8 arg1) {
    u8* a;
    u8* b;

    a = func_8002D1A4();
    if (a != 0) {
        a[0] = 0x41;
        a[1] = 0x20;
        a[2] = arg1;
        *(u8**)(a + 0x7C) = arg0;
        a[0x15] = arg0[0x15];
        *(u16*)(a + 0xA) = *(u16*)(arg0 + 0xA);
        *(u16*)(a + 0xE) = *(u16*)(arg0 + 0xE);
        *(u16*)(a + 0x42) = *(u16*)(arg0 + 0x42);
        *(u8**)(a + 0x30) = D_800FA424_ovl26;
        *(s32*)(a + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(u16*)(a + 0x40) = *(u16*)(arg0 + 0x40);
        a[0x14] = arg0[0x14];
    }
    if (arg0[2] < 2) {
        b = func_8002D1A4();
        if (b != 0) {
            b[0] = 0x41;
            b[1] = 0x20;
            b[2] = arg1 + 1;
            *(u8**)(b + 0x7C) = arg0;
            b[0x15] = arg0[0x15];
            *(u16*)(b + 0xA) = *(u16*)(arg0 + 0xA);
            *(u16*)(b + 0xE) = *(u16*)(arg0 + 0xE);
            *(u16*)(b + 0x42) = *(u16*)(arg0 + 0x42);
            *(u8**)(b + 0x30) = D_800FA424_ovl26;
            *(s32*)(b + 0x3C) = *(s32*)(arg0 + 0x3C);
            *(u16*)(b + 0x40) = *(u16*)(arg0 + 0x40);
            b[0x14] = arg0[0x14];
            *(u8**)(b + 0x8C) = a;
        }
    }
}
