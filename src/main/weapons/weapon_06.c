#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/weapon.h"
#include "mmx5/ovl00.h"

void func_80049C8C(WeaponObj* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 6) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0xF) {
        f = 1;
    }
    if (e->base.unk2 != 2 && g_Player.action != 0x2A) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 3;
    }
    D_8007716C[(*(s8*)&e->base.unk4)](e);
}

void func_80049D40(WeaponObj* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 6) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 3;
    }
    e->unk15 = g_Player.facing;
    D_8007717C[(*(s8*)&e->base.unk4)](e);
}

void func_80049DC4(WeaponObj* obj) {
    u8* src;
    s8 s;
    s8 o;
    u8 c;
    u32 v;

    animate_object(obj);
    src = obj->ext.weapon_06.unk7C;
    if (*(s8*)(src + 4) == 3 || *(s8*)(src + 0) == 0 ||
        *(s8*)(src + 1) != *(s8*)&obj->base.id) {
        obj->base.unk4 = 3;
        obj->base.on_screen = 0;
        return;
    }
    obj->base.x_pos.u.hi = *(u16*)(src + 0xA);
    obj->base.y_pos.u.hi = *(u16*)(src + 0xE);
    c = src[0x15];
    o = *(s8*)&obj->base.unk6;
    obj->unk15 = c;
    s = *(s8*)(src + 6);
    v = src[6];
    if (o != s) {
        obj->base.unk6 = v;
        v--;
        if ((u8)v < 2) {
            set_animation(obj, 4);
        } else if (s == 4) {
            set_animation(obj, 5);
        } else if (s == 8) {
            set_animation(obj, 6);
        }
    }
    func_8002D9EC(obj, 0x20, 0x20);
}

void func_80049EC8(WeaponObj* obj) {
    if (++obj->ext.weapon_06.unk8C >= 40) {
        obj->base.unk4 = 3;
        obj->base.on_screen = 0;
    } else {
        animate_object(obj);
        func_8002D9EC(obj, 0x20, 0x20);
    }
}

#define D_800FA214_ovl00 D_80077160

#define func_800EEB64_ovl00 func_80049F30
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
