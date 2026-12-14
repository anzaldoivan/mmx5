#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"

#define D_8007BD4C D_800FD2AC_ovl01

#define func_800532E0 func_800F6AFC_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F6C74_ovl01(MainObj* obj, u8 state);

void func_800F6B38_ovl01(u8* obj) {
    animate_object(obj);
    if (g_Player.x_pos.i.hi >= *(s16*)(obj + 0xA) - 0x5C) {
        *(s16*)(obj + 0x7C) = 0x5A;
        func_800F6C74_ovl01(obj, 1);
        obj[6]++;
    }
}

#define func_800F6AB0_ovl01 func_800F6B98_ovl01
#include "shared/ovl01/func_800F6AB0_ovl01.c"
#undef func_800F6AB0_ovl01

void func_800F6BDC_ovl01(MainObj* a0) {
    u8* p = *(u8**)(D_1F80004C.bytes + 0x80);

    if (p[0x87] == 1) {
        func_8004FD24(a0);
        a0->base.unk4 = 6;
        a0->base.on_screen = 0;
    } else {
        a0->unk42 |= *(u16*)(p + 0x42) & 0x8000;
    }
}

void func_800F6C48_ovl01(void) {
    D_1F80004C.bytes[0x84] = random_byte() & 3;
}

void func_800F6C74_ovl01(MainObj* arg0, u8 arg1) {
    MainObj* obj = func_8002D1A4();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 4;
        obj->base.unk2 = arg1;
        if (!(((s8*)arg0)[2] & 0xF0)) {
            obj->ext.main_35.unk7C = arg0;
        } else {
            obj->ext.main_35.unk7C = D_1F80004C.scr780->unk80;
        }
        ((u8*)obj)[3] = 0;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)D_800FCEF0_ovl01;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
    }
}

void func_800F6D48_ovl01(MainObj* arg0) {
    MainObj* obj = func_8002D1A4(arg0);

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 4;
        obj->base.unk2 = 2;
        obj->ext.main_35.unk7C = D_1F80004C.scr780->unk80;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)D_800FCEF0_ovl01;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        ((u8*)obj)[0x15] = 0;
        obj->unk14 = arg0->unk14;
    }
}

extern u8* func_8002C938();

void func_800F6DF4_ovl01(MainObj* arg0) {
    u8* p;

    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x10;
        p[2] = 0x30;
        *(u16*)(p + 0xA) = arg0->base.x_pos.u.hi;
        *(u16*)(p + 0xE) = arg0->base.y_pos.u.hi;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = arg0;
        *(u16*)(p + 0x40) = arg0->unk40;
        *(u16*)(p + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32*)(p + 0x3C) = arg0->unk3C;
    }
    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x10;
        p[2] = 0x40;
        *(u16*)(p + 0xA) = arg0->base.x_pos.u.hi;
        *(u16*)(p + 0xE) = arg0->base.y_pos.u.hi;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = arg0;
        *(u16*)(p + 0x40) = arg0->unk40;
        *(u16*)(p + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32*)(p + 0x3C) = arg0->unk3C;
    }
}

extern u8* func_8002C938();

void func_800F6EE8_ovl01(void) {
    u8* p;

    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x10;
        p[2] = 0x70;
    }
}

extern u8* alloc_class3_slot(void);

void func_800F6F28_ovl01(s32 arg0, u8 arg1) {
    EffectObj* p = alloc_class3_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 9;
        p->base.x_pos.u.hi = D_800FCFF0_ovl01.r[arg1][2];
        p->base.y_pos.u.hi = D_800FCFF0_ovl01.r[arg1][3];
        p->base.unk2 = *(u8*)D_800FCFF0_ovl01.r[arg1];
        p->ext.effect_ovl01_1.unk20 = arg0;
    }
}

extern u8* func_8002C938();

void func_800F6FA4_ovl01(s32 arg0, u8 arg1) {
    u8* p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x1A;
        p[2] = D_800FCFF0_ovl01.u[arg1 * 8];
        *(u16*)(p + 0xA) = *(u16*)(D_800FCFF0_ovl01.u + arg1 * 8 + 4);
        *(u16*)(p + 0xE) = *(u16*)(D_800FCFF0_ovl01.u + arg1 * 8 + 6);
        *(s32*)(p + 0x10) = 0;
        *(s32*)(p + 0x80) = arg0;
    }
}

extern u8* find_free_visual_obj(void);

