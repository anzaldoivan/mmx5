#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/weapon.h"

void func_800482AC(WeaponObj* e) {
    s32 f;

    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 4) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0xD) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 2;
    }
    D_80077074[(*(s8*)&e->base.unk4)](e);
}

void func_8004834C(WeaponObj* e) {
    s32 f;

    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 4) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 2;
    }
    D_800770A0[(*(s8*)&e->base.unk4)](e);
}

void func_800483D8(WeaponObj* obj) {
    if (is_off_screen(obj, 0x20, 0x20) == 0) {
        animate_object(obj);
        ((void (*)(u8*))D_80077094[(s8)obj->base.unk5])(obj);
    } else {
        obj->base.on_screen = 0;
        obj->base.unk4 = 2;
    }
}

void double_cyclone_charged_despawn(WeaponObj* e) {
    *(s32*)&e->unk50 = 0;
    if (e->base.unk2 == 0) {
        g_Player.shot_count--;
        g_Player.special_shot_count--;
    }
    ZeroObjectState(e);
}

void func_8004849C(WeaponObj* a0) {
    move_object(a0);
    if (a0->ext.weapon_04.unk98 != 0 || --a0->ext.weapon_04.unk8D == 0) {
        a0->base.unk4 = 2;
    }
}

void func_800484F0(WeaponObj* e) {
    if (((*(u8*)&e->base.unk2) & 0x3F) == 0) {
        g_Player.shot_count--;
        g_Player.special_shot_count--;
    }
    ZeroObjectState(e);
}

extern u8 func_8003157C(X4_Obj*, s16, s16);
extern s32 func_80031630(u8);
extern s32 func_80044F78(void* arg0);
extern void func_80045D44();

void func_80048544(WeaponObj* arg0) {
    u8* p;
    u8* q;
    s32 t;
    PlayerObj* base;
    s32 r;
    u8 d;
    u8 k;
    u16 v;
    u16 v2;
    u16 v3;
    s32 i;

    p = D_1F800014;
    arg0->unk38 = p + *(s32*)(p + 0x18);
    q = D_1F80001C.bytes;
    t = *(s32*)(q + 0x38);
    arg0->unk30 = D_8007B430;
    arg0->unk40 = 0x520;
    base = &g_Player;
    arg0->unk42 = 0x7801;
    arg0->unk16 = 0;
    *(u8**)&arg0->unk3C = q + t;
    arg0->unk15 = base->facing;
    func_80045D44(arg0, base, (*(s8*)&arg0->base.id));
    if (arg0->base.unk2 == 0) {
        r = random_byte();
        arg0->ext.weapon_04.unk8C = 0;
        arg0->ext.weapon_04.unk8D = r % 6;
        k = D_800770E8.u[arg0->ext.weapon_04.unk8D][0];
        arg0->ext.weapon_04.unk8E = k;
        play_sound(1, 0xF, arg0, k);
        D_800E9558 = arg0->unk15;
    } else {
        base->shot_count++;
        base->special_shot_count++;
        arg0->ext.weapon_04.unk8E = (*(u8*)&arg0->base.unk2);
        if (arg0->ext.weapon_04.unk8E != 1) {
            arg0->unk15 = D_800E9558;
        }
    }
    if (func_80031630(func_8003157C(arg0, arg0->base.x_pos.i.hi,
                                    arg0->base.y_pos.i.hi))) {
        func_80044F78(arg0);
        arg0->base.unk4 = 2;
        return;
    }
    d = arg0->ext.weapon_04.unk8E;
    if (d == 1) {
        v = arg0->base.x_pos.u.hi;
        arg0->ext.weapon_04.unk90 = v;
        arg0->ext.weapon_04.unk92 = v;
        if (arg0->unk15) {
            arg0->base.x_pos.u.hi = v + 0x30;
        } else {
            arg0->base.x_pos.u.hi = v - 0x30;
        }
        arg0->unk20 = -0x60000;
        arg0->unk24 = 0;
        set_animation(arg0, 0);
    } else if (d == 2) {
        v2 = arg0->base.y_pos.u.hi;
        arg0->unk20 = 0;
        arg0->unk24 = -0x60000;
        arg0->ext.weapon_04.unk90 = v2;
        arg0->ext.weapon_04.unk92 = v2;
        v2 += 0x38;
        arg0->base.y_pos.u.hi = v2;
        set_animation(arg0, 1);
    } else {
        v3 = arg0->base.y_pos.u.hi;
        arg0->unk20 = 0;
        arg0->unk24 = 0x60000;
        arg0->ext.weapon_04.unk90 = v3;
        arg0->ext.weapon_04.unk92 = v3;
        v3 -= 0x3C;
        arg0->base.y_pos.u.hi = v3;
        set_animation(arg0, 2);
    }
    i = (*(u8*)&arg0->unk45) & 0x3F;
    arg0->unk68 = D_800770CC.u + i * 4;
    arg0->unk50 = D_800770B0.u + i * 4;
    arg0->ext.weapon_04.unk94 = i;
    if (arg0->unk15) {
        arg0->unk20 = -arg0->unk20;
    }
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk64 = 0;
    arg0->unk67 = 1;
    arg0->base.unk5 = 0;
    arg0->base.unk4++;
    func_8002D9EC(arg0, 0x30, 0x30);
}

