#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FD428_ovl01

#define func_800EEA80_ovl05 func_800F7B14_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FD408_ovl01_as_u8_rows ((u8(*)[6])D_800FD408_ovl01)

extern s32 is_far_off_screen(u8* a0);

void func_800F7B50_ovl01(EffectObj* a0) {
    s8 idx;
    u8* p;

    if (is_far_off_screen(a0) == 0) {
        idx = a0->base.unk2;
        a0->ext.effect_09.unk14 = D_800FD408_ovl01_as_u8_rows[idx][0];
        p = D_800FD3F4_ovl01[idx];
        a0->ext.effect_09.unk1C = p;
        a0->ext.effect_09.unk18 = p[0];
        a0->ext.effect_09.unk19 = p[1];
        a0->ext.effect_09.unk1A = p[2];
        a0->ext.effect_09.unk1B = p[3];
        a0->base.unk4++;
    }
}
#undef D_800FD408_ovl01_as_u8_rows

extern void func_800F79C0_ovl01(ShotObj* a0);

void func_800F7BEC_ovl01(EffectObj* a0) {
    if (*(a0->ext.effect_09.unk20 + 0x87) >= 2) {
        ZeroObjectState(a0);
    } else {
        if (is_off_screen(a0, D_800FD408_ovl01[a0->base.unk2][1],
                          D_800FD408_ovl01[a0->base.unk2][2]) == 0 &&
            g_Player.dark_hold_state == 0 &&
            !(*(u16*)(a0->ext.effect_09.unk20 + 0x42) & 0x8000)) {
            func_800F79C0_ovl01(a0);
        }
    }
}

extern s32 func_8002B5B4(s32);
extern void func_800F83B8_ovl01(u8* obj);

void func_800F7CA0_ovl01(u8* p) {
    s32 r0;
    s32 r1;
    u8 t;

    p[0x5C] = 0;
    p[0x60] = 0x7F;
    *(u8**)(p + 0x68) = &D_800FD430_ovl01;
    if (((s8*)p)[2] & 0xF0) {
        *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(((s8*)p)[1])] >> 7;
        r0 = func_8002B5B4(((s8*)p)[1]);
        r1 = func_8002B5B4(((s8*)p)[1]);
        *(u16*)(p + 0x42) =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        *(s32*)(p + 0x3C) =
            (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(((s8*)p)[1])];
        if ((((s8*)p)[2] & 0xF0) == 0x20) {
            *(u8**)(p + 0x68) = &D_800FD434_ovl01;
        }
    }
    p[0x61] = 0;
    *(u8**)(p + 0x58) = D_80074EE0;
    p[0x14] = g_Player.bg_offset;
    *(s32*)(p + 0x20) = 0;
    *(s32*)(p + 0x24) = 0;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x2C) = 0;
    p[0x67] = 0;
    *(s32*)(p + 0x18) = *(s32*)(p + 0x8);
    *(s32*)(p + 0x1C) = *(s32*)(p + 0xC);
    *(u8**)(p + 0x30) = &D_800FD4DC_ovl01;
    p[0x16] = 1;
    set_animation(p, 0);
    D_1F80004C.s8s[0x84] = -8;
    D_1F80004C.s8s[0x85] = -8;
    D_1F80004C.bytes[0x86] = 0x10;
    D_1F80004C.bytes[0x87] = 0x10;
    *(u8**)(p + 0x54) = D_1F80004C.bytes + 0x84;
    *(u8**)(p + 0x50) = D_1F80004C.bytes + 0x84;
    t = p[2] & 0xF;
    if (t == 0) {
        p[0x15] = 0;
    } else if (t == 1) {
        p[0x15] = 0x40;
    }
    func_800F83B8_ovl01(p);
    p[5] = 2;
    p[6] = 0;
    p[0x75] = 1;
    p[0x76] = 0;
    p[4]++;
}

extern s32 func_8003240C(Class5Obj* a0);

void func_800F7EB0_ovl01(EffectObj* obj) {
    PlayerObj* g;

    if ((obj->base.unk2 & 0xF0) && (*(u8**)(D_1F80004C.bytes + 0x80))[7] >= 2) {
        obj->base.unk4 = 2;
        func_8004FD24(obj);
        return;
    }
    g = &g_Player;
    if (g->dark_hold_state == 0) {
        obj->ext.effect_ovl01_2.unk18 = obj->base.x_pos.val;
        obj->ext.effect_ovl01_2.unk1C = obj->base.y_pos.val;
        animate_object(obj);
        ((void (*)(u8*))D_800FD544_ovl01[(*(s8*)&obj->base.unk5)])(obj);
    }
    if ((*(s8*)&obj->base.unk5) != 3 && g->unkF8 == 0) {
        func_8003240C(obj);
    }
    func_80031DD0(obj);
    if (is_off_screen(obj, 0x50, 0x40) == 0) {
        func_8002D9EC(obj, 0x30, 0x30);
        return;
    }
    if (!(obj->base.unk2 & 0xF0)) {
        obj->base.unk4 = 3;
    }
}

void func_800F7FF0_ovl01(u8* arg0) {
    if (((s8*)arg0)[0x45] == 0x50) {
        set_animation(arg0, 2);
        *(s16*)(arg0 + 0x7C) = 50;
        arg0[6]++;
        return;
    }
    D_1F80004C.bytes[0x84] = -D_800FD4EC_ovl01[((s8*)arg0)[0x45]][0] - 8;
    D_1F80004C.bytes[0x86] = D_800FD4EC_ovl01[((s8*)arg0)[0x45]][0];
    D_1F80004C.bytes[0x85] = -D_800FD4EC_ovl01[((s8*)arg0)[0x45]][1];
    D_1F80004C.bytes[0x87] = D_800FD4EC_ovl01[((s8*)arg0)[0x45]][1] * 2;
}

void func_800F80C4_ovl01(u8* arg0) {
    if (((s8*)arg0)[0x45] == 0x50) {
        arg0[5] = 2;
        arg0[4] = 0;
        return;
    }
    D_1F80004C.bytes[0x84] = -D_800FD4EC_ovl01[((s8*)arg0)[0x45]][0] - 8;
    D_1F80004C.bytes[0x86] = D_800FD4EC_ovl01[((s8*)arg0)[0x45]][0];
    D_1F80004C.bytes[0x85] = -D_800FD4EC_ovl01[((s8*)arg0)[0x45]][1];
    D_1F80004C.bytes[0x87] = D_800FD4EC_ovl01[((s8*)arg0)[0x45]][1] * 2;
}
