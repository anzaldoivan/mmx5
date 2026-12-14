#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl10.h"
#include "mmx5/ovl26.h"
#include "mmx5/ovl28.h"

#define D_800EFA68_ovl21 D_800FDB44_ovl28

#define func_800EF26C_ovl21 func_800F1908_ovl28
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

#define D_800FB43C_ovl10 D_800FDB18_ovl28
#define D_800FB458_ovl10 D_800FDB34_ovl28
#define func_800F0068_ovl10 func_800F1954_ovl28
#define D_800FB45C_ovl10 D_800FDB38_ovl28
#define D_800FB474_ovl10 D_800FDB50_ovl28
#define func_800F0110_ovl10 func_800F19FC_ovl28
#include "shared/mains/func_800F0068_ovl10.c"
#undef func_800F0068_ovl10
#undef D_800FB43C_ovl10
#undef D_800FB458_ovl10
#undef func_800F0110_ovl10
#undef D_800FB45C_ovl10
#undef D_800FB474_ovl10

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F1A88_ovl28
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F01BC_ovl10 func_800F1AA8_ovl28
#include "shared/mains/func_800F01BC_ovl10.c"
#undef func_800F01BC_ovl10

#define D_800EEC60_ovl00 func_800F1B68_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F95A0_ovl26 D_800FDBA4_ovl28

#define func_800F1468_ovl26 func_800F1B70_ovl28
#define func_800F15AC_ovl26 func_800F1CB4_ovl28
#include "shared/mains/main_1D_ovl26.c"
#undef func_800F1468_ovl26
#undef D_800F95A0_ovl26
#undef func_800F15AC_ovl26

/* Standalone twin of func_800F15AC_ovl26: g_camera_x + 0x100. */

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F1DD4_ovl28(MainObj* o) {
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

#define func_800F17EC_ovl26 func_800F1EF4_ovl28
#include "shared/mains/func_800F17EC_ovl26.c"
#undef func_800F17EC_ovl26

#define D_800F4844_ovl05 D_800FDBBC_ovl28

#define func_800EEA80_ovl05 func_800F1FA4_ovl28
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F95CC_ovl26 D_800FDBD0_ovl28

#define func_800F18D8_ovl26 func_800F1FE0_ovl28
#include "shared/mains/func_800F18D8_ovl26.c"
#undef func_800F18D8_ovl26
#undef D_800F95CC_ovl26

#define D_800EEBA0_ovl00 func_800F20C8_ovl28
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F20E8_ovl28
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F1A00_ovl26 func_800F2108_ovl28
#include "shared/mains/func_800F1A00_ovl26.c"
#undef func_800F1A00_ovl26

#define D_8007BD4C D_800FDBE4_ovl28

#define func_800532E0 func_800F2150_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1A84_ovl26 func_800F218C_ovl28
#define func_800F1B38_ovl26 func_800F2240_ovl28
#define func_800F1B80_ovl26 func_800F2288_ovl28
#include "shared/mains/func_800F1A84_ovl26.c"
#undef func_800F1A84_ovl26
#undef func_800F1B38_ovl26
#undef func_800F1B80_ovl26

#define D_8007BD4C D_800FDBF0_ovl28

#define func_800532E0 func_800F22A8_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1BDC_ovl26 func_800F22E4_ovl28
#define D_800F95B0_ovl26 D_800FDBB4_ovl28
#define D_800F95B4_ovl26 D_800FDBB8_ovl28
#define func_800F1C98_ovl26 func_800F23A0_ovl28
#include "shared/mains/func_800F1BDC_ovl26.c"
#undef func_800F1BDC_ovl26
#undef func_800F1C98_ovl26
#undef D_800F95B0_ovl26
#undef D_800F95B4_ovl26

#define D_8007BD4C D_800FDC00_ovl28

#define func_800532E0 func_800F2450_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1D84_ovl26 func_800F248C_ovl28
#define func_800F1E54_ovl26 func_800F255C_ovl28
#include "shared/mains/func_800F1D84_ovl26.c"
#undef func_800F1D84_ovl26
#undef func_800F1E54_ovl26

#define D_800EEC60_ovl00 func_800F25D4_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
