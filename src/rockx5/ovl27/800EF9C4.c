#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"

#define D_800EEC60_ovl00 func_800EF9C4_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl27.h"
#undef D_800EEC60_ovl00

void func_800EF9CC_ovl27(u8* arg0) {
    BackgroundObjectsData* d;

    D_800FC534_ovl27[*(signed char*)(arg0 + 6)](arg0);
    if (*(signed char*)(arg0 + 6) < 4 && (s16)(*(s16*)(arg0 + 0x14) % 5) == 0) {
        if (++*(s16*)(arg0 + 0x18) >= 0x10) {
            *(s16*)(arg0 + 0x18) = 0;
        }
        d = &background_objects.t;
        *(u16*)((u8*)d + 0xB2) = D_800FC4F4_ovl27[*(s16*)(arg0 + 0x18)][0];
        d->unkB6 = D_800FC4F4_ovl27[*(s16*)(arg0 + 0x18)][1];
        d->unkF4 = 1;
    }
}

#define SCR ((X5Scr*)D_1F80004C.bytes)

extern s32 func_8002B5B4(s32);
extern void func_800F1B58_ovl27(X5Ent*);

void func_800EFAC8_ovl27(X5Ent* a) {

    a->f5C = 4;
    a->f61 = 0;
    a->f58 = D_800750C0;
    a->f14 = g_Player.bg_offset;
    a->f20 = 0;
    a->f24 = 0;
    a->f28 = 0;
    a->f2C = 0;
    a->f30 = D_800FCB68_ovl27;
    a->f67 = 1;
    a->f70 = 0;
    a->f18 = a->f8;
    a->f1C = a->fC;
    SCR->f93 = 0;
    SCR->f87 = 0;
    SCR->f85 = 0;
    SCR->f91 = 0;
    SCR->f88 = 0;
    SCR->f96 = 0;

    switch (a->f2) {
    case 0:
        a->f54 = D_800FCA94_ovl27;
        a->f50 = D_800FCAA4_ovl27;
        a->f68 = D_800FCAB4_ovl27;
        a->f16 = 4;
        a->f60 = 3;
        a->f15 = (a->f8 <= g_Player.x_pos.val) << 6;
        set_animation(a, 0);
        SCR->f94 = 3;
        SCR->f92 = 0x32;
        a->f4 = 1;
        a->f5 = 4;
        func_800F1B58_ovl27(a);
        break;
    case 1:
        a->f42 = ((func_8002B5B4(a->f1) * 4 + 0x19) % 16) |
                 (((func_8002B5B4(a->f1) + 6) / 4 + 0x1E0) << 6);
        a->f58 = D_80074EE0;
        a->f54 = D_800FCA94_ovl27;
        a->f50 = D_800FCAA4_ovl27;
        a->f68 = 0;
        a->f16 = 4;
        a->f60 = 3;
        a->f15 = (a->f8 <= g_Player.x_pos.val) << 6;
        set_animation(a, 0xC);
        SCR->f94 = 3;
        SCR->f92 = 0x32;
        a->f4 = 1;
        a->f5 = 4;
        func_800F1B58_ovl27(a);
        break;
    case 2:
        a->f42 = ((func_8002B5B4(a->f1) * 4 + 0x19) % 16) |
                 (((func_8002B5B4(a->f1) + 6) / 4 + 0x1E0) << 6);
        a->f58 = D_80074EE0;
        a->f54 = D_800FCA9C_ovl27;
        a->f50 = D_800FCAAC_ovl27;
        a->f68 = 0;
        a->f16 = 4;
        a->f60 = 3;
        a->f15 = 0;
        set_animation(a, 5);
        SCR->f94 = 3;
        SCR->f92 = 0x32;
        a->f4 = 1;
        a->f5 = 4;
        func_800F1B58_ovl27(a);
        break;
    case 3:
        a->f42 = ((func_8002B5B4(a->f1) * 4 + 0x19) % 16) |
                 (((func_8002B5B4(a->f1) + 6) / 4 + 0x1E0) << 6);
        a->f58 = D_80074EE0;
        a->f54 = D_800FCA9C_ovl27;
        a->f50 = D_800FCAAC_ovl27;
        a->f68 = 0;
        a->f16 = 4;
        a->f60 = 3;
        a->f15 = 0x40;
        set_animation(a, 5);
        SCR->f94 = 3;
        SCR->f92 = 0x32;
        a->f4 = 1;
        a->f5 = 4;
        func_800F1B58_ovl27(a);
        break;
    case 16:
        a->f16 = 5;
        a->f60 = 4;
        a->f15 = 0;
        if (SCR->f84 != 0) {
            switch (SCR->sub->unk2) {
            case 0:
                a->f54 = D_800FCA98_ovl27;
                a->f50 = D_800FCAA8_ovl27;
                a->f68 = D_800FCAB8_ovl27;
                set_animation(a, 0xF);
                a->f15 = 0;
                a->f5 = 3;
                break;
            case 1:
                a->f54 = D_800FCA98_ovl27;
                a->f50 = D_800FCAA8_ovl27;
                a->f68 = D_800FCAB8_ovl27;
                set_animation(a, 0xD);
                a->f15 = 0;
                a->f58 = D_80074EE0;
                a->f5 = 2;
                break;
            case 2:
                a->f54 = D_800FCAA0_ovl27;
                a->f50 = D_800FCAB0_ovl27;
                a->f68 = D_800FCAC0_ovl27;
                set_animation(a, 6);
                a->f15 = 0;
                a->f58 = D_80074EE0;
                a->f5 = 2;
                break;
            case 3:
                a->f54 = D_800FCAA0_ovl27;
                a->f50 = D_800FCAB0_ovl27;
                a->f68 = D_800FCAC0_ovl27;
                set_animation(a, 6);
                a->f15 = 0x40;
                a->f58 = D_80074EE0;
                a->f5 = 2;
                break;
            }
        } else {
            a->f4 = 5;
            return;
        }
        SCR->f90 = 0;
        a->f4 = 2;
        break;
    default:
        break;
    }
    a->f6 = 0;
}
#undef SCR

