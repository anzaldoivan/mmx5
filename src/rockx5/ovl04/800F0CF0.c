#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"

#define D_8007BD4C D_801014D8_ovl04

#define func_800532E0 func_800F0CF0_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl04/func_800F0D2C_ovl04.c"

#define D_8007BD4C D_801014E0_ovl04

#define func_800532E0 func_800F0D6C_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl04/func_800F0DA8_ovl04.c"

#define D_8007BD4C D_801014E8_ovl04

#define func_800532E0 func_800F0DE8_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl04/func_800F0E24_ovl04.c"

#define D_8007BD4C D_801014F4_ovl04

#define func_800532E0 func_800F0EA8_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl04/func_800F0EE4_ovl04.c"

#define D_8007BD4C D_80101500_ovl04

#define func_800532E0 func_800F1154_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F1190_ovl04(u8* o) {
    switch ((s8)o[2]) {
    case 0x10:
        *(s32*)(o + 0x20) = 0x5000;
        *(s32*)(o + 0x28) = 0x1000;
        *(s32*)(o + 0x24) = -0xA000;
        o[6] = 1;
        break;
    case 0x11:
        *(s32*)(o + 0x20) = 0x5000;
        *(s32*)(o + 0x28) = 0x1000;
        *(s32*)(o + 0x24) = 0;
        o[6] = 1;
        break;
    case 0x12:
        *(s32*)(o + 0x20) = 0x5000;
        *(s32*)(o + 0x28) = 0x1000;
        *(s32*)(o + 0x24) = 0xA000;
        o[6] = 1;
        break;
    case 0x20:
        *(s16*)(o + 0x7C) = 60;
        *(s32*)(o + 0x20) = 0x28000;
        *(s32*)(o + 0x28) = 0;
        *(s32*)(o + 0x24) = -0x14000;
        o[6] = 2;
        break;
    case 0x21:
        *(s32*)(o + 0x20) = 0x28000;
        *(s16*)(o + 0x7C) = 60;
        *(s32*)(o + 0x28) = 0;
        *(s32*)(o + 0x24) = 0;
        o[6] = 2;
        break;
    case 0x22:
        *(s16*)(o + 0x7C) = 60;
        *(s32*)(o + 0x20) = 0x28000;
        *(s32*)(o + 0x28) = 0;
        *(s32*)(o + 0x24) = 0x14000;
        o[6] = 2;
        break;
    }
    *(s32*)(o + 0x2C) = 0;
}

#define D_800EEBA0_ovl00 func_800F129C_ovl04
#define func_8002D720 apply_object_motion
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl04/func_800F12BC_ovl04.c"

#define D_8007BD4C D_8010150C_ovl04

#define func_800532E0 func_800F1304_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl04/func_800F1340_ovl04.c"

#define D_800EEBA0_ovl00 func_800F13F0_ovl04
#define func_8002D720 move_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
