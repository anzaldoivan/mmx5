#include "types.h"
#include "mmx5/object.h"
#include "mmx5/class6.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_8007BA94

#define func_800EEA80_ovl05 func_80051E00
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern s32 func_8002DFB0(void);

void func_80051E3C(Class6Obj* p) {
    p->ext.class6_04.unk36 = 0;
    if ((*(s8*)&p->base.id) != 4) {
        p->ext.class6_04.unk34 = 0x7FFF;
        p->base.active |= 0x81;
    } else {
        p->ext.class6_04.unk34 = 2;
        p->base.active |= 0x82;
    }
    p->ext.class6_04.unk37 = 0;
    p->ext.class6_04.unk38 = p->base.x_pos.i.lo;
    p->ext.class6_04.unk3A = func_8002DFB0() % 3;
    p->ext.class6_04.unk14 = 0;
    p->ext.class6_04.unk18 = 0;
    p->base.unk4++;
}

void func_80032CEC();

void func_80051EE0(Class6Obj* a0) {
    if (--a0->ext.class6_04.unk3B == 0xFF) {
        a0->base.unk4++;
        func_80032CEC();
    }
}
