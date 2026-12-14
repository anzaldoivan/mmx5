#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"

#include "shared/class4/func_800EF8CC_ovl05.c"

#include "shared/class4/func_800EF93C_ovl05.c"

#define D_800EEBA0_ovl00 func_800EF99C_ovl05
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/class4/func_800EF9BC_ovl05.c"

#define D_800F4844_ovl05 D_800F52D4_ovl05

#define func_800EEA80_ovl05 func_800EFCE8_ovl05
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/class4/func_800EFD24_ovl05.c"

#define D_800EEBA0_ovl00 func_800EFE0C_ovl05
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800EFE2C_ovl05
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/class4/func_800EFE4C_ovl05.c"

#define D_8007BD4C D_800F5310_ovl05

#define func_800532E0 func_800EFF10_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800EFF4C_ovl05.c"

#define D_8007BD4C D_800F531C_ovl05

#define func_800532E0 func_800F009C_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F00D8_ovl05.c"

#define D_8007BD4C D_800F5328_ovl05

#define func_800532E0 func_800F0260_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F029C_ovl05.c"

#include "shared/class4/func_800F02E4_ovl05.c"

#include "shared/class4/func_800F0328_ovl05.c"

#include "shared/class4/func_800F0404_ovl05.c"

#define D_8007BD4C D_800F533C_ovl05

#define func_800532E0 func_800F0428_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F0464_ovl05.c"

#define func_800F0404_ovl05 func_800F04B8_ovl05
#include "shared/class4/func_800F0404_ovl05.c"
#undef func_800F0404_ovl05

#define D_8007BD4C D_800F5348_ovl05

#define func_800532E0 func_800F04DC_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F0518_ovl05.c"

#define D_8007BD4C D_800F5350_ovl05

#define func_800532E0 func_800F060C_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F0648_ovl05.c"

extern void func_800F08F8_ovl05(Class5Obj*, s32);

void func_800F0688_ovl05(Class5Obj* arg0) {
    if (arg0->unk45 == 1) {
        switch (D_1F80004C.obj0470->unk86) {
        case 1:
            set_animation(arg0, 8);
            break;
        case 0:
        case 2:
            set_animation(arg0, 7);
            break;
        case 3:
            set_animation(arg0, 9);
            break;
        case 4:
            arg0->base.unk5 = 2;
            arg0->base.unk6 = 0;
            break;
        }
        D_1F80004C.obj0470->unk86++;
    }
    if (arg0->unk45 == 2) {
        play_sound(0, 0x23, 0);
        func_800F08F8_ovl05(arg0, 2);
    }
}

#define D_8007BD4C D_800F5358_ovl05

#define func_800532E0 func_800F0780_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/class4/func_800F07BC_ovl05.c"
