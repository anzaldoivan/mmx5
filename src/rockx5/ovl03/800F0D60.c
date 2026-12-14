#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"
#include "mmx5/movement.h"

#define D_8007BD4C D_800F9A08_ovl03

#define func_800532E0 func_800F0D60_ovl03
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F07BC_ovl05 func_800F0D9C_ovl03
#include "shared/class4/func_800F07BC_ovl05.c"
#undef func_800F07BC_ovl05

extern void func_800F0ED8_ovl03(u8*, u8);

void func_800F0DE0_ovl03(Class5Obj* arg0) {
    if (arg0->unk45 == 1) {
        switch (D_1F80004C.obj0470->unk86) {
        case 1:
            set_animation(arg0, 0xC);
            break;
        case 0:
        case 2:
            set_animation(arg0, 0xB);
            break;
        case 3:
            set_animation(arg0, 0xD);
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
        func_800F0ED8_ovl03(arg0, 1);
    }
}

#define D_800F524C_ovl05 D_800F98FC_ovl03
#define func_800F08F8_ovl05 func_800F0ED8_ovl03
#define func_800F0990_ovl05 func_800F0F70_ovl03
#include "shared/ovl05/func_800F08F8_ovl05.c"
#undef func_800F08F8_ovl05
#undef D_800F524C_ovl05
#undef func_800F0990_ovl05

#define D_800EEC60_ovl00 func_800F0FA0_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F5360_ovl05 D_800F9A10_ovl03
#define D_800F5364_ovl05 D_800F9A14_ovl03
#define D_800F5368_ovl05 D_800F9A18_ovl03
#define D_800F536C_ovl05 D_800F9A1C_ovl03
#define D_800F5370_ovl05 D_800F9A20_ovl03
#define func_800F09C8_ovl05 func_800F0FA8_ovl03
#define D_800F5374_ovl05 D_800F9A24_ovl03
#define D_800F538C_ovl05 D_800F9A3C_ovl03
#define func_800F0BCC_ovl05 func_800F11AC_ovl03
#define func_800F0FFC_ovl05 func_800F15DC_ovl03
#define func_800F103C_ovl05 func_800F161C_ovl03
#define func_800F0CDC_ovl05 func_800F12BC_ovl03
#include "shared/ovl05/func_800F09C8_ovl05.c"
#undef func_800F09C8_ovl05
#undef D_800F5360_ovl05
#undef D_800F5364_ovl05
#undef D_800F5368_ovl05
#undef D_800F536C_ovl05
#undef D_800F5370_ovl05
#undef func_800F0BCC_ovl05
#undef D_800F5374_ovl05
#undef D_800F538C_ovl05
#undef func_800F0CDC_ovl05
