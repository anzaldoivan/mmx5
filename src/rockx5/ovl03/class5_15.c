#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl03.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F9DCC_ovl03

#define func_800EEA80_ovl05 func_800F2B98_ovl03
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2BD4_ovl03(Class5Obj* obj) {
    u8* p;

    D_800F9DDC_ovl03[(s8)obj->base.unk5](obj);
    if (D_800FA238_ovl03.s != 0) {
        if (obj->unk47 == 14) {
            animate_object(obj);
        }
    } else {
        animate_object(obj);
    }
    ((s32(*)())is_on_screen)(obj);
    if (obj->base.unk2 != 0) {
        return;
    }
    if (g_Player.x_pos.i.hi < 0x1081) {
        return;
    }
    p = background_objects.u;
    if ((s8)p[0xAC] != 2) {
        p[0xAC] = 2;
        p[0xF4] = 1;
        p[0x57] = 0;
    }
}

#define D_800EEBA0_ovl00 func_800F2CA4_ovl03
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F2CC4_ovl03
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F2CE4_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
