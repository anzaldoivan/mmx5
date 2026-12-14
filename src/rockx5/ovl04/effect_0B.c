#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_80102F24_ovl04

#define func_800EEA80_ovl05 func_800FFFD0_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_8010000C_ovl04(EffectObj* p) {
    func_8002C218();
    D_800D50DE = 0;
    D_8009A42E = 0;
    D_80093E68 = 0;
    p->ext.effect_0B.unk1A = 0;
    p->ext.effect_0B.unk18 = 0x28;
    p->ext.effect_0B.unk19 = 4;
    p->base.unk4++;
}

void func_80100068_ovl04(EffectObj* p) {
    if (p->ext.effect_0B.unk1B != 0) {
        D_80102F30_ovl04[p->ext.effect_0B.unk1A](p);
    } else {
        p->ext.effect_0B.unk18--;
        if (p->ext.effect_0B.unk18 == 0) {
            p->ext.effect_0B.unk1B = 1;
        }
    }
}

#define animate_object func_8002C1C8
#define move_object ZeroObjectState

#define func_800EF574_ovl09 func_801000D8_ovl04
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
#undef animate_object
#undef move_object

void func_80100104_ovl04(EffectObj* p) {
    if (--p->ext.effect_0B.unk19 == 0) {
        D_800C9310.b |= 1;
        p->ext.effect_0B.unk18 = 0x5A;
        p->ext.effect_0B.unk19 = 4;
        p->ext.effect_0B.unk1A ^= 1;
        D_800D50DE = 0;
        D_8009A42E = 0;
        D_80093E68 = 0;
        p->ext.effect_0B.unk1B = 0;
    } else {
        D_800D50DE = 0x1F;
        D_8009A42E = 0;
        D_80093E68 = 0;
    }
}

void func_80100190_ovl04(EffectObj* p) {
    if (--p->ext.effect_0B.unk19 == 0) {
        D_800C9310.b |= 1;
        p->ext.effect_0B.unk18 = 0x28;
        p->ext.effect_0B.unk19 = 4;
        p->ext.effect_0B.unk1A ^= 1;
        D_800D50DE = 0;
        D_8009A42E = 0;
        D_80093E68 = 0;
        p->ext.effect_0B.unk1B = 0;
    } else {
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
    }
}

extern s32 func_8002B5B4(s32);

void func_80100224_ovl04(u8* o) {
    s32 r;
    s32 v;
    u8 t;

    o[0] = 0x41;
    o[0x15] = 0;
    *(s16*)(o + 0x40) = D_80098118[func_8002B5B4(0x92)] >> 7;
    *(s32*)(o + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x92)];
    r = func_8002B5B4(0x92);
    *(s16*)(o + 0x42) =
        ((r * 4 + 0x18) % 16) | (((func_8002B5B4(0x92) + 6) / 4 + 0x1E0) << 6);
    o[0x75] = 0;
    o[0x76] = 0;
    o[0x67] = 0;
    *(u8**)(o + 0x30) = D_80102F48_ovl04;
    t = g_Player.bg_offset;
    v = 6;
    o[0x16] = v;
    v = 8;
    o[0x5C] = v;
    v = (s32)D_80076B00;
    *(s32*)(o + 0x58) = v;
    v = (s32)D_80102F5C_ovl04;
    *(s32*)(o + 0x54) = v;
    v = 1;
    o[0x60] = 0;
    o[0x61] = 0;
    o[0x65] = 0;
    *(s32*)(o + 0x50) = 0;
    *(s32*)(o + 0x68) = 0;
    o[0x47] = 0;
    o[3] = 0;
    o[4] = v;
    o[5] = 0;
    o[6] = 0;
    o[0x14] = t;
}
