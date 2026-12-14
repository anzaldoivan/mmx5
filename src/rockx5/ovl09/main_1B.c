#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#include "shared/mains/func_800EEA68_ovl09.c"

#define D_800F4844_ovl05 D_800FA76C_ovl09

#define func_800EEA80_ovl05 func_800EF008_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800EF044_ovl09.c"

#define D_800EEC60_ovl00 func_800EF1AC_ovl09
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/mains/func_800EF1B4_ovl09.c"

/* func_800EF218_ovl09: hub match, decompdecomp workspace 96bab9e52 */

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_800EF218_ovl09(MainObj* o) {
    u16 w;
    u16 y;
    s32 c;
    s32 x;
    s32 z;

    x = (rsin(o->ext.main_ovl09_16.unk84 << 6) << 7) >> 16;
    z = (-rcos(o->ext.main_ovl09_16.unk84 << 6) << 7) >> 16;
    y = o->ext.main_ovl09_16.unk8C.u.hi;
    w = o->ext.main_ovl09_16.unk8A;
    x += w;
    z += y;
    o->ext.main_ovl09_16.unk84 =
        (*(u16*)&o->ext.main_ovl09_16.unk84 + 1) & 0x3F;
    o->base.y_pos.i.hi = z;
    o->base.x_pos.i.hi = x;
    if ((s16)y < g_Player.y_pos.i.hi) {
        o->ext.main_ovl09_16.unk8C.val += 0x8000;
    } else {
        o->ext.main_ovl09_16.unk8C.val -= 0x8000;
    }
    if (--o->ext.main_ovl09_16.unk7C == 0) {
        o->base.unk6++;
    }
}

#include "shared/mains/func_800EF2F8_ovl09.c"

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EB968.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/mains/main_32_bomb_bat.c:bomb_bat_hover, AGPL-3.0; proven shared with X6 by exact signature 404516d3d41d (see THIRD_PARTY.md). */

void func_800EF37C_ovl09(X4_Obj* self) {
    animate_object(self);
    D_800FA778_ovl09[self->unk6](self);
}

#include "shared/mains/func_800EF3C4_ovl09.c"

#include "shared/mains/func_800EF44C_ovl09.c"

#define D_800EEBA0_ovl00 func_800EF50C_ovl09
#define func_8002D720 move_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
