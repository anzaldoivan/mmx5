#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl34.h"

#define func_800FD6AC_ovl07 func_800FDA74_ovl34
#define func_800FEC84_ovl07 func_800FF04C_ovl34
#define D_8010201A_ovl07 D_80100166_ovl34
#define D_8010201C_ovl07 D_80100168_ovl34
#define D_8010201E_ovl07 D_8010016A_ovl34
#define D_80102020_ovl07 D_8010016C_ovl34
#define D_80102022_ovl07 D_8010016E_ovl34
#define D_80102024_ovl07 D_80100170_ovl34
#define func_800FD788_ovl07 func_800FDB50_ovl34
#define D_80101DFC_ovl07 D_800FFFC0_ovl34
#include "shared/ovl07/func_800FD6AC_ovl07.c"
#undef func_800FD6AC_ovl07
#undef func_800FEC84_ovl07
#undef D_8010201A_ovl07
#undef D_8010201C_ovl07
#undef D_8010201E_ovl07
#undef D_80102020_ovl07
#undef D_80102022_ovl07
#undef D_80102024_ovl07
#undef func_800FD788_ovl07
#undef D_80101DFC_ovl07

#define D_800F4844_ovl05 D_80100008_ovl34

#define func_800EEA80_ovl05 func_800FDC28_ovl34
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_80101E54_ovl07 D_80100018_ovl34

#define func_800FD89C_ovl07 func_800FDC64_ovl34
#include "shared/shots/func_800FD89C_ovl07.c"
#undef func_800FD89C_ovl07
#undef D_80101E54_ovl07

#define D_800EEBA0_ovl00 func_800FDD68_ovl34
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800FD9C0_ovl07 func_800FDD88_ovl34
#define D_80101E80_ovl07 D_80100044_ovl34
#define func_800FDA54_ovl07 func_800FDE1C_ovl34
#include "shared/shots/shot_0C_ovl07.c"
#undef func_800FD9C0_ovl07
#undef func_800FDA54_ovl07
#undef D_80101E80_ovl07

#define func_800FDAE0_ovl07 func_800FDEA8_ovl34
#include "shared/shots/func_800FDAE0_ovl07.c"
#undef func_800FDAE0_ovl07

extern s32 func_800FEF10_ovl34(ShotObj*, u8);

void func_800FDEC8_ovl34(ShotObj* e) {
    s32 r;
    u8* p;
    s32 t;

    animate_object(e);
    move_object(e);
    r = func_800FEF10_ovl34(e, 1);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FFFA4_ovl34[e->ext.shot_0C.unk8C][5];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FFFA4_ovl34[e->ext.shot_0C.unk8C][1];
        e->base.unk6 = 0;
        e->base.unk5 = t;
        p = (u8*)e->unk68;
        {
            s32 v = e->base.y_pos.u.hi;
            e->base.y_pos.u.hi =
                (-(e->base.y_pos.u.hi + (signed char)p[1] + p[3]) & 0xF) + v;
        }
        break;
    }
}

#define D_80101E88_ovl07 D_8010004C_ovl34
#define func_800FDBC0_ovl07 func_800FDF88_ovl34
#define func_800FDC4C_ovl07 func_800FE014_ovl34
#define D_80101DE0_ovl07 D_800FFFA4_ovl34
#define func_800FEB48_ovl07 func_800FEF10_ovl34
#define func_800FDC6C_ovl07 func_800FE034_ovl34
#define D_80101E90_ovl07 D_80100054_ovl34
#define func_800FDD28_ovl07 func_800FE0F0_ovl34
#define func_800FDDB4_ovl07 func_800FE17C_ovl34
#define func_800FDDD4_ovl07 func_800FE19C_ovl34
#define D_80101E98_ovl07 D_8010005C_ovl34
#define func_800FDE94_ovl07 func_800FE25C_ovl34
#define func_800FDF20_ovl07 func_800FE2E8_ovl34
#include "shared/shots/func_800FDBC0_ovl07.c"
#undef func_800FDBC0_ovl07
#undef D_80101E88_ovl07
#undef func_800FDC4C_ovl07
#undef func_800FDC6C_ovl07
#undef D_80101DE0_ovl07
#undef func_800FEB48_ovl07
#undef func_800FDD28_ovl07
#undef D_80101E90_ovl07
#undef func_800FDDB4_ovl07
#undef func_800FDDD4_ovl07
#undef func_800FDE94_ovl07
#undef D_80101E98_ovl07
#undef func_800FDF20_ovl07

#define D_8007BD4C D_80100064_ovl34

#define func_800532E0 func_800FE3C4_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE038_ovl07 func_800FE400_ovl34
#include "shared/shots/func_800FE038_ovl07.c"
#undef func_800FE038_ovl07

