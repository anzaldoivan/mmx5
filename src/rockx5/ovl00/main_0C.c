#include "types.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_8007BD4C D_800FA8BC_ovl00

#define func_800532E0 func_800EFDC0_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800EFDFC_ovl00.c"

#define D_8007BD4C D_800FA8C4_ovl00

#define func_800532E0 func_800EFF08_ovl00
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl00.h"
#undef func_800532E0
#undef D_8007BD4C

/* func_800EFF44_ovl00: hub match, decompdecomp workspace 634537ebd */

void func_800EFF44_ovl00(MainObj* obj) {
    PlayerObj* p;
    PlayerObj* q;

    if (obj->base.unk2 == 0 && D_1F80004C.bytes[0x85] == 1) {
        obj->hurt_box = D_800FA78C_ovl00;
    } else {
        obj->hurt_box = D_800FA758_ovl00;
    }
    obj->terrain_box = D_800FA788_ovl00;
    p = &g_Player;
    if (p->x_pos.val < obj->base.x_pos.val) {
        obj->x_speed = -0x20000;
    } else {
        obj->x_speed = 0x20000;
    }
    set_animation(obj, 0);
    q = &g_Player;
    obj->unk15 = (obj->base.x_pos.val <= q->x_pos.val) << 6;
    D_1F80004C.bytes[0x91] = 1;
    obj->base.unk6++;
}

#include "shared/mains/func_800F0028_ovl00.c"

#define D_8007BD4C D_800FA8D4_ovl00

#define func_800532E0 func_800F0170_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F01AC_ovl00.c"

#define D_8007BD4C D_800FA8DC_ovl00

#define func_800532E0 func_800F03B8_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F03F4_ovl00.c"

#include "shared/mains/func_800F04E8_ovl00.c"

#define D_8007BD4C D_800FA8EC_ovl00

#define func_800532E0 func_800F0558_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F03F4_ovl00 func_800F0594_ovl00
#define func_800F0418_ovl00 func_800F05B8_ovl00
#define func_800F0494_ovl00 func_800F0634_ovl00
#include "shared/mains/func_800F03F4_ovl00.c"
#undef func_800F03F4_ovl00
#undef func_800F0418_ovl00
#undef func_800F0494_ovl00

#include "shared/mains/func_800F0688_ovl00.c"

#define D_8007BD4C D_800FA8FC_ovl00

#define func_800532E0 func_800F0710_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F074C_ovl00.c"

#define D_8007BD4C D_800FA918_ovl00

#define func_800532E0 func_800F09B8_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F09F4_ovl00.c"

#define D_8007BD4C D_800FA920_ovl00

#define func_800532E0 func_800F0B48_ovl00
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/mains/func_800F0C98_ovl00.c"

#define D_800F4844_ovl05 D_800FA874_ovl00

#define func_800EEA80_ovl05 func_800F0DD8_ovl00
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FA968_ovl00

#define func_800EEA80_ovl05 func_800F0E14_ovl00
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/mains/func_800F0E50_ovl00.c"

#include "shared/mains/func_800F1000_ovl00.c"

#define func_800F1000_ovl00 func_800F1040_ovl00
#include "shared/mains/func_800F1000_ovl00.c"
#undef func_800F1000_ovl00

extern s32 func_8002B5B4(s32);

void func_800F1080_ovl00(Class4Obj* obj) {
    s32 a;
    s32 b;

    obj->base.active = 0x41;
    obj->ext.class4_ovl00_5.unk40 = D_80098118[func_8002B5B4(0x83)] >> 7;
    obj->ext.class4_ovl00_5.unk3C =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x83)];
    a = func_8002B5B4(0x83);
    b = func_8002B5B4(0x83);
    obj->ext.class4_ovl00_5.unk42 =
        ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    obj->ext.class4_ovl00_5.unk30 = D_800FA984_ovl00;
    obj->ext.class4_ovl00_5.unk14 = -1;
    obj->ext.class4_ovl00_5.unk15 = 0;
    obj->base.y_pos.u.hi -= g_camera_y.u;
    obj->ext.class4_ovl00_5.unk54 = obj->base.x_pos.u.hi;
    if (obj->base.unk2 == 0) {
        set_animation(obj, 0);
    } else {
        set_animation(obj, 1);
    }
    obj->ext.class4_ovl00_5.unk16 = 0;
    obj->base.unk4++;
}
