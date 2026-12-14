#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl28.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

extern void player_clear_dash_and_attack(Class5Obj* obj);
extern void func_8003EC00(u8* obj);
extern void func_8003ED10(u8* obj);

void func_800EECC0_ovl28(u8* obj) {
    s8 state = ((s8*)obj)[6];

    if (state == 0) {
        func_8003B33C(obj, 0x51);
        player_clear_dash_and_attack(obj);
        func_8003EC00(obj);
        func_8003ED10(obj);
        goto next; // !FAKE: goto kept for the matching branch layout
    } else if (state == 1) {
        animate_object(obj);
        if (D_800D1C0F != 0) {
        next:
            obj[6]++;
        }
    } else {
        obj[4] = 3;
        obj[5] = 0;
        obj[6] = 0;
    }
}

extern void func_8002C1C8(void);

void func_800EED5C_ovl28(u8* arg0) {
    s32 one; // s32: a QImode 1 would be CSEd into s0 across the call
    s32 c;   // s32: sets the 0x1F before its lui (v1/v0 order)
    u8* p;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    D_80093DD0[2] |= 0x10000000;
    *(s16*)(arg0 + 0x16) = 0;
    c = 0x1F;
    D_800D50DE = c;
    D_8009A42E = 0x3E0;
    D_80093E68 = 0x7C00;
    p = background_objects.u;
    *(s16*)(p + 0xB2) = 0x1900;
    *(s16*)(p + 0xB6) = 0x260;
    one = 1;
    p[0xF4] = one;
    p[0xAB] = 0;
    *(Blk20*)D_800FEA1C_ovl28 = *(Blk20*)(D_1F800028 + 0x8E0);
    arg0[6]++;
}

extern void func_8002C1C8(void);
extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EEE9C_ovl28(u8* arg0) {
    u8* p;

    if ((s16)(++*(s16*)(arg0 + 0x16) % 3) == 0) {
        p = (u8*)&background_objects.t;
        p[0xAB] = 1;
        D_800D50DE--;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
        func_8002C3CC(D_800FEA3C_ovl28, D_800FEA1C_ovl28, 0x10,
                      0x1F - D_800D50DE, 0x1F);
        ((s32(*)())load_palette)(0x47, D_800FEA3C_ovl28, 1);
        if (D_800D50DE == 0) {
            arg0[6]++;
            func_8002C1C8();
            p[0x57] = 0;
            ((s32(*)())load_palette)(0x47, D_800FEA1C_ovl28, 1);
        }
    }
}

#define D_800F4844_ovl05 D_800FD20C_ovl28

#define func_800EEA80_ovl05 func_800EEFD4_ovl28
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800EF010_ovl28(u8* arg0) {
    if (g_checkpoint >= 2) {
        arg0[5] = 1;
    } else {
        arg0[5] = 0;
    }
    arg0[6] = 0;
    *(s16*)(arg0 + 0x14) = 0;
    *(s16*)(arg0 + 0x18) = 0;
    arg0[4]++;
    func_800EF064_ovl28(arg0);
}

#include "shared/ovl28/func_800EF064_ovl28.c"

#define D_800EEBA0_ovl00 func_800EF0C4_ovl28
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#define func_800EEF2C_ovl18 func_800EF0E4_ovl28
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#undef func_800EEF2C_ovl18

extern void func_8002C1C8(void);

void func_800EF110_ovl28(u8* arg) {
    s32 i;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    for (i = 8; i < 12; i++) {
        s32 bit = i + 0x40;
        s32 q = bit / 32;
        s32 sh = 31 - (bit - q * 32);
        s32 m = 1 << sh;
        D_80093DD0[q] |= m;
    }
    arg[6]++;
    *(s16*)(arg + 0x16) = 0;
}

#define func_800EF008_ovl26 func_800EF1B8_ovl28
#define D_800F8BB8_ovl26 D_800FD218_ovl28
#define D_800F8BE8_ovl26 D_800FD248_ovl28
#define func_800EF0A4_ovl26 func_800EF254_ovl28
#include "shared/ovl26/func_800EF008_ovl26.c"
#undef func_800EF008_ovl26
#undef func_800EF0A4_ovl26
#undef D_800F8BB8_ovl26
#undef D_800F8BE8_ovl26

#define D_800D1C26 g_report_kind

#define func_800EEF2C_ovl18 func_800EF328_ovl28
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#undef func_800EEF2C_ovl18
#undef D_800D1C26

#define D_800EEC60_ovl00 func_800EF354_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
