#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

extern void func_80047184(s32 arg0);

void func_800F7F98_ovl03(u8* obj) {
    if (*(u16*)(obj + 0x7C) & 1) {
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_800C9310.b |= 1;
        D_80093E68 = 0x7C00;
    } else {
        D_800D50DE = 0;
        D_8009A42E = 0;
        D_80093E68 = 0;
        D_800C9310.b |= 1;
    }
    if (++*(s16*)(obj + 0x7C) == 9) {
        set_animation(obj, 1);
        func_80047184(1);
        g_Player.dark_hold_state = 1;
        *(u16*)(obj + 0x7C) = 0;
        obj[6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F8084_ovl03(MainObj* e) {
    s16 t;

    t = ++e->ext.main_ovl03_6.unk7C;
    if (t == 100) {
        e->hurt_box = D_800F9E6C_ovl03;
        g_Player.dark_hold_state = 0;
        D_800D1C10.u = 0;
    } else if (t == 180) {
        u8 v;
        set_animation(e, 1);
        v = D_800FA0BC_ovl03[e->ext.main_ovl03_6.unk92]
                            [e->ext.main_ovl03_6.unk93++];
        e->base.unk6 = 0;
        e->base.unk5 = v;
    }
    animate_object(e);
    apply_object_motion(e);
}

void func_800F8140_ovl03(MainObj* e) {
    if (e->ext.main_39.unk90 < 0x50) {
        e->ext.main_39.unk90 = 0x64;
    }
    D_800FA1C4_ovl03[(s8)e->base.unk6](e);
    func_8002D9EC(e, 0x64, 0x64);
}

void func_800F81AC_ovl03(MainObj* p) {
    PlayerObj* g = &g_Player;

    if (g->unkCA != 0) {
        g->unkCA = 0;
    }
    set_animation(p, 0xB);
    p->unk62 = 0;
    p->attack_box = D_800F9E68_ovl03;
    func_8002C218();
    D_800D50DE = 0;
    D_800C9310.b |= 1;
    D_8009A42E = 0;
    D_80093E68 = 0;
    p->hurt_box = D_800F9E6C_ovl03;
    p->x_speed = 0;
    p->y_speed = 0x20000;
    p->x_accel = 0;
    p->gravity = 0;
    p->ext.main_ovl03_6.unk7C = 0;
    p->base.unk6++;
    animate_object(p);
    apply_object_motion(p);
}

void func_800F826C_ovl03(MainObj* obj) {
    obj->y_speed = -obj->y_speed;
    if (++*(s16*)&obj->ext.main_ovl03_6.unk7C == 0x78) {
        obj->y_speed = 0;
        obj->gravity = 0x8000;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
