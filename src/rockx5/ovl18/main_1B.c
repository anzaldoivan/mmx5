#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl18.h"
#include "mmx5/ovl02.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/title.h"
#include "include_asm.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define func_800F2974_ovl02 func_800F3BE4_ovl18
#define func_800F29A8_ovl02 func_800F3C18_ovl18
#define func_800F2AB4_ovl02 func_800F3D24_ovl18
#define func_800F29E4_ovl02 func_800F3C54_ovl18
#include "shared/ovl02/func_800F2974_ovl02.c"
#undef func_800F2974_ovl02
#undef func_800F29A8_ovl02
#undef func_800F29E4_ovl02
#undef func_800F2AB4_ovl02

#define func_800F1B34_ovl10 func_800F3CD0_ovl18
#include "shared/ovl10/func_800F1B34_ovl10.c"
#undef func_800F1B34_ovl10

#define D_800F46E8_ovl02 D_800F7A84_ovl18

#define func_800F2AB4_ovl02 func_800F3D24_ovl18
#define func_800F2B54_ovl02 func_800F3DC4_ovl18
#include "shared/ovl02/func_800F2AB4_ovl02.c"
#undef func_800F2AB4_ovl02
#undef D_800F46E8_ovl02
#undef func_800F2B54_ovl02

#define D_800EEC60_ovl00 func_800F3E60_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800F2BF8_ovl02 func_800F3E68_ovl18
#define func_800F2C70_ovl02 func_800F3EE0_ovl18
#define func_800F2CE8_ovl02 func_800F3F58_ovl18
#define func_800F2D30_ovl02 func_800F3FA0_ovl18
#include "shared/ovl02/func_800F2BF8_ovl02.c"
#undef func_800F2BF8_ovl02
#undef func_800F2C70_ovl02
#undef func_800F2CE8_ovl02
#undef func_800F2D30_ovl02

#define D_800EEBA0_ovl00 func_800F4004_ovl18
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FA620_ovl09 D_800F7B54_ovl18
#define func_800EEA68_ovl09 func_800F4024_ovl18
#define D_800FA614_ovl09 D_800F7B48_ovl18
#define D_800FA618_ovl09 D_800F7B4C_ovl18
#define D_800FA760_ovl09 D_800F7C94_ovl18
#define D_800FA79C_ovl09 D_800F7CD0_ovl18
#define func_800EEE50_ovl09 func_800F440C_ovl18
#include "shared/mains/func_800EEA68_ovl09.c"
#undef func_800EEA68_ovl09
#undef D_800FA620_ovl09
#undef func_800EEE50_ovl09
#undef D_800FA614_ovl09
#undef D_800FA618_ovl09
#undef D_800FA760_ovl09
#undef D_800FA79C_ovl09

#define D_800F4844_ovl05 D_800F7CA0_ovl18

#define func_800EEA80_ovl05 func_800F45C4_ovl18
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FA614_ovl09 D_800F7B48_ovl18
#define D_800FA618_ovl09 D_800F7B4C_ovl18
#define D_800FA61C_ovl09 D_800F7B50_ovl18
#define D_800FA738_ovl09 D_800F7C6C_ovl18
#define func_800EF044_ovl09 func_800F4600_ovl18
#define func_800EF140_ovl09 func_800F46FC_ovl18
#include "shared/mains/func_800EF044_ovl09.c"
#undef func_800EF044_ovl09
#undef D_800FA614_ovl09
#undef D_800FA618_ovl09
#undef D_800FA61C_ovl09
#undef D_800FA738_ovl09
#undef func_800EF140_ovl09

#define D_800EEC60_ovl00 func_800F4768_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800EF1B4_ovl09 func_800F4770_ovl18
#include "shared/mains/func_800EF1B4_ovl09.c"
#undef func_800EF1B4_ovl09

/* func_800F47D4_ovl18: hub match, decompdecomp workspace 3cdd613e4 */

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_800F47D4_ovl18(MainObj* o) {
    u16 w;
    u16 y;
    s32 c;
    s32 x;
    s32 z;

    x = (rsin(o->ext.main_ovl18_2.unk84 << 6) << 7) >> 16;
    z = (-rcos(o->ext.main_ovl18_2.unk84 << 6) << 7) >> 16;
    y = o->ext.main_ovl18_2.unk8C.u.hi;
    w = o->ext.main_ovl18_2.unk8A;
    x += w;
    z += y;
    o->ext.main_ovl18_2.unk84 = (*(u16*)&o->ext.main_ovl18_2.unk84 + 1) & 0x3F;
    o->base.y_pos.i.hi = z;
    o->base.x_pos.i.hi = x;
    if ((s16)y < g_Player.y_pos.i.hi) {
        o->ext.main_ovl18_2.unk8C.val += 0x8000;
    } else {
        o->ext.main_ovl18_2.unk8C.val -= 0x8000;
    }
    if (--o->ext.main_ovl18_2.unk7C == 0) {
        o->base.unk6++;
    }
}

#define func_800EF2F8_ovl09 func_800F48B4_ovl18
#include "shared/mains/func_800EF2F8_ovl09.c"
#undef func_800EF2F8_ovl09

#define D_800FA778_ovl09 D_800F7CAC_ovl18

#define func_800EF37C_ovl09 func_800F4938_ovl18
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

#define func_800EF3C4_ovl09 func_800F4980_ovl18
#include "shared/mains/func_800EF3C4_ovl09.c"
#undef func_800EF3C4_ovl09

#define func_800EF44C_ovl09 func_800F4A08_ovl18
#define D_800FA764_ovl09 D_800F7C98_ovl18
#include "shared/mains/func_800EF44C_ovl09.c"
#undef func_800EF44C_ovl09
#undef D_800FA764_ovl09

#define D_800EEBA0_ovl00 func_800F4AC8_ovl18
#define func_8002D720 move_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
