#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/weapon.h"

void func_8004A364(WeaponObj* e) {
    s32 f = (s8)g_Player.unkD3 != 0;

    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 7) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0x10) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 3;
    }
    D_800771A8[(s8)e->base.unk4](e);
}

void func_8004A3F4(WeaponObj* e) {
    s32 f = (s8)g_Player.unkD3 != 0;

    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 7) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 3;
    }
    D_800771B8[(*(s8*)&e->base.unk4)](e);
}

extern int func_80045D44();
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

void func_8004A470(WeaponObj* arg0) {
    PlayerObj* base;
    u8 t;

    base = &g_Player;
    arg0->base.on_screen = 1;
    arg0->unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x20);
    *(u8**)&arg0->unk3C = D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x40);
    arg0->unk30 = D_8007B468;
    arg0->unk40 = 0x520;
    arg0->unk42 = 0x7801;
    arg0->unk16 = 1;
    t = base->facing;
    arg0->unk15 = t;
    arg0->unk50 = D_8007718C;
    arg0->unk68 = D_80077194;
    func_80045D44(arg0, base, (*(s8*)&arg0->base.id), t);
    if (base->facing != 0) {
        arg0->unk20 = 0x60000;
    } else {
        arg0->unk20 = 0xFFFA0000;
    }
    arg0->unk24 = 0;
    set_animation(arg0, 0);
    play_sound(1, 0x16, arg0);
    arg0->ext.weapon_07.unk8E = 0;
    arg0->ext.weapon_07.unk8C = 0;
    arg0->ext.weapon_07.unk90 = 0;
    arg0->base.unk4++;
    load_buffered_palette(0x1B, 1, 1);
}

void func_8004A57C(WeaponObj* arg0) {
    move_object(arg0);
    if (++arg0->ext.weapon_07.unk8C >= 11) {
        arg0->ext.weapon_07.unk8C = 0;
        arg0->base.unk5++;
    }
}

