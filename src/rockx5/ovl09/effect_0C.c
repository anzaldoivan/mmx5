#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl09.h"

void func_800F72C0_ovl09(EffectObj* arg0) {
    if (g_Player.x_pos.i.hi >= 0x8C0) {
        ZeroObjectState();
    } else if (D_800D1C26 == 0) {
        D_800FB148_ovl09[(*(signed char*)&arg0->base.unk4)](arg0);
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_11/func_800FB178.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F7194_ovl09(EffectObj* arg0);

void func_800F732C_ovl09(EffectObj* arg0) {
    arg0->ext.effect_0C.unk15 = 0;
    arg0->ext.effect_0C.unk14 = 0;
    arg0->base.unk4 = (u8)(arg0->base.unk4 + 1);
    D_8009A250 = 5;
    ((void (*)())func_800F7194_ovl09)();
}
#undef M2C_UNK
#undef M2C_FIELD

extern s32 func_8002B5B4(s32);

void func_800F7368_ovl09(Class5Obj* p) {
    s32 a;
    s32 b;
    s8 mode;

    p->base.active = 0x41;
    p->unk16 = 6;
    p->unk15 = 0;
    p->unk40 = D_80098118[func_8002B5B4(0x8D)] >> 7;
    p->unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x8D)];
    a = func_8002B5B4(0x8D);
    b = func_8002B5B4(0x8D);
    p->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    p->unk30 = D_800FB278_ovl09;
    p->unk67 = 0;
    p->unk75 = 0;
    p->unk68 = D_800FB2AC_ovl09;
    p->unk54.p = D_800FB2B0_ovl09;
    p->unk58 = D_800767E0;
    p->ext.class5_ovl09_2.unkA2 = 1;
    set_animation(p, 0);
    mode = p->base.unk2;
    if (mode & 0x80) {
        if (g_checkpoint != 0) {
            p->base.unk4 = 3;
        } else {
            ZeroObjectState(p);
            return;
        }
    } else if (g_checkpoint < mode) {
        p->base.unk4 = 1;
    } else {
        ZeroObjectState(p);
        return;
    }
    p->base.unk5 = 0;
}
