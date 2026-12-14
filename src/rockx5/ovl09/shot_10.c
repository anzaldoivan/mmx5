#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F4354_ovl09(ShotObj* a0) {
    if (a0->ext.shot_10.unk84 == 0 && a0->unk70 == 0) {
        func_8002F8FC(a0);
    }
    a0->base.on_screen = 0;
    switch ((s8)(*(u8*)&a0->base.unk2)) {
    case 1:
        ((void (*)(u8*))D_800FB0E8_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 2:
        ((void (*)(u8*))D_800FB0F4_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 3:
        ((void (*)(u8*))D_800FB100_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 4:
        ((void (*)(u8*))D_800FB10C_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 5:
        ((void (*)(u8*))D_800FB118_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        ((void (*)(u8*))D_800FB124_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 14:
        ((void (*)(u8*))D_800FB130_ovl09[(s8)a0->base.unk4])(a0);
        break;
    case 15:
        ((void (*)(u8*))D_800FB13C_ovl09[(s8)a0->base.unk4])(a0);
        break;
    }
}

#include "shared/shots/func_800F448C_ovl09.c"