void func_8004A5D4(WeaponObj* arg0) {
    arg0->ext.weapon_07.unk8C += 1;
    if (arg0->ext.weapon_07.unk8C >= 40) {
        arg0->base.unk5++;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_8004A610(WeaponObj* obj) {
    PlayerObj* p = &g_Player;
    s32 dx;
    s32 dz;
    s32 a;
    s32 s;
    s32 t;
    s32 c;
    s32 u;

    dx = p->x_pos.i.hi - obj->base.x_pos.i.hi;
    dz = p->y_pos.i.hi - obj->base.y_pos.i.hi;
    if (dx * dx + dz * dz < 0x25) {
        *(s32*)&obj->unk50 = 0;
        *(s32*)&obj->unk68 = 0;
        set_animation(obj, 1);
        obj->base.x_pos.i.hi = p->x_pos.i.hi;
        obj->base.y_pos.i.hi = p->y_pos.i.hi;
        obj->base.unk5++;
        return;
    }
    a = ratan2(dz, dx);
    obj->unk20 = rcos(a);
    s = -rsin(a);
    t = s << 4;
    obj->unk24 = ((s << 5) + t) << 1;
    c = obj->unk20;
    u = c << 4;
    obj->unk20 = ((c << 5) + u) << 1;
    move_object(obj);
}

void func_8004A70C(WeaponObj* e) {
    PlayerObj* p = &g_Player;

    e->base.x_pos.i.hi = p->x_pos.i.hi;
    e->base.y_pos.i.hi = p->y_pos.i.hi;
    if (e->unk46 == 0) {
        e->base.on_screen = 0;
        e->base.unk4 = 3;
    }
}

void func_8004A748(WeaponObj* obj) {
    s32 t;
    u16 c;

    if (obj->ext.weapon_07.unk98 != 0) {
        obj->ext.weapon_07.unk98 = 0;
        t = *(u16*)&obj->ext.weapon_07.unk8E + 1;
        obj->ext.weapon_07.unk8E = t;
        if ((s16)t >= 4) {
            obj->unk50 = 0;
            obj->unk68 = 0;
            obj->base.unk4 = 2;
            set_animation(obj, 1);
            return;
        }
        obj->unk50 = 0;
        obj->unk68 = 0;
        obj->ext.weapon_07.unk90 = 4;
    }
    animate_object(obj);
    c = *(u16*)&obj->ext.weapon_07.unk90;
    if (obj->ext.weapon_07.unk90 != 0) {
        t = c - 1;
        obj->ext.weapon_07.unk90 = t;
        if ((t << 16) == 0) {
            obj->unk50 = D_8007718C;
            obj->unk68 = D_80077194;
        }
    }
    ((void (*)(u8*))D_80077198[*(s8*)&obj->base.unk5])(obj);
    func_8002D9EC(obj, 0x20, 0x20);
}

void func_8004A83C(WeaponObj* o) {
    animate_object(o);
    if (o->unk46 == 0) {
        o->base.on_screen = 0;
        o->base.unk4 = 3;
    }
    func_8002D9EC(o, 0x20, 0x20);
}

#define func_80046A6C func_8004A888
#include "shared/visuals/func_80046A6C.c"
#undef func_80046A6C

void func_8004A8C4(WeaponObj* obj) {
    animate_object(obj);
    move_object(obj);
    if (obj->ext.weapon_07.unk8E >= 4) {
        if (is_off_screen(obj, 0x20, 0x20) == 1) {
            obj->base.unk4++;
        }
        return;
    }
    if ((u16)(obj->base.x_pos.u.hi - 0x10) > 0x120) {
        (obj->ext.weapon_07.unk8E)++;
        obj->unk20 = -obj->unk20;
        play_sound(1, 0x1B, obj);
    } else if ((u16)(obj->base.y_pos.u.hi - 0x10) > 0xD0) {
        (obj->ext.weapon_07.unk8E)++;
        obj->unk24 = -obj->unk24;
        play_sound(1, 0x1B, obj);
    }
    func_8002D9EC(obj, 0x20, 0x20);
}

#define func_80046A6C func_8004A9BC
#include "shared/visuals/func_80046A6C.c"
#undef func_80046A6C

extern s32 func_8003D430(s32, s32, s32, void*);

void func_8004A9F8(WeaponObj* obj) {
    s32 x;
    u8 state;
    s16 n;
    s16 q;
    s32 t;

    animate_object(obj);
    move_object(obj);
    x = obj->unk20 + obj->unk28;
    obj->unk20 = x;
    obj->unk24 = obj->unk24 + obj->unk2C;
    if (x > 0x40000) {
        obj->unk20 = 0x40000;
    }
    if (obj->unk20 < -0x40000) {
        obj->unk20 = -0x40000;
    }
    if (obj->unk24 > 0x40000) {
        obj->unk24 = 0x40000;
    }
    if (obj->unk70 != 0 || (((s32(*)())func_8002F8FC)(obj), obj->unk70 != 0)) {
        set_animation(obj, 1);
        state = 2;
        goto clear; // !FAKE: goto kept for the matching branch layout
    }
    func_8002D9EC(obj, 0x40, 0xA0);
    if (*(s8*)&obj->base.on_screen == 0) {
        state = 3;
    clear:
        obj->base.unk4 = state;
        *(s32*)&obj->unk50 = 0;
        *(s32*)&obj->unk68 = 0;
        return;
    }
    t = *(u16*)&obj->ext.weapon_07.unk8C + 1;
    n = t;
    obj->ext.weapon_07.unk8C = t;
    if (n < 0x29 && n % 10 == 0) {
        func_8003D430(1, *(s8*)&obj->base.id, (s8)(n / 10), obj);
        q = obj->ext.weapon_07.unk8C / 10;
        obj->unk50 = &D_800771C8[q];
        obj->unk68 = &D_800771EC[q];
    }
}
