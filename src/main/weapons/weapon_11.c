#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/weapon.h"

void func_8004AE50(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 flag;
    u8* p;
    s8 t;

    flag = ((s8)g->unkD3 != 0);
    if ((s8)g->unkD4 != 0) {
        flag = 1;
    }
    if ((s8)g->weapon != 8) {
        flag = 1;
    }
    if (obj->base.unk2 != 0) {
        animate_object(obj);
        p = obj->ext.weapon_11.unk7C;
        obj->base.x_pos.u.hi = *(u16*)(p + 0xA);
        obj->base.y_pos.u.hi = *(u16*)(p + 0xE) + obj->base.unk2 * 10;
        t = p[4];
        if (t == 3) {
            obj->base.unk4 = t;
        }
    }
    if (flag) {
        obj->base.unk4 = 3;
    }
    ((void (*)(u8*))D_8007722C[(*(s8*)&obj->base.unk4)])(obj);
}

void func_8004AF30(WeaponObj* obj) {
    u8* p;
    u8* q;
    s32 o;
    PlayerObj* d = &g_Player;

    if (obj->base.unk2 == 0) {
        if (d->action != 0x29) {
            obj->base.unk4 = 3;
            return;
        }
        if (d->unk45 == 0) {
            return;
        }
    }
    p = D_1F800014;
    obj->unk38 = p + *(s32*)(p + 0x24);
    q = D_1F80001C.bytes;
    o = *(s32*)(q + 0x44);
    obj->unk30 = D_8007B470;
    obj->unk40 = 0x520;
    obj->unk42 = 0x7801;
    obj->unk16 = 1;
    *(u8**)&obj->unk3C = q + o;
    obj->unk15 = d->facing;
    if (obj->base.unk2 != 0) {
        set_animation(obj, 0);
        obj->base.unk5 = 2;
        obj->base.on_screen = 1;
    }
    obj->ext.weapon_11.unk8C = 0;
    obj->base.unk4++;
}

void func_8004B014(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 v;

    if (g->action != 0x29) {
        obj->base.unk4 = 3;
        return;
    }
    if (++obj->ext.weapon_11.unk8C >= 4) {
        set_animation(obj, 0);
        obj->unk50 = D_800771C8;
        obj->unk68 = D_800771EC;
        obj->base.x_pos.u.hi = g->x_pos.u.hi;
        obj->base.y_pos.u.hi = g->y_pos.u.hi;
        obj->unk64 = 1;
        v = g->unk20;
        obj->unk20 = v;
        if (v < 0) {
            obj->unk28 = -0x1000;
        } else if (v > 0) {
            obj->unk28 = 0x1000;
        } else {
            obj->unk28 = 0;
        }
        obj->unk24 = 0x2C000;
        obj->unk2C = 0x1000;
        obj->unk67 = 1;
        obj->base.on_screen = 1;
        obj->ext.weapon_11.unk8C = 0;
        obj->base.unk5++;
    }
}

#define D_800EEC60_ovl00 func_8004B11C
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
