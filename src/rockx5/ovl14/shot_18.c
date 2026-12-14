#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl14.h"
#include "mmx5/ovl12.h"

void func_800F1078_ovl14(ShotObj* a0) {
    if (a0->ext.shot_18.unk84 == 0 && a0->unk70 == 0) {
        func_8002F8FC(a0);
    }
    a0->base.on_screen = 0;
    switch ((s8)(*(u8*)&a0->base.unk2)) {
    case 0:
        ((void (*)(u8*))D_800F2074_ovl14[(s8)a0->base.unk4])(a0);
        break;
    case 1:
        ((void (*)(u8*))D_800F2080_ovl14[(s8)a0->base.unk4])(a0);
        break;
    case 2:
    case 3:
        ((void (*)(u8*))D_800F208C_ovl14[(s8)a0->base.unk4])(a0);
        break;
    case 4:
        ((void (*)(u8*))D_800F2098_ovl14[(s8)a0->base.unk4])(a0);
        break;
    }
}

#define D_800EEBA0_ovl00 func_800F1164_ovl14
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F1184_ovl12 func_800F1184_ovl14
#define D_800F20C4_ovl12 D_800F2068_ovl14
#include "shared/shots/func_800F1184_ovl12.c"
#undef func_800F1184_ovl12
#undef D_800F20C4_ovl12

#define D_800EEBA0_ovl00 func_800F129C_ovl14
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800F20C8_ovl12 D_800F206C_ovl14
#define func_800F12BC_ovl12 func_800F12BC_ovl14
#define func_800F13BC_ovl12 func_800F13BC_ovl14
#include "shared/shots/func_800F12BC_ovl12.c"
#undef func_800F12BC_ovl12
#undef D_800F20C8_ovl12
#undef func_800F13BC_ovl12

#define D_800EEBA0_ovl00 func_800F1460_ovl14
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F1480_ovl12 func_800F1480_ovl14
#define D_800F20CC_ovl12 D_800F2070_ovl14
#define func_800F1554_ovl12 func_800F1554_ovl14
#include "shared/shots/func_800F1480_ovl12.c"
#undef func_800F1480_ovl12
#undef func_800F1554_ovl12
#undef D_800F20CC_ovl12

#define D_800EEBA0_ovl00 func_800F1608_ovl14
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
