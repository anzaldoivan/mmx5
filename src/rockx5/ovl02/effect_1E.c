#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/object.h"
#include "mmx5/ovl02.h"
#include "mmx5/ovl26.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/title.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EE988_ovl02(EffectObj* obj) {
    PlayerObj* g = &g_Player;
    u8* s;

    if (g->x_pos.i.hi > 0x1520) {
        if (g_playthrough_state.s[0xF] == 0) {
            g_playthrough_state.s[0xF] = 1;
        }
    }
    if (g_Player.dark_hold_state != 0) {
        u8* t = background_objects.u;
        *(s16*)(t + 0xB6) = 0x2F0;
        t[0xF4] = 1;
        return;
    }
    s = background_objects.u;
    *(s16*)(s + 0xB6) = 0x1E0;
    s[0xF4] = 1;
    ((void (*)(u8*))D_800F3DC8_ovl02[(s8)obj->base.unk4])(obj);
    if (D_8009A420_as_s32 % 5 == 0) {
        *(s16*)(s + 0xB2) += 0x160;
        if (*(s16*)(s + 0xB2) >= 0x840) {
            *(s16*)(s + 0xB2) = 0;
        }
        s[0xF4] = 1;
    }
    if ((s8)obj->ext.effect_1E.unk16 != g_playthrough_state.s[0x27]) {
        func_8002C3CC(D_800F4918_ovl02, D_800F3DA8_ovl02, 0x100,
                      0x1F - g_playthrough_state.s[0x27], 0x1F);
        ((s32(*)())load_palette)(0x4A, D_800F4918_ovl02, 1);
        obj->ext.effect_1E.unk16 = g_playthrough_state.s[0x27];
    }
}
#undef D_8009A420_as_s32

/* func_800EEB14_ovl02: hub match, decompdecomp workspace a2a5061d7 */

void func_800EEB14_ovl02(EffectObj* arg0) {
    s8* s;
    s8 v;

    if ((s16)++ * (u16*)&arg0->ext.effect_1E.unk14 < 2) {
        return;
    }
    arg0->ext.effect_1E.unk14 = 0;
    s = g_playthrough_state.s;
    if (++s[0x27] == 0x1F) {
        background_objects.u[0x57] = 0;
        arg0->base.unk4++;
    }
    D_800D50DE = s[0x27] / 4;
    D_8009A42E = (s8)(s[0x27] / 4) * 0x20;
    D_80093E68 = (s8)(s[0x27] / 4) * 0x400;
}

/* func_800EEBBC_ovl02: hub match, decompdecomp workspace dc50a0e2d */

void func_800EEBBC_ovl02(EffectObj* arg0) {
    s8* s;

    if ((s16)++ * (u16*)&arg0->ext.effect_1E.unk14 < 2) {
        return;
    }
    arg0->ext.effect_1E.unk14 = 0;
    s = g_playthrough_state.s;
    s[0x27] = s[0x27] - 1;
    D_800D50DE = s[0x27] / 4;
    D_8009A42E = (s8)(s[0x27] / 4) * 0x20;
    D_80093E68 = (s8)(s[0x27] / 4) * 0x400;
    if (s[0x27] == 0) {
        s[0x26] = 0;
        arg0->base.unk4 = 1;
    }
}

extern void func_8002C1C8(void);

void func_800EEC50_ovl02(EffectObj* arg) {
    s32 i;
    Class6Obj* p;

    arg->ext.effect_1E.unk14 = -100;
    arg->base.unk4++;
    g_playthrough_state.u[0x26] = 0;
    g_playthrough_state.u[0x27] = 0;
    *(s8*)&arg->ext.effect_1E.unk16 = -1;
    func_8002C1C8();
    D_80093E66 = 1;
    D_8009A42C = 1;
    D_800D50DC = 1;
    for (i = 2; i < 10; i++) {
        D_80093DD0[i] = -1;
    }
    D_80093DD0[1] = -0xF01;
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 0x51;
        p->base.id = 0xD;
    }
}