extern u8 func_8003157C(X4_Obj*, s16, s16);
extern s32 func_80031630(u8);
extern void set_animation_frame(WeaponObj*, s32, s32);

void func_800487F8(WeaponObj* p) {
    X5Data* e;
    s16 x;
    s16 y;
    s16 end;
    s32 r;
    s32 d;
    s32 s;
    s32 v;

    animate_object(p);
    p->unk68 = &D_800770CC.e[(u8)p->unk45 & 0x3F];
    p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    if (!((u8)p->unk45 & 0x80)) {
        move_object(p);
    }
    if (p->unk15) {
        x = p->base.x_pos.i.hi - ((X5Data*)p->unk68)->a;
        e = (X5Data*)p->unk68;
    } else {
        x = p->base.x_pos.i.hi + ((X5Data*)p->unk68)->a;
        e = (X5Data*)p->unk68;
    }
    y = p->ext.weapon_04.unk90;
    end = e->d + (p->base.y_pos.i.hi + e->b) - 1;
    r = 0;
    for (; y < end; y++) {
        if (func_80031630(func_8003157C(p, x, y))) {
            goto found;
        }
        if (func_80031630(
                func_8003157C(p, x + ((X5Data*)p->unk68)->c - 1, y))) {
            goto found;
        }
        r = func_80031630(func_8003157C(p, x - ((X5Data*)p->unk68)->c, y));
        if (r) {
            goto found;
        }
    }
    if (r != 0) {
    found:
        s = (u8)p->unk45 & 0x3F;
        d = p->ext.weapon_04.unk92 - y;
        if (d >= 0 ? d >= 0x20 : y - p->ext.weapon_04.unk92 >= 0x20) {
            set_animation_frame(p, 4, 0);
        } else {
            set_animation_frame(p, 4, 1);
        }
        if (s == 4) {
            p->ext.weapon_04.unk90 = y - 8;
            p->base.y_pos.i.hi = y - 3;
        } else {
            p->base.y_pos.i.hi = p->ext.weapon_04.unk90;
        }
        if (p->unk15) {
            p->ext.weapon_04.unk95 = 1;
            v = 0x60000;
        } else {
            p->ext.weapon_04.unk95 = 2;
            v = -0x60000;
        }
        p->unk20 = v;
        p->unk24 = 0;
        p->ext.weapon_04.unk8F = 0;
        p->base.unk5++;
        p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    } else {
        e = (X5Data*)p->unk68;
        p->ext.weapon_04.unk90 = (p->base.y_pos.i.hi + e->b) + e->d - 1;
        p->ext.weapon_04.unk94 = (u8)p->unk45 & 0x3F;
    }
}

extern u8 func_8003157C(X4_Obj*, s16, s16);
extern s32 func_80031630(u8);
extern void set_animation_frame(WeaponObj*, s32, s32);

