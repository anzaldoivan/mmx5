#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"

#include "shared/mains/func_800EFDEC_ovl03.c"

#define D_800EEBA0_ovl00 func_800EFF74_ovl03
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800EFF94_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F52B4_ovl05 D_800F9964_ovl03
#define D_800F52EC_ovl05 D_800F999C_ovl03
#define func_800F0990_ovl05 func_800F0F70_ovl03
#define func_800EF9BC_ovl05 func_800EFF9C_ovl03
#define func_800EFB28_ovl05 func_800F0108_ovl03
#define D_800F52C8_ovl05 D_800F9978_ovl03
#define func_800EFBFC_ovl05 func_800F01DC_ovl03
#include "shared/class4/func_800EF9BC_ovl05.c"
#undef func_800EF9BC_ovl05
#undef D_800F52B4_ovl05
#undef D_800F52EC_ovl05
#undef func_800F0990_ovl05
#undef func_800EFB28_ovl05
#undef func_800EFBFC_ovl05
#undef D_800F52C8_ovl05

#define D_800F4844_ovl05 D_800F9984_ovl03

#define func_800EEA80_ovl05 func_800F02C8_ovl03
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F524C_ovl05 D_800F98FC_ovl03
#define D_800F52BC_ovl05 D_800F996C_ovl03
#define D_800F52C4_ovl05 D_800F9974_ovl03
#define D_800F52CC_ovl05 D_800F997C_ovl03
#define func_800F0990_ovl05 func_800F0F70_ovl03

#define func_800EFD24_ovl05 func_800F0304_ovl03
#include "shared/class4/func_800EFD24_ovl05.c"
#undef func_800EFD24_ovl05
#undef D_800F524C_ovl05
#undef D_800F52BC_ovl05
#undef D_800F52C4_ovl05
#undef D_800F52CC_ovl05
#undef func_800F0990_ovl05

#define D_800EEBA0_ovl00 func_800F03EC_ovl03
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F040C_ovl03
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800F52B4_ovl05 D_800F9964_ovl03
#define func_800EFE4C_ovl05 func_800F042C_ovl03
#define func_800EFE98_ovl05 func_800F0478_ovl03
#include "shared/class4/func_800EFE4C_ovl05.c"
#undef func_800EFE4C_ovl05
#undef D_800F52B4_ovl05
#undef func_800EFE98_ovl05

#define D_8007BD4C D_800F99C0_ovl03

#define func_800532E0 func_800F04F0_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800F52C4_ovl05 D_800F9974_ovl03
#define D_800F52C8_ovl05 D_800F9978_ovl03
#define func_800EFF4C_ovl05 func_800F052C_ovl03
#define func_800EFFCC_ovl05 func_800F05AC_ovl03
#include "shared/class4/func_800EFF4C_ovl05.c"
#undef func_800EFF4C_ovl05
#undef D_800F52C4_ovl05
#undef D_800F52C8_ovl05
#undef func_800EFFCC_ovl05

#define D_8007BD4C D_800F99CC_ovl03

#define func_800532E0 func_800F067C_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800F52D0_ovl05 D_800F9980_ovl03
#define func_800F00D8_ovl05 func_800F06B8_ovl03
#define D_800F52CC_ovl05 D_800F997C_ovl03
#define func_800F0138_ovl05 func_800F0718_ovl03
#define func_800F01DC_ovl05 func_800F07BC_ovl03
#include "shared/class4/func_800F00D8_ovl05.c"
#undef func_800F00D8_ovl05
#undef D_800F52D0_ovl05
#undef func_800F0138_ovl05
#undef func_800F01DC_ovl05
#undef D_800F52CC_ovl05

#define D_8007BD4C D_800F99D8_ovl03

#define func_800532E0 func_800F0840_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F029C_ovl05 func_800F087C_ovl03
#include "shared/class4/func_800F029C_ovl05.c"
#undef func_800F029C_ovl05

#define func_800F02E4_ovl05 func_800F08C4_ovl03
#include "shared/class4/func_800F02E4_ovl05.c"
#undef func_800F02E4_ovl05

#define func_800F0328_ovl05 func_800F0908_ovl03
#define D_800F52C8_ovl05 D_800F9978_ovl03
#define func_800F038C_ovl05 func_800F096C_ovl03
#include "shared/class4/func_800F0328_ovl05.c"
#undef func_800F0328_ovl05
#undef func_800F038C_ovl05
#undef D_800F52C8_ovl05

#define func_800F0404_ovl05 func_800F09E4_ovl03
#include "shared/class4/func_800F0404_ovl05.c"
#undef func_800F0404_ovl05

#define D_8007BD4C D_800F99EC_ovl03

#define func_800532E0 func_800F0A08_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0464_ovl05 func_800F0A44_ovl03
#include "shared/class4/func_800F0464_ovl05.c"
#undef func_800F0464_ovl05

#define func_800F0404_ovl05 func_800F0A98_ovl03
#include "shared/class4/func_800F0404_ovl05.c"
#undef func_800F0404_ovl05

#define D_8007BD4C D_800F99F8_ovl03

#define func_800532E0 func_800F0ABC_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0518_ovl05 func_800F0AF8_ovl03
#define D_800F52BC_ovl05 D_800F996C_ovl03
#define D_800F52C0_ovl05 D_800F9970_ovl03
#define func_800F08F8_ovl05 func_800F0ED8_ovl03
#define func_800F055C_ovl05 func_800F0B3C_ovl03
#include "shared/class4/func_800F0518_ovl05.c"
#undef func_800F0518_ovl05
#undef func_800F055C_ovl05
#undef D_800F52BC_ovl05
#undef D_800F52C0_ovl05
#undef func_800F08F8_ovl05

#define D_8007BD4C D_800F9A00_ovl03

#define func_800532E0 func_800F0BEC_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F0648_ovl05 func_800F0C28_ovl03
#include "shared/class4/func_800F0648_ovl05.c"
#undef func_800F0648_ovl05

extern void func_800F0ED8_ovl03(Class5Obj*, s32);

void func_800F0C68_ovl03(Class5Obj* arg0) {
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
        func_800F0ED8_ovl03(arg0, 2);
    }
}
