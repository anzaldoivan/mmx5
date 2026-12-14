#include "types.h"
#include "mmx5/ovl04.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

extern s32 func_800326BC(Class5Obj* a0);
extern void func_800F64F8_ovl04(s32, void*, u8*, s32);
extern void func_80032F70(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);

void func_800F73B4_ovl04(Class5Obj* o) {
    s32 lo;
    s32 hi;
    s32 spd;
    u8* p;
    u8* q;
    s32 t;
    s32 c;
    PlayerObj* g;
    PlayerObj* h;
    PlayerObj* r;

    if (g_stage.s != 12) {
        lo = 0x1540;
        hi = 0x16E0;
    } else {
        lo = 0x430;
        hi = 0x5D0;
    }
    spd = 0xB0;
    c = ((signed char*)((u8*)o->ext.class5_07.unk7C))[4];
    p = o->ext.class5_07.unk7C;
    if (c == 2 || (c == 3 && ((signed char*)p)[5] != 2)) {
        play_sound(2, 0x15, o);
        func_800F64F8_ovl04(3, D_801026A0_ovl04, o, 0);
        o->base.unk4 = 2;
        return;
    }
    g = &g_Player;
    if ((s8)g->unkF3 != 0 && (g->armor == 2 || g->armor == 3)) {
        func_800326BC(o);
        return;
    }
    if (o->base.unk2 < 100) {
        p = o->ext.class5_07.unk7C;
        if (((signed char*)p)[5] == 2) {
            play_sound(2, 0x15, o);
            func_800F64F8_ovl04(4, D_801026A0_ovl04, o, 0);
            o->base.unk4 = 2;
            return;
        }
        if (((signed char*)p)[0x90] > 0) {
            t = *(s32*)(p + 0x98);
            o->unk20 = t;
            if (t > 0xFFFF) {
                o->unk20 = 0x10000;
            }
        } else {
            o->unk20 = 0xFFFF0000;
        }
        q = o->ext.class5_07.unk7C;
        if (((signed char*)q)[5] == 3 || ((signed char*)q)[5] == 6 ||
            (*(u32*)(q + 4) & 0xFFFF00) == 0x30500) {
            o->unk20 = 0;
            if (o->base.x_pos.i.hi <= lo || o->base.x_pos.i.hi >= hi) {
                ZeroObjectState(o);
                return;
            }
        }
    }
    move_object(o);
    ((void (*)(u8*))D_801026B4_ovl04[(*(signed char*)&o->base.unk6)])(o);
    func_800326BC(o);
    func_80032F70(o);
    animate_object(o);
    if (o->ext.class5_07.unk83 == 0 && o->base.x_pos.i.hi >= hi - 0x40) {
        o->ext.class5_07.unk83 = 1;
        o->unk54.w = 0;
        play_sound(2, 0x15, o);
        func_800F64F8_ovl04(4, D_801026A0_ovl04, o, 0);
    }
    if ((*(signed char*)&o->unk60) == 0x7F) {
        damage_player(o);
    }
    if (D_80101D60_ovl04[o->ext.class5_07.unk82][o->base.unk2].x3 == 0 &&
        o->base.unk2 < 100) {
        r = &g_Player;
        spd = 0x80;
        if (((r->x_pos.i.hi - o->base.x_pos.i.hi) < 0
                 ? (o->base.x_pos.i.hi - r->x_pos.i.hi)
                 : (r->x_pos.i.hi - o->base.x_pos.i.hi)) > 0x40) {
            if (is_off_screen(o, 0x80, 0x20) == 0) {
                ((s32(*)())is_on_screen)(o);
                if (o->ext.class5_07.unk83 != 0) {
                    o->base.on_screen = 0;
                }
                return;
            }
            ZeroObjectState(o);
            return;
        }
    }
    h = &g_Player;
    if (h->unkF8 == 0) {
        func_8003240C(o);
    }
    if (is_off_screen(o, spd, 0x20) == 0) {
        ((s32(*)())is_on_screen)(o);
        if (o->ext.class5_07.unk83 != 0) {
            o->base.on_screen = 0;
        }
        return;
    }
    ZeroObjectState(o);
}

void func_800F7738_ovl04(Class5Obj* o) {
    u8* c;
    u8* e;
    s32 i;
    s8 n;
    Class5Ent* b;

    b = D_80101D60_ovl04[0];
    n = (*(u8*)&o->base.unk2);
    e = (u8*)&b[o->ext.class5_07.unk82 * 37 + n];
    if (e[2] == 0) {
        o->base.unk6 = 2;
        return;
    }
    if (n == 0) {
        return;
    }
    if (o->base.x_pos.i.hi - *(s16*)&o->ext.class5_07.unk80 < 0x20) {
        return;
    }
    for (i = 0;
         i < (u8)(*(u32*)&D_80101D60_ovl04[0][o->ext.class5_07.unk82 * 37 +
                                              (s8)(*(u8*)&o->base.unk2)] >>
                  16);
         i++) {
        c = (u8*)func_8002CD14((Class5Obj*)o, 0);
        if (c != 0) {
            c[0] = 0x41;
            c[1] = 7;
            *(u16*)(c + 0x40) = o->unk40;
            *(s32*)(c + 0x30) = *(s32*)&o->unk30;
            *(s32*)(c + 0x3C) = o->unk3C;
            *(u16*)(c + 0x42) = o->unk42;
            c[2] = (u8)((*(u8*)&o->base.unk2) - 1) - i;
            *(u16*)(c + 0xA) = o->base.x_pos.u.hi - 0x20;
            *(s32*)(c + 0xC) = 0;
            *(s32*)(c + 0x20) = o->unk20;
            *(s32*)(c + 0x24) = 0;
            *(s32*)(c + 0x7C) = *(s32*)&o->ext.class5_07.unk7C;
            c[0x82] = o->ext.class5_07.unk82;
            *(u16*)(c + 0x80) = o->ext.class5_07.unk80;
        }
        o->base.unk6 = 2;
    }
}