void func_80048AE0(WeaponObj* p) {
    X5Data* e;
    s16 x;
    s16 y;
    s16 end;
    s32 r;
    s32 d;
    s32 s;
    s32 v;

    animate_object(p);
    p->unk68 = &D_800770CC.e[(u8)p->unk45 & 0x3F];
    p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    if (!((u8)p->unk45 & 0x80)) {
        move_object(p);
    }
    if (p->unk15) {
        x = p->base.x_pos.i.hi - ((X5Data*)p->unk68)->a;
        e = (X5Data*)p->unk68;
    } else {
        x = p->base.x_pos.i.hi + ((X5Data*)p->unk68)->a;
        e = (X5Data*)p->unk68;
    }
    y = p->ext.weapon_04.unk90;
    end = (p->base.y_pos.i.hi + e->b) - e->d;
    r = 0;
    for (; end < y; y--) {
        if (func_80031630(func_8003157C(p, x, y))) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
        if (func_80031630(
                func_8003157C(p, x + ((X5Data*)p->unk68)->c - 1, y))) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
        r = func_80031630(func_8003157C(p, x - ((X5Data*)p->unk68)->c, y));
        if (r) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
    }
    if (r != 0) {
    found:
        s = (u8)p->unk45 & 0x3F;
        d = p->ext.weapon_04.unk92 - y;
        if (d >= 0 ? d >= 0x22 : y - p->ext.weapon_04.unk92 >= 0x22) {
            set_animation_frame(p, 5, 0);
        } else {
            set_animation_frame(p, 5, 1);
        }
        if (s == 6) {
            p->ext.weapon_04.unk90 = y + 9;
            p->base.y_pos.i.hi = y + 4;
        } else {
            p->base.y_pos.i.hi = p->ext.weapon_04.unk90;
        }
        if (p->unk15) {
            p->ext.weapon_04.unk95 = 1;
            v = 0x60000;
        } else {
            p->ext.weapon_04.unk95 = 2;
            v = -0x60000;
        }
        p->unk20 = v;
        p->unk24 = 0;
        p->ext.weapon_04.unk8F = 0;
        p->base.unk5++;
        p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    } else {
        X5Data* f = (X5Data*)p->unk68;
        p->ext.weapon_04.unk90 = (p->base.y_pos.i.hi + f->b) - f->d;
        p->ext.weapon_04.unk94 = (u8)p->unk45 & 0x3F;
    }
}

extern u8 func_8003157C(X4_Obj*, s16, s16);
extern s32 func_80031630(u8);
extern void set_animation_frame(WeaponObj*, s32, s32);

void func_80048DC0(WeaponObj* p) {
    X5Data* e;
    s16 x;
    s16 y;
    s16 end;
    s32 step;
    s32 r;
    s32 d;
    s16 t;
    s16 u;

    animate_object(p);
    p->unk68 = &D_800770CC.e[(u8)p->unk45 & 0x3F];
    p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    if (!((u8)p->unk45 & 0x80)) {
        move_object(p);
    }
    e = (X5Data*)p->unk68;
    x = p->ext.weapon_04.unk90;
    y = p->base.y_pos.i.hi + e->b;
    if (p->unk15) {
        t = e->c + (p->base.x_pos.i.hi - e->a) - 1;
    } else {
        t = (p->base.x_pos.i.hi + e->a) - e->c;
    }
    end = t;
    t = 0; // !FAKE: dead reset keeps the end copy (C0070)
    step = -1;
    if (x < end) {
        step = 1;
    }
    r = 0;
    for (; x != end; x += step) {
        if (func_80031630(func_8003157C(p, x, y))) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
        if (func_80031630(func_8003157C(p, x, y - ((X5Data*)p->unk68)->d))) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
        r = func_80031630(func_8003157C(p, x, ((X5Data*)p->unk68)->d + y - 1));
        if (r) {
            goto found; // !FAKE: goto kept for the matching branch layout
        }
    }
    if (r != 0) {
    found:
        d = p->ext.weapon_04.unk92 - x;
        if (d >= 0 ? d >= 0x18 : x - p->ext.weapon_04.unk92 >= 0x18) {
            set_animation_frame(p, 3, 0);
        } else {
            set_animation_frame(p, 3, 1);
        }
        p->ext.weapon_04.unk95 = 4;
        if (p->unk15) {
            p->ext.weapon_04.unk90 = x - 9;
        } else {
            p->ext.weapon_04.unk90 = x + 9;
        }
        p->unk24 = 0x60000;
        p->base.x_pos.i.hi = x;
        p->unk20 = 0;
        r = 1; // !FAKE: the 1 shares r's pseudo (a0), keeps the sb 0x8F late
        p->ext.weapon_04.unk8F = r;
        p->base.unk5++;
        p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    } else {
        if (p->unk15) {
            u = ((X5Data*)p->unk68)->c +
                (p->base.x_pos.i.hi - ((X5Data*)p->unk68)->a) - 1;
        } else {
            u = (p->base.x_pos.i.hi + ((X5Data*)p->unk68)->a) -
                ((X5Data*)p->unk68)->c;
        }
        p->ext.weapon_04.unk90 = u;
        p->ext.weapon_04.unk94 = (u8)p->unk45 & 0x3F;
    }
}
