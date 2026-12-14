#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl34.h"

#define D_800F4844_ovl05 D_80101E44_ovl07

#define func_800EEA80_ovl05 func_800FD860_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800FD89C_ovl07.c"

#define D_800EEBA0_ovl00 func_800FD9A0_ovl07
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/shot_0C_ovl07.c"

#include "shared/shots/func_800FDAE0_ovl07.c"

extern s32 func_800FEB48_ovl07(ShotObj*, u8);

void func_800FDB00_ovl07(ShotObj* e) {
    s32 r;
    u16 t;
    s32 y;
    u8* p;

    animate_object(e);
    move_object(e);
    r = func_800FEB48_ovl07(e, 1);
    switch (r) {
    case 2:
        e->base.unk5 = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][5];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_80101DE0_ovl07[e->ext.shot_0C.unk8C][1];
        e->base.unk6 = 0;
        e->base.unk5 = t;
        p = (u8*)e->unk68;
        y = e->base.y_pos.u.hi;
        e->base.y_pos.u.hi =
            (-(e->base.y_pos.u.hi + (signed char)p[1] + p[3]) & 0xF) + y;
        break;
    }
}

#define D_800FFFA4_ovl34 D_80101DE0_ovl07
#define func_800FEF10_ovl34 func_800FEB48_ovl07
#define func_800FE308_ovl34 func_800FDF40_ovl07
#include "shared/shots/func_800FDBC0_ovl07.c"
#undef func_800FE308_ovl34
#undef D_800FFFA4_ovl34
#undef func_800FEF10_ovl34

#define D_8007BD4C D_80101EA0_ovl07

#define func_800532E0 func_800FDFFC_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FE038_ovl07.c"

#include "shared/shots/func_800FE04C_ovl07.c"

#define D_8007BD4C D_80101EB0_ovl07

#define func_800532E0 func_800FE250_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FE28C_ovl07.c"

#include "shared/shots/func_800FE2A4_ovl07.c"

#define D_8007BD4C D_80101EC0_ovl07

#define func_800532E0 func_800FE4A8_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE038_ovl07 func_800FE4E4_ovl07
#include "shared/shots/func_800FE038_ovl07.c"
#undef func_800FE038_ovl07

#include "shared/shots/func_800FE4F8_ovl07.c"

#define D_8007BD4C D_80101ED0_ovl07

#define func_800532E0 func_800FE6F8_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE28C_ovl07 func_800FE734_ovl07
#include "shared/shots/func_800FE28C_ovl07.c"
#undef func_800FE28C_ovl07

#include "shared/shots/func_800FE74C_ovl07.c"

#define D_8007BD4C D_80101EE0_ovl07

#define func_800532E0 func_800FE94C_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/shots/func_800FE988_ovl07.c"

#define D_800EEC60_ovl00 func_800FEA18_ovl07
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