#define D_800FA86C_ovl00 D_800FCBA8_ovl27
#define D_800FA88C_ovl00 D_800FCBC8_ovl27
#define D_800FA89C_ovl00 D_800FCBD8_ovl27
#define func_800F0C98_ovl00 func_800F1ABC_ovl27
#define func_800EF204_ovl00 func_800F0028_ovl27
#define func_800EF91C_ovl00 func_800F0740_ovl27
#define func_800EF400_ovl00 func_800F0224_ovl27
#define func_800EF780_ovl00 func_800F05A4_ovl27
#define D_800FA928_ovl00 D_800FCC64_ovl27
#define D_800FA948_ovl00 D_800FCC84_ovl27
#define D_800FA870_ovl00 D_800FCBAC_ovl27
#define D_800FA8A8_ovl00 D_800FCBE4_ovl27
#define func_800F0C28_ovl00 func_800F1A4C_ovl27
#define func_800EFC00_ovl00 func_800F0A24_ovl27
#define func_800EFCD8_ovl00 func_800F0AFC_ovl27
#define func_800EFD50_ovl00 func_800F0B74_ovl27
#include "shared/ovl00/func_800EF204_ovl00.c"
#undef func_800EF204_ovl00
#undef D_800FA86C_ovl00
#undef D_800FA88C_ovl00
#undef D_800FA89C_ovl00
#undef func_800F0C98_ovl00
#undef func_800EF400_ovl00
#undef func_800EF780_ovl00
#undef func_800EF91C_ovl00
#undef D_800FA928_ovl00
#undef D_800FA948_ovl00
#undef func_800EFC00_ovl00
#undef D_800FA870_ovl00
#undef D_800FA8A8_ovl00
#undef func_800F0C28_ovl00
#undef func_800EFCD8_ovl00
#undef func_800EFD50_ovl00

#define D_800EEBA0_ovl00 func_800F0BBC_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F0BDC_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
