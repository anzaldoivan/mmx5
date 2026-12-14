#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl27.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl26.h"

#define D_800EEBA0_ovl00 func_800F44CC_ovl27
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F44EC_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F4EC0_ovl05 D_800FD170_ovl27

#define func_800EF2C8_ovl05 func_800F44F4_ovl27
#include "shared/shots/func_800EF2C8_ovl05.c"
#undef func_800EF2C8_ovl05
#undef D_800F4EC0_ovl05

#define D_8007BD4C D_800FD298_ovl27

#define func_800532E0 func_800F4580_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800F4FC0_ovl05 D_800FD270_ovl27

#define func_800EF390_ovl05 func_800F45BC_ovl27
#include "shared/shots/func_800EF390_ovl05.c"
#undef func_800EF390_ovl05
#undef D_800F4FC0_ovl05

#define D_800F95A0_ovl26 D_800FD2DC_ovl27

#define func_800F1468_ovl26 func_800F4650_ovl27
#define func_800F15AC_ovl26 func_800F4794_ovl27
#include "shared/mains/main_1D_ovl26.c"
#undef func_800F1468_ovl26
#undef D_800F95A0_ovl26
#undef func_800F15AC_ovl26

/* Standalone twin of func_800F15AC_ovl26: g_camera_x + 0x100. */

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F48B4_ovl27(MainObj* o) {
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

#define func_800F17EC_ovl26 func_800F49D4_ovl27
#include "shared/mains/func_800F17EC_ovl26.c"
#undef func_800F17EC_ovl26

#define D_800F4844_ovl05 D_800FD2F4_ovl27

#define func_800EEA80_ovl05 func_800F4A84_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F95CC_ovl26 D_800FD308_ovl27

#define func_800F18D8_ovl26 func_800F4AC0_ovl27
#include "shared/mains/func_800F18D8_ovl26.c"
#undef func_800F18D8_ovl26
#undef D_800F95CC_ovl26

#define D_800EEBA0_ovl00 func_800F4BA8_ovl27
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F4BC8_ovl27
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F1A00_ovl26 func_800F4BE8_ovl27
#include "shared/mains/func_800F1A00_ovl26.c"
#undef func_800F1A00_ovl26

#define D_8007BD4C D_800FD31C_ovl27

#define func_800532E0 func_800F4C30_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1A84_ovl26 func_800F4C6C_ovl27
#define func_800F1B38_ovl26 func_800F4D20_ovl27
#define func_800F1B80_ovl26 func_800F4D68_ovl27
#include "shared/mains/func_800F1A84_ovl26.c"
#undef func_800F1A84_ovl26
#undef func_800F1B38_ovl26
#undef func_800F1B80_ovl26

#define D_8007BD4C D_800FD328_ovl27

#define func_800532E0 func_800F4D88_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1BDC_ovl26 func_800F4DC4_ovl27
#define D_800F95B0_ovl26 D_800FD2EC_ovl27
#define D_800F95B4_ovl26 D_800FD2F0_ovl27
#define func_800F1C98_ovl26 func_800F4E80_ovl27
#include "shared/mains/func_800F1BDC_ovl26.c"
#undef func_800F1BDC_ovl26
#undef func_800F1C98_ovl26
#undef D_800F95B0_ovl26
#undef D_800F95B4_ovl26

#define D_8007BD4C D_800FD338_ovl27

#define func_800532E0 func_800F4F30_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1D84_ovl26 func_800F4F6C_ovl27
#define func_800F1E54_ovl26 func_800F503C_ovl27
#include "shared/mains/func_800F1D84_ovl26.c"
#undef func_800F1D84_ovl26
#undef func_800F1E54_ovl26

#define D_800EEC60_ovl00 func_800F50B4_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/func_800F50BC_ovl27.c"

#define D_800F4844_ovl05 D_800FD410_ovl27

#define func_800EEA80_ovl05 func_800F5290_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FD470_ovl27

#define func_800EEA80_ovl05 func_800F52CC_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F5308_ovl27.c"

#define D_800EEBA0_ovl00 func_800F5424_ovl27
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F5444_ovl27
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/mains/func_800F5464_ovl27.c"

#define D_800FA778_ovl09 D_800FD43C_ovl27

void func_800F5A88_ovl27(X4_Obj*);
#define func_800EF37C_ovl09 func_800F54DC_ovl27
#define animate_object func_800F5A88_ovl27
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef animate_object
#undef D_800FA778_ovl09

#include "shared/mains/func_800F5524_ovl27.c"

#include "shared/mains/func_800F55A0_ovl27.c"

#define D_8007BD4C D_800FD448_ovl27

#define func_800532E0 func_800F5678_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F56B4_ovl27.c"

#include "shared/mains/func_800F572C_ovl27.c"

#define D_8007BD4C D_800FD450_ovl27

#define func_800532E0 func_800F5778_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F57B4_ovl27.c"

extern void func_800F5B44_ovl27(MainObj*, s32);
#include "shared/mains/func_800F5820_ovl27.c"

#define D_8007BD4C D_800FD458_ovl27

#define func_800532E0 func_800F58A8_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F58E4_ovl27.c"

extern void func_800F5B44_ovl27(MainObj*, s32);
#include "shared/mains/func_800F5950_ovl27.c"

#include "shared/mains/func_800F5C58_ovl27.c"

#include "shared/mains/func_800F5C88_ovl27.c"

#define D_800EEBA0_ovl00 func_800F5E64_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
