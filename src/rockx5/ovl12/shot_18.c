#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl12.h"

void func_800F1078_ovl12(ShotObj* a0) {
    if (a0->ext.shot_18.unk84 == 0 && a0->unk70 == 0) {
        func_8002F8FC(a0);
    }
    a0->base.on_screen = 0;
    switch ((s8)(*(u8*)&a0->base.unk2)) {
    case 0:
        ((void (*)(u8*))D_800F20D0_ovl12[(s8)a0->base.unk4])(a0);
        break;
    case 1:
        ((void (*)(u8*))D_800F20DC_ovl12[(s8)a0->base.unk4])(a0);
        break;
    case 2:
    case 3:
        ((void (*)(u8*))D_800F20E8_ovl12[(s8)a0->base.unk4])(a0);
        break;
    case 4:
        ((void (*)(u8*))D_800F20F4_ovl12[(s8)a0->base.unk4])(a0);
        break;
    }
}

#define D_800EEBA0_ovl00 func_800F1164_ovl12
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800F1184_ovl12.c"

#define D_800EEBA0_ovl00 func_800F129C_ovl12
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800F12BC_ovl12.c"

#define D_800EEBA0_ovl00 func_800F1460_ovl12
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800F1480_ovl12.c"

#define D_800EEBA0_ovl00 func_800F1608_ovl12
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
