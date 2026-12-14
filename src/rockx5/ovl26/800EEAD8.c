#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"
#include "addr.h"
#include "mmx5/ovl05.h"

#define D_800FA634_ovl26_as_Blk20 (*(Blk20*)D_800FA634_ovl26)

extern void func_8002C1C8(void);

void func_800EEAD8_ovl26(u8* arg0) {
    u8* p;
    s32 one;
    s32 n;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    one = 1;
    D_80093DD0[2] |= 0x10000000;
    n = 0x1F;
    *(s16*)(arg0 + 0x16) = 0;
    D_800D50DE = n;
    D_8009A42E = 0x3E0;
    D_80093E68 = 0x7C00;
    p = background_objects.u;
    p[0xF4] = one;
    p[0xAB] = 0;
    *(u16*)(p + 0xB2) = D_800F8BF4_ovl26[0][0];
    *(u16*)(p + 0xB6) = D_800F8BF4_ovl26[0][1];
    D_800FA634_ovl26_as_Blk20 = *(Blk20*)(D_1F800028 + 0x840);
    arg0[6]++;
}
#undef D_800FA634_ovl26_as_Blk20

extern void func_8002C1C8(void);
extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EEC20_ovl26(u8* arg0) {
    u8* p;

    if ((s16)(++*(s16*)(arg0 + 0x16) % 3) == 0) {
        p = (u8*)&background_objects.t;
        p[0xAB] = 1;
        D_800D50DE--;
        D_8009A42E -= 0x20;
        D_80093E68 -= 0x400;
        func_8002C3CC(D_800FA654_ovl26, D_800FA634_ovl26, 0x10,
                      0x1F - D_800D50DE, 0x1F);
        ((s32(*)())load_palette)(0x42, D_800FA654_ovl26, 1);
        if (D_800D50DE == 0) {
            arg0[6]++;
            func_8002C1C8();
            p[0x57] = 0;
            ((s32(*)())load_palette)(0x42, D_800FA634_ovl26, 1);
        }
    }
}

#define D_800F4844_ovl05 D_800F8BA4_ovl26

#define func_800EEA80_ovl05 func_800EED58_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_800EEE34_ovl26(u8*);

void func_800EED94_ovl26(u8* a0) {
    if (g_playthrough_state.s[0x1D] >= 3) {
        *(s16*)(a0 + 0x1A) = 1;
        a0[5] = 1;
    } else {
        a0[5] = 0;
    }
    if (g_playthrough_state.s[0x1D] == 2) {
        *(s16*)(a0 + 0x1A) = 1;
        func_80028B18(0, 0x3C0, 0x11A0, D_800F8BB0_ovl26);
    }
    a0[6] = 0;
    *(s16*)(a0 + 0x14) = 0;
    *(s16*)(a0 + 0x18) = 0;
    a0[4]++;
    func_800EEE34_ovl26(a0);
}

void func_800EEE34_ovl26(u8* a0) {
    PlayerObj* g = &g_Player;

    if (g->dark_hold_state == 0) {
        ((void (*)(u8*))D_800F8C44_ovl26[((s8*)a0)[5]])(a0);
        *(u16*)(a0 + 0x14) += 1;
    }
    if (*(s16*)(a0 + 0x1A) == 0 && (u16)(g->x_pos.u.hi - 0x3C0) < 0x140 &&
        (u16)(g->y_pos.u.hi - 0x11E0) < 0xB0 && g_camera_y.s >= 0x11B0) {
        ((s32(*)())func_80028B18)(0, 0x3C0, 0x11A0, D_800F8BB0_ovl26);
        *(s16*)(a0 + 0x1A) = 1;
    }
}

#define D_800EEBA0_ovl00 func_800EEF14_ovl26
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#define func_800EEF2C_ovl18 func_800EEF34_ovl26
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#undef func_800EEF2C_ovl18

extern void func_8002C1C8(void);

void func_800EEF60_ovl26(u8* arg) {
    s32 i;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C1C8();
    for (i = 5; i < 11; i++) {
        s32 bit = i + 0x40;
        s32 q = bit / 32;
        s32 sh = 31 - (bit - q * 32);
        s32 m = 1 << sh;
        D_80093DD0[q] |= m;
    }
    arg[6]++;
    *(s16*)(arg + 0x16) = 0;
}

#include "shared/ovl26/func_800EF008_ovl26.c"

#define D_800D1C26 g_report_kind

#define func_800EEF2C_ovl18 func_800EF178_ovl26
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#undef func_800EEF2C_ovl18
#undef D_800D1C26

#define D_800EEC60_ovl00 func_800EF1A4_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800EF1AC_ovl26(u8* arg0) {
    BackgroundObjectsData* d;

    D_800F8C34_ovl26[*(signed char*)(arg0 + 6)](arg0);
    if ((s16)(*(s16*)(arg0 + 0x14) % 5) == 0) {
        if (++*(s16*)(arg0 + 0x18) >= 0x10) {
            *(s16*)(arg0 + 0x18) = 0;
        }
        d = &background_objects.t;
        *(u16*)((u8*)d + 0xB2) = D_800F8BF4_ovl26[*(s16*)(arg0 + 0x18)][0];
        d->unkB6 = D_800F8BF4_ovl26[*(s16*)(arg0 + 0x18)][1];
        d->unkF4 = 1;
    }
}
