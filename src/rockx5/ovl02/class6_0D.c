#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F47AC_ovl02

#define func_800EEA80_ovl05 func_800F2DB4_ovl02
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2DF0_ovl02(Class6Obj* p) {
    s32 t;
    s32 c;

    c = 0xF0;
    p->ext.class6_0D.unk2A = c;
    p->ext.class6_0D.unk32 = c;
    c = p->base.unk4;
    t = -1;
    p->ext.class6_0D.unk37 = t;
    t = 0x140;
    p->ext.class6_0D.unk1E = t;
    p->ext.class6_0D.unk26 = t;
    t = 0x7FFF;
    p->ext.class6_0D.unk34 = t;
    t = 0x20;
    p->base.x_pos.i.hi = 0;
    p->base.y_pos.i.hi = 0;
    p->ext.class6_0D.unk16 = 0;
    p->ext.class6_0D.unk1A = 0;
    p->ext.class6_0D.unk22 = 0;
    p->ext.class6_0D.unk2E = 0;
    p->ext.class6_0D.unk36 = t;
    c++;
    p->base.unk4 = c;
}

void func_80032CEC();

void func_800F2E48_ovl02(Class6Obj* a0) {
    u16 c;

    if (g_Player.dark_hold_state != 0 || D_8009A24C[0].unk3 == 0 ||
        (c = (s8)g_report_kind) == 0) {
        a0->base.on_screen = 0;
    } else {
        a0->ext.class6_0D.unk34 = c | (c << 5) | (c << 10);
        func_80032CEC();
    }
}

#define D_800EEBA0_ovl00 func_800F2EB8_ovl02
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