void func_800F7024_ovl01(s16 x, s16 y, s16 x2, s16 y2, s16 n) {
    s16 i;
    s16 dx;
    s16 dy;
    u16 rx;
    u16 ry;
    VisualObj* p;
    u8 c;
    s32 hi;
    s32 lo;

    for (i = 0; i < n; i++) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x21;
            p->base.id = 4;
            p->base.unk2 = 0;
            rx = (random_byte() << 8) + random_byte() + 1;
            hi = random_byte();
            lo = random_byte();
            dx = x2 - x;
            ry = (hi << 8) + lo + 1;
            if (dx == 0) {
                p->base.x_pos.i.hi = x;
            } else {
                p->base.x_pos.i.hi = x + rx % dx;
            }
            dy = y2 - y;
            if (dy == 0) {
                p->base.y_pos.i.hi = y;
            } else {
                p->base.y_pos.i.hi = y + ry % dy;
            }
            p->base.x_pos.i.lo = 0;
            p->base.y_pos.i.lo = 0;
            p->base.unk4 = 0;
            p->base.unk5 = 0;
            p->base.unk6 = 0;
            p->ext.visual_ovl01_1.unk15 = 0;
            p->ext.visual_ovl01_1.unk14 = 0;
            p->ext.visual_ovl01_1.unk16 = 1;
            c = ++D_800FDC70_ovl01;
            if (c & 1) {
                p->ext.visual_ovl01_1.unk5C = 0;
            } else {
                p->ext.visual_ovl01_1.unk5C = 1;
            }
        }
    }
}

s32 func_800F71E8_ovl01(s32 arg0, s32 arg1) {
    u8* p;
    u8* base;
    s32 idx = arg1 >> 3;
    s32 off = arg1 % 8;
    s32 sum;
    u8 mask;

    mask =
        1; // !FAKE: mask set twice: no sched1 birthing boost, li/sllv stay first
    mask <<= off;
    base = g_playthrough_state.u;
    sum = -(idx + (arg0 << 5));
    p = base - sum; // !FAKE: base - (-sum) keeps the addu operand order (C0356)
    return (p[0xCD] & mask) != 0;
}

void func_800F7238_ovl01(u8* obj) {
    s8 state;

    state = ((s8*)obj)[2];
    obj[3] = 0;
    obj[0x5C] = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    switch (state) {
    case 0:
        obj[0x60] = 3;
        set_animation(obj, 2);
        *(u8**)(obj + 0x50) = D_800FD2B8_ovl01;
        *(s32*)(obj + 0x58) = 0;
        *(u8**)(obj + 0x68) = D_800FD2C8_ovl01;
        *(s32*)(obj + 0x54) = 0;
        obj[4] = 1;
        obj[5] = 0;
        obj[0x15] = 0;
        obj[0x16] = 6;
        *(u16*)(obj + 0xA) -= 0x20;
        func_8002D9EC(obj, 0x10, 0x10);
        break;
    case 1:
        obj[0x60] = 6;
        set_animation(obj, 9);
        *(s32*)(obj + 0x58) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x68) = 0;
        obj[4] = state;
        obj[5] = state;
        obj[0x15] = 0;
        obj[0x16] = 0x30;
        break;
    case 2:
        obj[3] = 1;
        set_animation(obj, 6);
        obj[0x60] = 4;
        obj[0x5C] = 3;
        *(u8**)(obj + 0x58) = D_80074DA0;
        *(u8**)(obj + 0x50) = D_800FD2C0_ovl01;
        *(u8**)(obj + 0x54) = D_800FD2C4_ovl01;
        *(u8**)(obj + 0x68) = D_800FD2CC_ovl01;
        obj[4] = state;
        obj[5] = 0;
        obj[0x15] = 0;
        obj[0x16] = 6;
        *(u16*)(obj + 0xE) -= 0x20;
        break;
    }
    obj[6] = 0;
    obj[7] = 0;
}

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F73E0_ovl01(u8* obj) {
    if (*(s8*)(*(u8**)(obj + 0x7C) + 4) != 5) {
        if (g_Player.dark_hold_state == 0) {
            D_800FD2EC_ovl01[*(s8*)(obj + 5)](obj);
            animate_object(obj);
        }
        if (damage_player(obj) == 0 && func_80031DD0(obj) >= 0) {
            goto alive; // !FAKE: goto kept for the matching branch layout
        }
    }
    func_8004FD24(obj);
    func_8004D4F4(2, D_800FD2D0_ovl01, obj);
    obj[4] = 3;
    return;
alive: // !FAKE: label kept for the matching branch layout
    if (is_off_screen(obj, 0x200, 0x100) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
        return;
    }
    obj[4] = 3;
}
