#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl06.h"
#include "mmx5/ovl26.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl03.h"

#define D_800F96CC_ovl03 D_800FF754_ovl06
#define D_800F96D0_ovl03 D_800FF758_ovl06
#define func_800EFDEC_ovl03 func_800FC4E8_ovl06
#define func_800EFE78_ovl03 func_800FC574_ovl06
#include "shared/mains/func_800EFDEC_ovl03.c"
#undef func_800EFDEC_ovl03
#undef D_800F96CC_ovl03
#undef D_800F96D0_ovl03
#undef func_800EFE78_ovl03

#define D_800EEBA0_ovl00 func_800FC670_ovl06
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800FC690_ovl06
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F9214_ovl26 D_800FF7D0_ovl06
#define D_800F9238_ovl26 D_800FF7F4_ovl06
#define D_800F923C_ovl26 D_800FF7F8_ovl06
#define D_800F9240_ovl26 D_800FF7FC_ovl06
#define D_800F927C_ovl26 D_800FF838_ovl06
#define func_800F0318_ovl26 func_800FD5E4_ovl06

#define func_800EF3CC_ovl26 func_800FC698_ovl06
#include "shared/effects/func_800EF3CC_ovl26.c"
#undef func_800EF3CC_ovl26
#undef D_800F9214_ovl26
#undef D_800F9238_ovl26
#undef D_800F923C_ovl26
#undef D_800F9240_ovl26
#undef D_800F927C_ovl26
#undef func_800F0318_ovl26

#define D_800F44C0_ovl02 D_800FF910_ovl06

#define func_800EF0C8_ovl02 func_800FC950_ovl06
#include "shared/effects/func_800EF0C8_ovl02.c"
#undef func_800EF0C8_ovl02
#undef D_800F44C0_ovl02

#define D_800F43AC_ovl02 D_800FF7FC_ovl06

#define func_800EF5D8_ovl02 func_800FCE60_ovl06
#include "shared/effects/func_800EF5D8_ovl02.c"
#undef func_800EF5D8_ovl02
#undef D_800F43AC_ovl02

#define D_800F43AC_ovl02 D_800FF7FC_ovl06

#define func_800EF714_ovl02 func_800FCF9C_ovl06
#include "shared/effects/func_800EF714_ovl02.c"
#undef func_800EF714_ovl02
#undef D_800F43AC_ovl02

#define D_800F43AC_ovl02 D_800FF7FC_ovl06

#define func_800EF81C_ovl02 func_800FD0A4_ovl06
#include "shared/effects/func_800EF81C_ovl02.c"
#undef func_800EF81C_ovl02
#undef D_800F43AC_ovl02

void func_800FD2B8_ovl06(ShotObj* o) {
    s32 idx;

    if (g_camera_x + 0x1A0 < o->base.x_pos.i.hi) {
        idx = (g_Player.x_pos.i.hi - 0xD67) / 320;
        switch (idx) {
        case 0:
        case 1:
            o->ext.shot_0E.unk85 = 15;
            o->ext.shot_0E.unk80 = 0;
            break;
        case 2:
            o->ext.shot_0E.unk85 = 0;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].y;
            break;
        case 3:
        case 4:
            o->ext.shot_0E.unk85 = 7;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].y;
            break;
        }
    }
    if (o->ext.shot_0E.unk80 == 0) {
        if (o->ext.shot_0E.unk85 == 0 && o->unk72 == 0 &&
            g_Player.x_pos.i.hi < o->base.x_pos.i.hi + 0x40) {
            o->unk20 = 0;
            o->unk24 = 0;
            return;
        }
        o->ext.shot_0E.unk85++;
        if (o->ext.shot_0E.unk85 == 16) {
            o->ext.shot_0E.unk85 = 0;
            set_animation(o, 1);
            o->base.x_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85].x;
            o->base.y_pos.i.hi = D_800FF838_ovl06[o->ext.shot_0E.unk85].y;
            func_800FD5E4_ovl06(o);
            return;
        }
        func_800FD5E4_ovl06(o);
        if (o->unk72 & 8) {
            if (D_800FF838_ovl06[o->ext.shot_0E.unk85].a == 0) {
                if (D_800FF838_ovl06[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 5);
                } else {
                    set_animation(o, 6);
                }
            }
            if (D_800FF838_ovl06[o->ext.shot_0E.unk85].b == 0) {
                if (D_800FF838_ovl06[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 8);
                } else {
                    set_animation(o, 7);
                }
            }
        } else {
            if (D_800FF838_ovl06[o->ext.shot_0E.unk85].a == 0) {
                if (D_800FF838_ovl06[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 1);
                } else {
                    set_animation(o, 2);
                }
            }
            if (D_800FF838_ovl06[o->ext.shot_0E.unk85].b == 0) {
                if (D_800FF838_ovl06[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 4);
                } else {
                    set_animation(o, 3);
                }
            }
        }
    }
    o->ext.shot_0E.unk80--;
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800FD5E4_ovl06(ShotObj* o) {
    if (D_800FF838_ovl06[o->ext.shot_0E.unk85].a != 0) {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800FF838_ovl06[o->ext.shot_0E.unk85].x -
                (s16)D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].x);
    } else {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800FF838_ovl06[o->ext.shot_0E.unk85].y -
                (s16)D_800FF838_ovl06[o->ext.shot_0E.unk85 + 1].y);
    }
    o->unk20 = D_800FF838_ovl06[o->ext.shot_0E.unk85].a;
    o->unk24 = D_800FF838_ovl06[o->ext.shot_0E.unk85].b;
}
