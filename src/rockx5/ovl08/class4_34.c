#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl08.h"

#define D_800F4844_ovl05 D_800F3FF4_ovl08

#define func_800EEA80_ovl05 func_800F2FAC_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2FE8_ovl08(Class4Obj* obj) {
    set_animation(obj, 4);
    obj->ext.class4_34.unk16 = 0x20;
    obj->base.on_screen = 0;
    obj->ext.class4_34.unk15 = 0;
    obj->base.unk4 = 1;
    obj->base.unk5 = 0;
    obj->base.unk6 = 0;
}

void func_800F3030_ovl08(Class4Obj* a0) {
    u8* p = a0->ext.class4_34.unk50;

    if (((s8*)p)[4] == 2) {
        a0->base.unk4 = 2;
        a0->base.unk5 = 0;
        a0->base.on_screen = 0;
    } else {
        a0->base.x_pos.i.hi = *(s16*)(p + 0xA);
        a0->base.y_pos.i.hi = *(s16*)(p + 0xE) - 0xA8;
        func_8002D9EC(a0, 0x20, 0x20);
        if ((*(s8*)&a0->base.on_screen) == 0) {
            a0->base.on_screen = p[3];
        }
    }
}

#define D_800EEBA0_ovl00 func_800F30BC_ovl08
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
