#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define D_800F4844_ovl05 D_800FAB50_ovl09

#define func_800EEA80_ovl05 func_800F1464_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl09.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F14A0_ovl09(ShotObj* obj) {
    obj->unk5C = 4;
    obj->unk60 = 4;
    obj->base.on_screen = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk16 = 0;
    obj->unk68 = D_800FAB30_ovl09;
    obj->unk54.p = D_800FAB2C_ovl09;
    *(s32*)&obj->unk50 = 0;
    obj->unk58 = D_80074DA0;
    set_animation(obj, 2);
    obj->unk67 = 1;
    obj->ext.shot_12.unk8F = 0;
    obj->ext.shot_12.unk8C = 0x258;
    if (obj->unk15 == 0) {
        obj->unk20 = 0x10000;
        obj->unk15 = 0x40;
        obj->base.x_pos.i.hi += 0x38;
    } else {
        obj->unk20 = 0xFFFF0000;
        obj->unk15 = 0;
        obj->base.x_pos.i.hi -= 0x38;
    }
    obj->base.unk5 = 6;
    obj->unk24 = 0;
    obj->unk2C = 0x4200;
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
}

#define D_800EEBA0_ovl00 func_800F1584_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
