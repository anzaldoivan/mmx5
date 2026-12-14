#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/class4.h"

#define D_800EFA68_ovl21 D_8007B5A0

#define func_800EF26C_ovl21 func_8004EE30
#include "shared/class4/func_800EF26C_ovl21.c"
#include "mmx5/class4.h"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

void func_8004EE7C(Class4Obj* p) {
    s32 t;

    p->base.active = 1;
    p->ext.class4_3E.unk14 = -1;
    p->ext.class4_3E.unk15 = 0;
    t = (*(u8*)&p->base.unk2) & 0xF;
    switch (t) {
    case 0: {
        s32 x;
        p->ext.class4_3E.unk16 = 2;
        x = D_801F3018;
        p->ext.class4_3E.unk40 = 0x1F00;
        p->ext.class4_3E.unk42 = 0x7800;
        p->ext.class4_3E.unk3C = x + 0x801F3000;
        p->ext.class4_3E.unk47 = g_mode_step;
        p->base.unk5 = 0;
        break;
    }
    case 1: {
        s32 x;
        p->ext.class4_3E.unk16 = 2;
        x = D_801F300C;
        p->ext.class4_3E.unk40 = 0x1D00;
        p->ext.class4_3E.unk42 = 0x780A;
        p->ext.class4_3E.unk47 = t;
        p->base.unk5 = t;
        p->ext.class4_3E.unk3C = x + 0x801F3000;
        break;
    }
    case 2: {
        s32 x;
        p->ext.class4_3E.unk16 = t;
        x = D_801F300C;
        p->ext.class4_3E.unk40 = 0x1D00;
        p->ext.class4_3E.unk42 = 0x780A;
        p->ext.class4_3E.unk47 = 0x32;
        p->base.unk5 = t;
        p->ext.class4_3E.unk3C = x + 0x801F3000;
        break;
    }
    }
    p->base.unk4++;
}

void func_8004EF88(Class4Obj* arg0) {
    D_8007B5B4[(signed char)arg0->base.unk5](arg0);
    if ((signed char)arg0->base.unk4 == 1) {
        is_on_screen(arg0);
    }
}
