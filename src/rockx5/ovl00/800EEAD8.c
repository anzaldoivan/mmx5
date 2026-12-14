#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FA1FC_ovl00

#define func_800EEA80_ovl05 func_800EEAD8_ovl00
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/globals.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800EEB64_ovl00(EffectObj* arg0);

void func_800EEB14_ovl00(u8* arg0) {
    u8 v = (u8)g_checkpoint;

    arg0[5] = v;
    if ((s8)v >= 2) {
        arg0[5] = 1;
    }
    arg0[6] = 0;
    arg0[4]++;
    func_800EEB64_ovl00(arg0);
}

void func_800EEB64_ovl00(EffectObj* arg0) {
    D_800FA214_ovl00[*(signed char*)&arg0->base.unk5](arg0);
}
