#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl08.h"

#define D_8007BD4C D_800F3E90_ovl08

#define func_800532E0 func_800F1F28_ovl08
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F1F64_ovl08(u8* a0) {
    *(s32*)(a0 + 0x20) = 0;
    *(s32*)(a0 + 0x24) = 0xC000;
    a0[0x84] = 0;
    if (((s8*)a0)[3] != 0) {
        g_playthrough_state.u[0x27]++;
        play_sound(5, 0x17, 0);
        a0[0x84] = 1;
    }
    a0[6]++;
}

void func_800F1FD4_ovl08(u8* a0) {
    move_object(a0);
    if (*(s16*)(a0 + 0xE) <= *(s16*)(a0 + 0x7E)) {
        if (a0[0x84] != 0) {
            u8* p = g_playthrough_state.u;
            p[0x27] = p[0x27] - 1;
            if (((s8*)p)[0x27] == 0) {
                play_sound(5, 0x14, 0);
            }
        }
        *(s16*)(a0 + 0x7C) = 0x78;
        a0[5] = 0;
        a0[6] = 0;
        *(s16*)(a0 + 0xE) = *(s16*)(a0 + 0x7E);
    }
}

extern u8* func_8002D078();

void func_800F2064_ovl08(u8* obj) {
    u8* child;

    child = func_8002D078();
    if (child != 0) {
        child[0] = 1;
        child[1] = 0x37;
        child[2] = 0;
        child[0x14] = g_Player.bg_offset;
        *(u8**)(child + 0x7C) = obj;
        *(u16*)(child + 0xA) = *(u16*)(obj + 0xA);
        *(u16*)(child + 0xE) = *(u16*)(obj + 0xE);
    }
}

void func_800F20CC_ovl08(Class4Obj* parent, s16 x, s16 y, u8 arg3) {
    Class4Obj* s;
    u8 v14;

    s = func_8002D27C();
    if (s != 0) {
        s->base.active = 0x41;
        s->base.id = 0x34;
        s->base.unk2 = arg3;
        s->ext.class4_ovl08_1.unk40 = parent->ext.class4_ovl08_1.unk40;
        s->ext.class4_ovl08_1.unk42 = parent->ext.class4_ovl08_1.unk42 & 0x7FFF;
        s->ext.class4_ovl08_1.unk30 = parent->ext.class4_ovl08_1.unk30;
        s->ext.class4_ovl08_1.unk3C = parent->ext.class4_ovl08_1.unk3C;
        v14 = parent->ext.class4_ovl08_1.unk14;
        s->base.x_pos.i.hi = x;
        s->base.x_pos.i.lo = 0;
        s->base.y_pos.i.hi = y;
        s->base.y_pos.i.lo = 0;
        s->ext.class4_ovl08_1.unk50 = parent;
        s->ext.class4_ovl08_1.unk14 = v14;
        s->ext.class4_ovl08_1.unk15 = parent->ext.class4_ovl08_1.unk15;
    }
}

void func_800F2194_ovl08(MainObj* arg0) {
    MainObj* obj = func_8002D1A4(arg0);

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x2B;
        obj->ext.main_35.unk7C = arg0;
        obj->base.unk2 = 0;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->base.y_pos.i.lo = 0;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
    }
}

void func_800F2230_ovl08(MainObj* a0) {
    MainObj* src = a0->ext.main_ovl08_7.unk7C;

    a0->unk60 = 0x10;
    a0->attack_box = (s32)src->attack_box;
    a0->base.x_pos.u.hi = src->base.x_pos.u.hi;
    a0->base.y_pos.u.hi = src->base.y_pos.u.hi;
    a0->base.on_screen = 0;
    a0->base.unk4++;
}

void func_800F2270_ovl08(u8* a0) {
    u8* p = *(u8**)(a0 + 0x7C);

    if (*(s8*)(p + 4) == 2) {
        a0[4]++;
    }
    *(u16*)(a0 + 0xA) = *(u16*)(p + 0xA);
    *(u16*)(a0 + 0xE) = *(u16*)(p + 0xE);
    damage_player(a0);
}

#define D_800EEBA0_ovl00 func_800F22C8_ovl08
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl08.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);

void func_800F22E8_ovl08(u8* p) {
    s32 a;
    s32 b;
    s8 mode;

    p[0] = 0x41;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x90)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x90)];
    a = func_8002B5B4(0x90);
    b = func_8002B5B4(0x90);
    *(u16*)(p + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    p[0x75] = 1;
    p[0x76] = 0;
    p[0x67] = 0;
    *(u8**)(p + 0x30) = &D_800F3EFC_ovl08;
    p[0x14] = g_Player.bg_offset;
    mode = ((s8*)p)[2];
    p[0x16] = 6;
    p[0x15] = 0;
    p[0x65] = 0;
    p[0x61] = 0;
    if (mode == 0) {
        p[0x5C] = 0x20;
        *(u8**)(p + 0x58) = D_800750C0;
        *(s32*)(p + 0x50) = 0;
        *(u8**)(p + 0x54) = &D_800F3F38_ovl08;
        *(u8**)(p + 0x68) = &D_800F3F3C_ovl08;
        set_animation(p, 3);
        p[4] = 1;
        p[5] = 0;
        p[6] = 0;
    } else if (mode == 1) {
        p[0x16] = 0x21;
        p[0x5C] = 4;
        *(u8**)(p + 0x58) = &D_80076A60;
        *(s32*)(p + 0x50) = 0;
        *(u8**)(p + 0x54) = &D_800F3F40_ovl08;
        *(s32*)(p + 0x68) = 0;
        set_animation(p, 0xB);
        p[3] = 0;
        p[4] = 4;
        p[5] = 0;
        p[6] = 0;
    } else if (mode == 2) {
        p[0x16] = 1;
        set_animation(p, 9);
        *(s32*)(p + 0x58) = 0;
        *(s32*)(p + 0x50) = 0;
        *(s32*)(p + 0x54) = 0;
        *(s32*)(p + 0x68) = 0;
        p[4] = 1;
        p[5] = 0;
        p[6] = 0;
    }
}

extern s32 func_8003240C(Class5Obj* a0);

void func_800F24C0_ovl08(u8* obj) {
    s8 r;
    u8* p;

    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    is_on_screen(obj);
    func_8003240C(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        obj[4] = 2;
        *(s32*)(obj + 0x7C) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(u16*)(obj + 0xA) += 8;
        *(u16*)(obj + 0xE) += 8;
        p = ((u8 * (*)()) func_8004FD90)(obj, 1, 0x1F, 0x3F);
        if (p != 0) {
            p[0x16] = 0;
        }
        p = ((u8 * (*)()) func_8004FD90)(obj, 1, 0x1F, 0x3F);
        if (p != 0) {
            p[0x16] = 0;
        }
        p = ((u8 * (*)()) func_8004FD90)(obj, 1, 0x1F, 0x3F);
        if (p != 0) {
            p[0x16] = 0;
        }
        p = ((u8 * (*)()) func_8004FD90)(obj, 1, 0x1F, 0x3F);
        if (p != 0) {
            p[0x16] = 0;
        }
        *(u16*)(obj + 0x42) &= 0x7FFF;
        *(u16*)(obj + 0xA) -= 8;
        *(u16*)(obj + 0xE) -= 8;
        return;
    }
    if (r > 0) {
        *(u16*)(obj + 0x42) |= 0x8000;
    } else {
        *(u16*)(obj + 0x42) &= 0x7FFF;
    }
}
