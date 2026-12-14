#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl35.h"
#include "mmx5/ovl09.h"

void func_800FC860_ovl35(u8* a0) {
    if (*(s32*)(a0 + 0x84) == 0 && a0[0x70] == 0) {
        func_8002F8FC(a0);
    }
    a0[3] = 0;
    switch ((s8)a0[2]) {
    case 1:
        ((void (*)(u8*))D_800FFBF0_ovl35[(s8)a0[4]])(a0);
        break;
    case 2:
        ((void (*)(u8*))D_800FFBFC_ovl35[(s8)a0[4]])(a0);
        break;
    case 3:
        ((void (*)(u8*))D_800FFC08_ovl35[(s8)a0[4]])(a0);
        break;
    case 4:
        ((void (*)(u8*))D_800FFC14_ovl35[(s8)a0[4]])(a0);
        break;
    case 5:
        ((void (*)(u8*))D_800FFC20_ovl35[(s8)a0[4]])(a0);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        ((void (*)(u8*))D_800FFC2C_ovl35[(s8)a0[4]])(a0);
        break;
    case 14:
        ((void (*)(u8*))D_800FFC38_ovl35[(s8)a0[4]])(a0);
        break;
    case 15:
        ((void (*)(u8*))D_800FFC44_ovl35[(s8)a0[4]])(a0);
        break;
    }
}

#define D_800FAE84_ovl09 D_800FF98C_ovl35
#define D_800FB664_ovl09 D_800FFC9C_ovl35
#define D_800FB666_ovl09 D_800FFC9E_ovl35
#define func_800F448C_ovl09 func_800FC998_ovl35
#define D_800FAE88_ovl09 D_800FF990_ovl35
#define D_800FB668_ovl09 D_800FFCA0_ovl35
#define func_800F46B4_ovl09 func_800FCBC0_ovl35
#include "shared/shots/func_800F448C_ovl09.c"
#undef func_800F448C_ovl09
#undef D_800FAE84_ovl09
#undef D_800FB664_ovl09
#undef D_800FB666_ovl09
#undef func_800F46B4_ovl09