void func_8002B070(s32, s32, s32, s32, s32);

void set_stage_trigger_ovl02(EffectObj* arg0) {
    if (++arg0->ext.effect_1E.unk14 == 0xB2) {
        func_8002B070(
            background_objects.h[5] - 0x30, background_objects.h[5] + 0x170,
            background_objects.h[7] - 0x30, background_objects.h[7] + 0x120, 0);
    }
    if (arg0->ext.effect_1E.unk14 >= 0xB5) {
        D_800D1C26 = 1;
        arg0->ext.effect_1E.unk14 = 0;
        arg0->base.unk4++;
        D_80093E68 = 0;
        D_8009A42E = 0;
        D_800D50DE = 0;
    }
}

void func_800EEDA8_ovl02(EffectObj* a0) {
    if (++a0->ext.effect_1E.unk14 >= 0xC9) {
        D_8009A24C[0].unk3 = 1;
        a0->ext.effect_1E.unk14 = 0;
        a0->base.unk4++;
    }
}

#define D_800EEBA0_ovl00 func_800EEDF0_ovl02
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#define D_800F9214_ovl26 D_800F4380_ovl02
#define D_800F9238_ovl26 D_800F43A4_ovl02
#define D_800F923C_ovl26 D_800F43A8_ovl02
#define D_800F9240_ovl26 D_800F43AC_ovl02
#define D_800F927C_ovl26 D_800F43E8_ovl02
#define func_800F0318_ovl26 func_800EFD5C_ovl02

#define func_800EF3CC_ovl26 func_800EEE10_ovl02
#include "shared/effects/func_800EF3CC_ovl26.c"
#undef func_800EF3CC_ovl26
#undef D_800F9214_ovl26
#undef D_800F9238_ovl26
#undef D_800F923C_ovl26
#undef D_800F9240_ovl26
#undef D_800F927C_ovl26
#undef func_800F0318_ovl26

#include "shared/effects/func_800EF0C8_ovl02.c"

#include "shared/effects/func_800EF5D8_ovl02.c"

#include "shared/effects/func_800EF714_ovl02.c"

#include "shared/effects/func_800EF81C_ovl02.c"

void func_800EFA30_ovl02(ShotObj* o) {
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
            o->base.x_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].y;
            break;
        case 3:
        case 4:
            o->ext.shot_0E.unk85 = 7;
            o->ext.shot_0E.unk80 = 0;
            o->base.x_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].x;
            o->base.y_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].y;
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
            o->base.x_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85].x;
            o->base.y_pos.i.hi = D_800F43E8_ovl02[o->ext.shot_0E.unk85].y;
            func_800EFD5C_ovl02(o);
            return;
        }
        func_800EFD5C_ovl02(o);
        if (o->unk72 & 8) {
            if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].a == 0) {
                if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 5);
                } else {
                    set_animation(o, 6);
                }
            }
            if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].b == 0) {
                if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].a > 0) {
                    set_animation(o, 8);
                } else {
                    set_animation(o, 7);
                }
            }
        } else {
            if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].a == 0) {
                if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].b > 0) {
                    set_animation(o, 1);
                } else {
                    set_animation(o, 2);
                }
            }
            if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].b == 0) {
                if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].a > 0) {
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

void func_800EFD5C_ovl02(ShotObj* o) {
    if (D_800F43E8_ovl02[o->ext.shot_0E.unk85].a != 0) {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800F43E8_ovl02[o->ext.shot_0E.unk85].x -
                (s16)D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].x);
    } else {
        o->ext.shot_0E.unk80 =
            ABS((s16)D_800F43E8_ovl02[o->ext.shot_0E.unk85].y -
                (s16)D_800F43E8_ovl02[o->ext.shot_0E.unk85 + 1].y);
    }
    o->unk20 = D_800F43E8_ovl02[o->ext.shot_0E.unk85].a;
    o->unk24 = D_800F43E8_ovl02[o->ext.shot_0E.unk85].b;
}
