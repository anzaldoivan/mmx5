#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl11.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F9698_ovl11

#define func_800EEA80_ovl05 func_800EF734_ovl11
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_800EFC54_ovl11(u8);

void func_800EF770_ovl11(EffectObj* arg0) {
    D_800D50DC = 0;
    D_8009A42C = 0;
    D_80093E66 = 0;
    func_8002C218();
    arg0->ext.effect_05.unk18 = 0;
    arg0->base.unk4++;
    func_800EFC54_ovl11(1);
}

/* func_800EF7C4_ovl11: hub match, decompdecomp workspace b04ebe6b2 */

void func_800EF7C4_ovl11(EffectObj* p) {
    do { // !FAKE: block fence reproduces the target's register allocation
        p->ext.effect_05.unk18++;
        if ((u8)(p->ext.effect_05.unk18 % 5) == 0) {
            D_800D50DE += 4;
            D_8009A42E += 0x80;
            D_80093E68 += 0x1000;
            if (D_800D50DE >= 0x1F) {
                p->ext.effect_05.unk18 = 0;
                p->ext.effect_05.unk19 = 0x3C;
                p->ext.effect_05.unk1A = 3;
                p->base.unk4++;
                play_sound(0, 5, 0);
                D_800C9310.b = 1;
            }
        }
    } while (0);
}

extern void func_800EF5A0_ovl11(ShotObj* arg0);
extern void func_800EFC54_ovl11(u8);

void func_800EF890_ovl11(EffectObj* p) {
    if (p->ext.effect_05.unk19 != 0) {
        p->ext.effect_05.unk19--;
        return;
    }
    if (--p->ext.effect_05.unk1A == 0) {
        func_800EF5A0_ovl11(p);
        p->ext.effect_05.unk1A = 7;
    }
    p->ext.effect_05.unk18++;
    if ((u8)(p->ext.effect_05.unk18 % 5) == 0) {
        D_800D50DE -= 2;
        D_8009A42E -= 0x40;
        D_80093E68 -= 0x800;
        if (D_800D50DE == 0) {
            p->base.unk4++;
            func_800EFC54_ovl11(0);
        }
    }
}

extern s32 func_8002CE20(s32, s32);

void func_800EF978_ovl11(EffectObj* arg0) {
    D_800D50DC = 0;
    D_8009A42C = 0;
    D_80093E66 = 0;
    func_8002C218();
    arg0->ext.effect_05.unk18 = 0x3C;
    arg0->ext.effect_05.unk19 = 4;
    arg0->ext.effect_05.unk1E = 0;
    arg0->ext.effect_05.unk1A = 3;
    arg0->ext.effect_05.unk1B = 0x78;
    func_8002CE20(2, 1);
    arg0->base.unk7 = 10;
    arg0->base.unk4++;
}

void func_800EF5A0_ovl11(ShotObj* arg0);

void func_800EF9F8_ovl11(EffectObj* o) {
    u8* p;
    u8* b;

    if (o->ext.effect_05.unk1F != 0) {
        p = (u8*)o + 0x14;
        ((void (*)(u8*))D_800F96B0_ovl11[o->ext.effect_05.unk1E])(o);
    } else {
        u8* q = (u8*)o + 0x14;
        q[4] = o->ext.effect_05.unk18 - 1;
        p = q;
        if (q[4] == 0) {
            o->ext.effect_05.unk1F = 1;
        }
    }
    b = background_objects.u;
    o->base.x_pos.i.hi = *(u16*)(b + 0xA) + 0xA0;
    o->base.y_pos.i.hi = *(u16*)(b + 0xE) + 0x80;
    p[6] = o->ext.effect_05.unk1A - 1;
    if (p[6] == 0) {
        func_800EF5A0_ovl11(o);
        o->ext.effect_05.unk1A = 7;
    }
    if (*(s8*)&o->base.unk7 == 0) {
        o->base.unk7 = 10;
    }
    o->base.unk7 = o->base.unk7 - 1;
    p[7] = o->ext.effect_05.unk1B - 1;
    if (p[7] == 0) {
        o->base.unk4++;
    }
}

#define D_800EEBA0_ovl00 func_800EFB14_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800EFB34_ovl11(EffectObj* p) {
    if (--p->ext.effect_05.unk19 == 0) {
        D_800C9310.b |= 1;
        p->ext.effect_05.unk18 = 0x5A;
        p->ext.effect_05.unk19 = 4;
        p->ext.effect_05.unk1E ^= 1;
        D_800D50DE = 0;
        D_8009A42E = 0;
        D_80093E68 = 0;
        p->ext.effect_05.unk1F = 0;
    } else {
        D_800D50DE = 0x1F;
        D_8009A42E = 0;
        D_80093E68 = 0;
    }
}

void func_800EFBC0_ovl11(EffectObj* p) {
    if (--p->ext.effect_05.unk19 == 0) {
        D_800C9310.b |= 1;
        p->ext.effect_05.unk18 = 0x28;
        p->ext.effect_05.unk19 = 4;
        p->ext.effect_05.unk1E ^= 1;
        D_800D50DE = 0;
        D_8009A42E = 0;
        D_80093E68 = 0;
        p->ext.effect_05.unk1F = 0;
    } else {
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
    }
}

void func_800EFC54_ovl11(u8 arg0) {
    g_playthrough_state.u[0x10] = arg0;
    g_playthrough_state.u[0x11] = arg0;
    g_playthrough_state.u[0x12] = arg0;
    g_playthrough_state.u[0x13] = arg0;
    g_playthrough_state.u[0x16] = arg0;
}

#include "shared/effects/func_800EFC78_ovl11.c"

void func_800F03E0_ovl11(s32);
#include "shared/effects/func_800EFE84_ovl11.c"

#define func_800F94C8_ovl07 func_800F03E0_ovl11

extern void func_800F94C8_ovl07(s32);
#define func_800F9088_ovl07 func_800EFFA0_ovl11
#include "shared/class5/func_800F9088_ovl07.c"
#undef func_800F9088_ovl07
#undef func_800F94C8_ovl07

#define D_800EEBA0_ovl00 func_800F0228_ovl11
/* the callee takes a pointer, the body's call passes none */
#define func_8002D720 ((void (*)())func_800EFE84_ovl11)
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/effects/effect_05_ovl11.c"

#include "shared/effects/func_800F03E0_ovl11.c"
