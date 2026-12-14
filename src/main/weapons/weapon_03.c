#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/weapon.h"

void func_800473EC(WeaponObj* a0) {
    PlayerObj* g = &g_Player;
    s32 flag;

    a0->unk18.w = a0->base.x_pos.val;
    a0->unk1C.w = a0->base.y_pos.val;
    flag = (s8)g->unkD3 != 0;
    if ((s8)g->unkD4 != 0) {
        flag = 1;
    }
    if ((s8)g->weapon != 3) {
        flag = 1;
    }
    if ((s8)g->unk96 == 12) {
        flag = 1;
    }
    if (flag) {
        a0->base.unk4 = 3;
    }
    a0->ext.weapon_03.unk8C = a0->unk70 | a0->unk71;
    D_80076FD8[(*(s8*)&a0->base.unk4)](a0);
    func_8002FB58(a0);
    a0->unk71 = 0;
}

void func_800474B4(WeaponObj* a0) {
    PlayerObj* g = &g_Player;
    s32 flag;

    a0->unk18.w = a0->base.x_pos.val;
    a0->unk1C.w = a0->base.y_pos.val;
    flag = (s8)g->unkD3 != 0;
    if ((s8)g->unkD4 != 0) {
        flag = 1;
    }
    if ((s8)g->weapon != 3) {
        flag = 1;
    }
    if (flag) {
        a0->base.unk4 = 3;
    }
    D_80077054[(*(s8*)&a0->base.unk4)](a0);
}

extern void func_80045D44();

void func_8004753C(WeaponObj* obj) {
    u8* s;
    s32 t;
    s32 one;

    obj->base.on_screen = 1;
    obj->unk50 = D_80076FC8;
    obj->unk68 = D_80076FD0;
    obj->unk64 = 0;
    obj->unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0xC);
    s = D_1F80001C.bytes;
    t = *(s32*)(s + 0x2C);
    obj->unk30 = D_8007B414;
    obj->unk40 = 0x520;
    obj->unk42 = 0x7801;
    obj->unk16 = 0;
    *(u8**)&obj->unk3C = s + t;
    obj->unk15 = g_Player.facing;
    func_80045D44(obj, &g_Player, *(s8*)&obj->base.id, t);
    one = 1;
    if (obj->unk15 == 0) {
        obj->unk20 = 0xFFFB0000;
    } else {
        obj->unk20 = 0x50000;
    }
    obj->unk24 = 0xFFFB8000;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk67 = one;
    set_animation(obj, 0);
    play_sound(1, 0x14, obj);
    obj->base.unk5 = 0;
    obj->base.unk4++;
    func_8002D9EC(obj, 0x2C, 0x20);
}

extern void func_80047B10(WeaponObj* obj);

void func_80047654(WeaponObj* obj) {
    if (is_off_screen(obj, 0x2C, 0x20) == 0) {
        if (obj->ext.weapon_03.unk98 != 0) {
            func_80047B10(obj);
        } else {
            animate_object(obj);
            D_80076FE8[*(s8*)&obj->base.unk5](obj);
            if (((u8*)obj->unk50) != 0) {
                if (obj->unk17 == 2) {
                    obj->unk50 = D_80076FCC;
                } else {
                    obj->unk50 = D_80076FC8;
                }
            }
        }
    } else {
        func_80047B10(obj);
    }
}

extern s32 func_800478F8(WeaponObj* a0);
extern void func_8004795C(WeaponObj* a0);

void func_80047718(WeaponObj* a0) {
    if (func_800478F8(a0) == 0) {
        if (a0->ext.weapon_03.unk8C & 8) {
            func_8004795C(a0);
        }
        move_object(a0);
        func_8002D9EC(a0, 0x2C, 0x20);
    }
}

extern void func_800479B0(WeaponObj* a0);
extern s32 func_800478F8(WeaponObj* a0);

void func_80047778(WeaponObj* a0) {
    if (!(a0->ext.weapon_03.unk8C & 8)) {
        func_800479B0(a0);
    } else if (func_800478F8(a0) != 0) {
        return;
    }
    move_object(a0);
    func_8002D9EC(a0, 0x2C, 0x20);
}

extern void func_800479F4(WeaponObj* a0);
extern void func_8004795C(WeaponObj* a0);

void func_800477E4(WeaponObj* a0) {
    s32 mask;
    u8 flags;

    mask = 2;
    if (a0->unk15 != 0) {
        mask = 1;
    }
    flags = a0->ext.weapon_03.unk8C;
    if (flags & 8) {
        if (flags & mask) {
            func_800479F4(a0);
        } else {
            func_8004795C(a0);
        }
    }
    move_object(a0);
    func_8002D9EC(a0, 0x2C, 0x20);
}

extern void func_80047B10(WeaponObj* obj);

void func_80047864(WeaponObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        func_80047B10(obj);
    } else {
        func_8002D9EC(obj, 0x2C, 0x20);
    }
}
