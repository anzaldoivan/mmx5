#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/weapon.h"

void func_8004ABA8(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 flag;
    s32 n;
    s32 s;
    u8* p;

    flag = (s8)g->unkD3 != 0;
    if ((s8)g->unkD4 != 0) {
        flag = 1;
    }
    if ((s8)g->weapon != 8) {
        flag = 1;
    }
    if ((s8)g->unk96 == 0x11) {
        flag = 1;
    }
    if (flag) {
        obj->base.unk4 = 3;
    }
    n = obj->base.unk2;
    if (n != 0) {
        p = obj->ext.weapon_08.unk7C;
        obj->base.x_pos.u.hi = *(u16*)(p + 0xA);
        obj->base.y_pos.u.hi = *(u16*)(p + 0xE) + n * 10;
        s = ((s8*)p)[4];
        if (s == 3) {
            obj->base.unk4 = s;
        } else if ((*(s8*)&obj->base.unk4) == 1 && s == 2) {
            set_animation(obj, 1);
            obj->base.unk4 = s;
        }
        animate_object(obj);
    }
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    ((void (*)(u8*))D_80077210[(*(s8*)&obj->base.unk4)])(obj);
}

extern void func_8003D430(s32, s32, s32, void*);

void func_8004ACCC(WeaponObj* o) {
    s32 x;
    s16 n;
    s32 t;

    animate_object(o);
    move_object(o);
    x = o->unk20 + o->unk28;
    o->unk20 = x;
    o->unk24 = o->unk24 + o->unk2C;
    if (x > 0x60000) {
        o->unk20 = 0x60000;
    }
    if (o->unk20 < -0x60000) {
        o->unk20 = -0x60000;
    }
    if (o->unk24 > 0x60000) {
        o->unk24 = 0x60000;
    }
    func_8002D9EC(o, 0x40, 0xC0);
    if (*(s8*)&o->base.on_screen == 0) {
        o->base.unk4 = 3;
        *(s32*)&o->unk50 = 0;
        *(s32*)&o->unk68 = 0;
        return;
    }
    t = o->ext.weapon_08.unk8C + 1;
    n = t;
    o->ext.weapon_08.unk8C = t;
    if (n < 0x47) {
        if ((s16)(n % 10) == 0) {
            func_8003D430(1, *(s8*)&o->base.id, (s8)(n / 10), o);
            o->unk50 = &D_800771C8[(s16)(*(s16*)&o->ext.weapon_08.unk8C / 10)];
        }
        if (*(s16*)&o->ext.weapon_08.unk8C == 0x46) {
            o->unk2C = 0;
            o->unk24 = 0;
        }
    }
}
