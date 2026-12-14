#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

#define func_800EFCF4_ovl29 func_800F145C_ovl26
#include "shared/ovl29/func_800EFCF4_ovl29.c"
#undef func_800EFCF4_ovl29

#include "shared/mains/main_1D_ovl26.c"

/* Standalone twin of func_800F15AC_ovl26: g_camera_x + 0x100. */

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F16CC_ovl26(MainObj* o) {
    if (ABS(g_Player.y_pos.i.hi - o->base.y_pos.i.hi) >= 4) {
        if (g_Player.y_pos.i.hi >= o->base.y_pos.i.hi) {
            o->y_speed = -0x10000;
        } else {
            o->y_speed = 0x10000;
        }
    } else {
        o->y_speed = 0;
    }
    move_object(o);
    o->base.x_pos.i.hi = g_camera_x + 0x100;
    if (--o->ext.main_17.unk7C == -1) {
        o->base.unk5 = 4;
        o->base.unk6 = 0;
    }
    if (ABS(g_Player.x_pos.i.hi - o->base.x_pos.i.hi) < 0x21) {
        o->base.unk6 = 0;
    }
}
#undef ABS

#include "shared/mains/func_800F17EC_ovl26.c"

#define D_800F4844_ovl05 D_800F95B8_ovl26

#define func_800EEA80_ovl05 func_800F189C_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F18D8_ovl26.c"

#define D_800EEBA0_ovl00 func_800F19C0_ovl26
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F19E0_ovl26
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/mains/func_800F1A00_ovl26.c"

#define D_8007BD4C D_800F95E0_ovl26

#define func_800532E0 func_800F1A48_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F1A84_ovl26.c"

#define D_8007BD4C D_800F95EC_ovl26

#define func_800532E0 func_800F1BA0_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F1BDC_ovl26.c"

#define D_8007BD4C D_800F95FC_ovl26

#define func_800532E0 func_800F1D48_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F1D84_ovl26.c"

#define D_800EEC60_ovl00 func_800F1ECC_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
