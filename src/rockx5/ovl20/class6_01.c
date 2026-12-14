#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl20.h"

#define D_800F4844_ovl05 D_800F5600_ovl20

#define func_800EEA80_ovl05 func_800F2E60_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl20.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_80032CEC();

void func_800F2E9C_ovl20(Class6Obj* obj) {
    u8 t;

    t = (*(u8*)&obj->base.unk2);
    obj->ext.class6_01.unk37 = 1;
    obj->base.x_pos.i.hi = D_800F55D8_ovl20[t & 0xF][0];
    obj->base.y_pos.i.hi = D_800F55D8_ovl20[t & 0xF][1];
    obj->ext.class6_01.unk16 = 0;
    obj->ext.class6_01.unk1A = 0;
    obj->ext.class6_01.unk1E = 0x40;
    obj->ext.class6_01.unk22 = 0;
    obj->ext.class6_01.unk26 = 0x40;
    obj->ext.class6_01.unk2A = 0x30;
    obj->ext.class6_01.unk2E = 0;
    obj->ext.class6_01.unk32 = 0x30;
    if ((s8)t >= 0x10) {
        obj->ext.class6_01.unk34 = 0x294A;
        obj->ext.class6_01.unk36 = 5;
        obj->base.unk5 = 1;
    } else {
        obj->ext.class6_01.unk34 = 0x7FFF;
        obj->ext.class6_01.unk36 = 0x20;
        obj->base.unk5 = 0;
        func_80032CEC(obj);
    }
    obj->base.unk2 = (*(u8*)&obj->base.unk2) & 0xF;
    obj->base.unk4 = obj->base.unk4 + 1;
}

#define D_800FA214_ovl00 D_800F5614_ovl20

#define func_800EEB64_ovl00 func_800F2F74_ovl20
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
