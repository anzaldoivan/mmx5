#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/ovl02.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F8C68_ovl26

#define func_800EEA80_ovl05 func_800EF298_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4828_ovl05 D_800F8C4C_ovl26

#define func_800EEABC_ovl05 func_800EF2D4_ovl26
#include "shared/effects/func_800EEABC_ovl05.c"
#undef func_800EEABC_ovl05
#undef D_800F4828_ovl05

extern s32 is_far_off_screen(u8* a0);

void func_800EF308_ovl26(EffectObj* obj) {
    u8* p;
    s32 y;

    if (is_far_off_screen(obj) == 0) {
        p = obj->ext.effect_0D.unk18;
        y = *(s16*)(p + 0xC);
        if (g_camera_y.s < y) {
            return;
        }
        if (g_Player.y_pos.i.hi < y + 0x30) {
            return;
        }
        func_80028B18(0, *(s16*)(p + 0), *(s16*)(p + 2), p + 4);
        obj->base.unk4++;
        if (obj->base.unk2 == 0) {
            D_800E92F8 = 1;
            g_checkpoint = 1;
        }
    } else {
        despawn_object(obj);
    }
}

#define D_800EEBA0_ovl00 func_800EF3AC_ovl26
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#include "shared/effects/func_800EF3CC_ovl26.c"

#define D_800F44C0_ovl02 D_800F9354_ovl26

#define func_800EF0C8_ovl02 func_800EF684_ovl26
#include "shared/effects/func_800EF0C8_ovl02.c"
#undef func_800EF0C8_ovl02
#undef D_800F44C0_ovl02

#define D_800F43AC_ovl02 D_800F9240_ovl26

#define func_800EF5D8_ovl02 func_800EFB94_ovl26
#include "shared/effects/func_800EF5D8_ovl02.c"
#undef func_800EF5D8_ovl02
#undef D_800F43AC_ovl02

#define D_800F43AC_ovl02 D_800F9240_ovl26

#define func_800EF714_ovl02 func_800EFCD0_ovl26
#include "shared/effects/func_800EF714_ovl02.c"
#undef func_800EF714_ovl02
#undef D_800F43AC_ovl02

#define D_800F43AC_ovl02 D_800F9240_ovl26

#define func_800EF81C_ovl02 func_800EFDD8_ovl26
#include "shared/effects/func_800EF81C_ovl02.c"
#undef func_800EF81C_ovl02
#undef D_800F43AC_ovl02

void func_800EFFEC_ovl26(ShotObj* o) {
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
            o->base.x_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].y;
            break;
        case 3:
        case 4:
            o->ext.shot_0E.unk85 = 7;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].y;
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
            o->base.x_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85].x;
            o->base.y_pos.i.hi = D_800F927C_ovl26[o->ext.shot_0E.unk85].y;
            func_800F0318_ovl26(o);
            return;
        }
        func_800F0318_ovl26(o);
        if (o->unk72 & 8) {
            if (D_800F927C_ovl26[o->ext.shot_0E.unk85].a == 0) {
                if (D_800F927C_ovl26[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 5);
                } else {
                    set_animation(o, 6);
                }
            }
            if (D_800F927C_ovl26[o->ext.shot_0E.unk85].b == 0) {
                if (D_800F927C_ovl26[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 8);
                } else {
                    set_animation(o, 7);
                }
            }
        } else {
            if (D_800F927C_ovl26[o->ext.shot_0E.unk85].a == 0) {
                if (D_800F927C_ovl26[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 1);
                } else {
                    set_animation(o, 2);
                }
            }
            if (D_800F927C_ovl26[o->ext.shot_0E.unk85].b == 0) {
                if (D_800F927C_ovl26[o->ext.shot_0E.unk85].a > 0) {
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

void func_800F0318_ovl26(ShotObj* o) {
    if (D_800F927C_ovl26[o->ext.shot_0E.unk85].a != 0) {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800F927C_ovl26[o->ext.shot_0E.unk85].x -
                (s16)D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].x);
    } else {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800F927C_ovl26[o->ext.shot_0E.unk85].y -
                (s16)D_800F927C_ovl26[o->ext.shot_0E.unk85 + 1].y);
    }
    o->unk20 = D_800F927C_ovl26[o->ext.shot_0E.unk85].a;
    o->unk24 = D_800F927C_ovl26[o->ext.shot_0E.unk85].b;
}
