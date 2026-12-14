#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/graphics.h"

#define debris_fall_ovl05 func_8004D914
#include "shared/class5/debris_fall_ovl05.c"
#undef debris_fall_ovl05

extern s32 func_8002B5B4(s32);

void func_8004D97C(u8 n, u8* bytes, u8* src, s32 seed, s32 arg4) {
    Class4Obj* p;
    s32 a;
    s32* base;

    while (n != 0) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 3;
            p->base.unk2 = 1;
            p->ext.class4_main_3.unk15 = random_byte() & 0x40;
            p->base.unk4 = 0;
            p->base.unk5 = 0;
            p->base.unk6 = 0;
            p->base.x_pos.val = *(s32*)(src + 8) + ((random_byte() & 3) << 16);
            p->base.y_pos.val =
                *(s32*)(src + 0xC) + ((random_byte() & 3) << 16);
            p->ext.class4_main_3.unk58 = *bytes++;
            p->ext.class4_main_3.unk54 = src;
            p->ext.class4_main_3.unk30 = arg4;
            p->ext.class4_main_3.unk42 =
                ((func_8002B5B4(seed) * 4 + 0x18) % 16) |
                (((func_8002B5B4(seed) + 6) / 4 + 0x1E0) << 6);
            p->ext.class4_main_3.unk40 = D_80098118[func_8002B5B4(seed)] >> 7;
            a = func_8002B5B4(seed);
            base = D_1F800020.s32s;
            p->ext.class4_main_3.unk3C = (s32)base + base[a];
        }
        n--;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80047E34.c, AGPL-3.0 (THIRD_PARTY.md). */

void set_velocity_from_angle(void*, s32);

#define F8(p, o) (*(s8*)((u8*)(p) + (o)))
#define U8(p, o) (*(u8*)((u8*)(p) + (o)))
#define F16(p, o) (*(s16*)((u8*)(p) + (o)))
#define F32(p, o) (*(s32*)((u8*)(p) + (o)))
#define FP(p, o) (*(void**)((u8*)(p) + (o)))

void death_orb_init(u8* arg0) {
    s32 vx;
    s32 vy;
    s32 anim;
    s8* tbl;
    u8* sp;
    s32 off;
    PlayerObj* pl = &g_Player;

    F8(arg0, 3) = 1;
    U8(arg0, 0x14) = U8(pl, 0x14);
    F32(arg0, 0x38) = 0;
    sp = D_1F80001C.bytes;
    off = *(s32*)(sp + 4);
    FP(arg0, 0x30) = g_visual_animation_tables.p;
    F16(arg0, 0x40) = 0;
    F16(arg0, 0x42) = 0x7802;
    F8(arg0, 0x16) = 0x10;
    F8(arg0, 0x15) = 0;
    FP(arg0, 0x3C) = sp + off;
    F32(arg0, 8) = F32(pl, 8);
    F32(arg0, 0xC) = F32(pl, 0xC);
    set_velocity_from_angle(arg0, U8(arg0, 2) & 0x7F);
    vx = F32(arg0, 0x20);
    vy = F32(arg0, 0x24);
    anim = 7;
    if (F8(arg0, 2) & 0x80) {
        F32(arg0, 0x20) = vx * 8;
        F32(arg0, 0x24) = vy * 8;
    } else {
        s32 h;
        s32 m;
        h = vx / 2;
        m = D_8007B4E8[U8(arg0, 2) & 3];
        F32(arg0, 0x20) = vx + h * m;
        anim = 6;
        F32(arg0, 0x24) = vy + (vy / 2) * D_8007B4E8[U8(arg0, 2) & 3];
    }
    set_animation(arg0, anim);
    move_object(arg0);
    U8(arg0, 4) = U8(arg0, 4) + 1;
    func_8002D9EC(arg0, 0x80000, 0x80000);
}
