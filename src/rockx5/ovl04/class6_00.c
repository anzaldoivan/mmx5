#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_80100E50_ovl04

#define func_800EEA80_ovl05 func_800EF668_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_8002C1C8(void);
extern void func_800EF76C_ovl04(EffectObj* arg0);

void func_800EF6A4_ovl04(Class6Obj* arg0) {
    u8* gm = g_playthrough_state.u;
    u8 t;

    if (((s8*)gm)[0x1D] >= 6) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        t = 2;
        arg0->base.unk4 = t;
    } else {
        arg0->base.unk4++;
        t = gm[0x1D];
        arg0->base.unk5 = t;
        arg0->base.unk6 = 0;
        arg0->base.unk7 = 0;
        func_800EF76C_ovl04(arg0);
    }
    arg0->ext.class6_00.unk1D = random_byte() % 121 + 120;
}

#define D_800FA214_ovl00 D_80100DA4_ovl04

#define func_800EEB64_ovl00 func_800EF76C_ovl04
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
