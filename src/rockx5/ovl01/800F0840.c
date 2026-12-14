#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl28.h"

#define D_800EEC60_ovl00 func_800F0840_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800FD98C_ovl28 D_800FC720_ovl01
#define D_800FD9C0_ovl28 D_800FC754_ovl01
#define D_800FD9C8_ovl28 D_800FC75C_ovl01
#define func_800F01A8_ovl28 func_800F0848_ovl01
#define D_800FD9D4_ovl28 D_800FC768_ovl01
#define D_800FDA10_ovl28 D_800FC7A4_ovl01
#define func_800F092C_ovl28 func_800F0FCC_ovl01
#define func_800F0344_ovl28 func_800F09E4_ovl01
#include "shared/ovl28/func_800F01A8_ovl28.c"
#include "mmx5/ovl01.h"
#undef func_800F01A8_ovl28
#undef D_800FD98C_ovl28
#undef D_800FD9C0_ovl28
#undef D_800FD9C8_ovl28
#undef func_800F0344_ovl28
#undef D_800FD9D4_ovl28
#undef D_800FDA10_ovl28
#undef func_800F092C_ovl28

extern s8 func_8002E024(MainObj*, u8*);

void func_800F0B1C_ovl01(MainObj* arg0) {
    if (--D_1F80004C.scr0b1c->unk80 != 0) {
        return;
    }
    if (g_Player.x_pos.i.hi - arg0->base.x_pos.i.hi > 0) {
        arg0->unk15 = 0x40;
    }
    D_1F80004C.scr0b1c->unk85 = func_8002E024(arg0, &g_Player);
    if (arg0->base.unk2 == 3) {
        D_1F80004C.scr0b1c->unk85 = D_800FC770_ovl01[D_1F80004C.scr0b1c->unk85];
    }
    switch (D_1F80004C.scr0b1c->unk85 & 0xFE) {
    case 2:
    case 4:
    case 6:
        arg0->unk15 = 0x40;
    case 10:
    case 12:
    case 14:
        if (D_1F80004C.scr0b1c->unk85 >= 10) {
            arg0->unk15 = 0;
        }
        set_animation(arg0, 4);
        break;
    case 8:
        set_animation(arg0, 2);
        break;
    case 18:
    case 20:
    case 22:
        arg0->unk15 = 0;
    case 26:
    case 28:
    case 30:
        if (D_1F80004C.scr0b1c->unk85 >= 0x1A) {
            arg0->unk15 = 0x40;
        }
        set_animation(arg0, 5);
        break;
    case 24:
        set_animation(arg0, 3);
        break;
    case 0:
        set_animation(arg0, 1);
        arg0->unk15 = 0x40;
        break;
    case 16:
        set_animation(arg0, 1);
        arg0->unk15 = 0;
        break;
    }
    arg0->base.unk6++;
}

#define func_800F0648_ovl28 func_800F0CE8_ovl01
#include "shared/ovl28/func_800F0648_ovl28.c"
#undef func_800F0648_ovl28