#define func_800FD530_ovl07 func_800FD8F8_ovl34
#define func_800FE04C_ovl07 func_800FE414_ovl34
#define D_80101DB8_ovl07 D_800FFF7C_ovl34
#define D_80101DC4_ovl07 D_800FFF88_ovl34
#define D_80101DD0_ovl07 D_800FFF94_ovl34
#define func_800FE130_ovl07 func_800FE4F8_ovl34
#define func_800FE1E8_ovl07 func_800FE5B0_ovl34
#include "shared/shots/func_800FE04C_ovl07.c"
#undef func_800FE04C_ovl07
#undef func_800FD530_ovl07
#undef func_800FE130_ovl07
#undef D_80101DB8_ovl07
#undef D_80101DC4_ovl07
#undef D_80101DD0_ovl07
#undef func_800FE1E8_ovl07

#define D_8007BD4C D_80100074_ovl34

#define func_800532E0 func_800FE618_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE28C_ovl07 func_800FE654_ovl34
#include "shared/shots/func_800FE28C_ovl07.c"
#undef func_800FE28C_ovl07

#define func_800FD530_ovl07 func_800FD8F8_ovl34
#define func_800FE2A4_ovl07 func_800FE66C_ovl34
#define D_80101DB8_ovl07 D_800FFF7C_ovl34
#define D_80101DC4_ovl07 D_800FFF88_ovl34
#define D_80101DD0_ovl07 D_800FFF94_ovl34
#define func_800FE388_ovl07 func_800FE750_ovl34
#define func_800FE440_ovl07 func_800FE808_ovl34
#include "shared/shots/func_800FE2A4_ovl07.c"
#undef func_800FE2A4_ovl07
#undef func_800FD530_ovl07
#undef func_800FE388_ovl07
#undef D_80101DB8_ovl07
#undef D_80101DC4_ovl07
#undef D_80101DD0_ovl07
#undef func_800FE440_ovl07

#define D_8007BD4C D_80100084_ovl34

#define func_800532E0 func_800FE870_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE038_ovl07 func_800FE8AC_ovl34
#include "shared/shots/func_800FE038_ovl07.c"
#undef func_800FE038_ovl07

#define func_800FD530_ovl07 func_800FD8F8_ovl34
#define func_800FE4F8_ovl07 func_800FE8C0_ovl34
#define D_80101DB8_ovl07 D_800FFF7C_ovl34
#define D_80101DC4_ovl07 D_800FFF88_ovl34
#define D_80101DD0_ovl07 D_800FFF94_ovl34
#define func_800FE5DC_ovl07 func_800FE9A4_ovl34
#define func_800FE690_ovl07 func_800FEA58_ovl34
#include "shared/shots/func_800FE4F8_ovl07.c"
#undef func_800FE4F8_ovl07
#undef func_800FD530_ovl07
#undef func_800FE5DC_ovl07
#undef D_80101DB8_ovl07
#undef D_80101DC4_ovl07
#undef D_80101DD0_ovl07
#undef func_800FE690_ovl07

#define D_8007BD4C D_80100094_ovl34

#define func_800532E0 func_800FEAC0_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE28C_ovl07 func_800FEAFC_ovl34
#include "shared/shots/func_800FE28C_ovl07.c"
#undef func_800FE28C_ovl07

#define func_800FD530_ovl07 func_800FD8F8_ovl34
#define func_800FE74C_ovl07 func_800FEB14_ovl34
#define D_80101DB8_ovl07 D_800FFF7C_ovl34
#define D_80101DC4_ovl07 D_800FFF88_ovl34
#define D_80101DD0_ovl07 D_800FFF94_ovl34
#define func_800FE830_ovl07 func_800FEBF8_ovl34
#define func_800FE8E4_ovl07 func_800FECAC_ovl34
#include "shared/shots/func_800FE74C_ovl07.c"
#undef func_800FE74C_ovl07
#undef func_800FD530_ovl07
#undef func_800FE830_ovl07
#undef D_80101DB8_ovl07
#undef D_80101DC4_ovl07
#undef D_80101DD0_ovl07
#undef func_800FE8E4_ovl07

#define D_8007BD4C D_801000A4_ovl34

#define func_800532E0 func_800FED14_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FE988_ovl07 func_800FED50_ovl34
#define func_800FEBCC_ovl07 func_800FEF94_ovl34
#define func_800FE9A0_ovl07 func_800FED68_ovl34
#include "shared/shots/func_800FE988_ovl07.c"
#undef func_800FE988_ovl07
#undef func_800FE9A0_ovl07
#undef func_800FEBCC_ovl07

#define D_800EEC60_ovl00 func_800FEDE0_ovl34
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
