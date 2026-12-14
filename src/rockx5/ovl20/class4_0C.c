#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl20.h"

#define D_800F4844_ovl05 D_800F5458_ovl20

#define func_800EEA80_ovl05 func_800F24EC_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2528_ovl20(Class4Obj* arg0) {
    if ((*(s32*)g_playthrough_state.u & 0xFFFF00) == 0x400) {
        arg0->base.unk4--;
    }
}
