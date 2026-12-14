#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

#define D_800F4844_ovl05 D_800FA4CC_ovl26

#define func_800EEA80_ovl05 func_800F7408_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl26.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F7444_ovl26(ShotObj* obj) {
    if (((signed char*)obj->ext.shot_20.unk7C)[4] == 2) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 2;
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        animate_object(obj);
        D_800FA4D8_ovl26[(signed char)obj->base.unk5](obj);
    }
    damage_player(obj);
    obj->base.on_screen = 1;
}

#define D_800EEBA0_ovl00 func_800F74D8_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
