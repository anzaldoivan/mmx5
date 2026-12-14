#include "types.h"
#include "mmx5/ovl26.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define SCR20 D_1F800020.u32s
extern s32 func_8002B5B4(s32);

void func_800EF3CC_ovl26(Class5Obj* o) {
    PlayerObj* src;
    u32* t;
    s32 a;
    s32 b;
    signed char k;

    if (o->base.unk2 == 4) {
        o->base.unk7 = 1;
        o->base.unk2 = 1;
    } else {
        o->base.unk7 = 0;
    }
    o->base.unk5 = 2;
    o->base.active = 0x41;
    o->base.unk4++;
    o->base.unk6 = o->base.unk2;
    src = &g_Player;
    o->unk14 = src->bg_offset;
    o->unk40 = D_80098118[func_8002B5B4(0x80)] >> 7;
    a = func_8002B5B4(0x80);
    t = SCR20;
    o->unk3C = (u8*)t + t[a];
    a = func_8002B5B4(0x80);
    b = func_8002B5B4(0x80);
    o->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    o->unk16 = 7;
    o->unk47 = 0;
    o->unk68 = D_800F923C_ovl26;
    o->unk5C = 0;
    o->unk54.p = D_800F9238_ovl26;
    o->unk58 = D_800767E0;
    o->unk61 = 0;
    o->unk15 = 0;
    o->unk65 = 0;
    o->unk30 = D_800F9214_ovl26;
    o->unk20 = D_800F9240_ovl26[o->base.unk2].a;
    o->unk24 = 0x10000;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk75 = 1;
    o->unk76 = 0;
    o->unk60 = 10;
    o->ext.class5_ovl26_1.unk84 = 0;
    o->ext.class5_ovl26_1.unk85 = 0;
    o->ext.class5_ovl26_1.unk7C = o->base.x_pos.u.hi;
    o->ext.class5_ovl26_1.unk7E = o->base.y_pos.u.hi;
    o->ext.class5_ovl26_1.unk86 = random_byte() & 0x7F;
    o->ext.class5_ovl26_1.unk87 = random_byte() & 0x1F;
    o->ext.class5_ovl26_1.unk89 = (random_byte() & 0x7E) + 1;
    o->ext.class5_ovl26_1.unk8A = 1;
    o->ext.class5_ovl26_1.unkA2 = 1;
    if (src->x_pos.val < o->base.x_pos.val) {
        o->unk20 = -o->unk20;
    }
    if (o->base.unk2 != 0) {
        set_animation(o, 0);
    } else {
        set_animation(o, 1);
    }
    k = o->base.unk2;
    if (k == 5) {
        o->ext.class5_ovl26_1.unk85 = (k >> 4) & 0xF;
        o->base.x_pos.u.hi = D_800F927C_ovl26[o->ext.class5_ovl26_1.unk85].x;
        o->base.y_pos.u.hi = D_800F927C_ovl26[o->ext.class5_ovl26_1.unk85].y;
        func_800F0318_ovl26(o);
    }
}
