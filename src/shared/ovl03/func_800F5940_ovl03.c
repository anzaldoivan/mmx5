#include "types.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

void func_800F5940_ovl03(u8* obj) {
    s32 i;
    u8* p;
    PlayerObj* d;

    if (*(s32*)(obj + 0x20) < 0) {
        if (*(s16*)(obj + 0xA) <= D_800FA250_ovl03) {
            *(s16*)(obj + 0xA) = D_800FA250_ovl03;
            *(s32*)(obj + 0x20) = 0;
        }
    } else if (*(s32*)(obj + 0x20) > 0) {
        if (*(s16*)(obj + 0xA) >= D_800FA250_ovl03) {
            *(s16*)(obj + 0xA) = D_800FA250_ovl03;
            *(s32*)(obj + 0x20) = 0;
        }
    }
    if (*(s32*)(obj + 0x24) < 0) {
        if (*(s16*)(obj + 0xE) >= D_800FA252_ovl03) {
            *(s16*)(obj + 0xE) = D_800FA252_ovl03;
            *(s32*)(obj + 0x24) = 0;
        }
    } else if (*(s32*)(obj + 0x24) > 0) {
        if (*(s16*)(obj + 0xE) <= D_800FA252_ovl03) {
            *(s16*)(obj + 0xE) = D_800FA252_ovl03;
            *(s32*)(obj + 0x24) = 0;
        }
    }
    if (*(s32*)(obj + 0x20) == 0 && *(s32*)(obj + 0x24) == 0) {
        if (random_byte() & 1) {
            *(s16*)(obj + 0x7C) = 0;
            obj[6] += 1;
        } else {
            set_animation(obj, 8);
            for (i = 0; i < 3; i++) {
                p = func_8002D1A4();
                if (p != 0) {
                    p[0] = 0x61;
                    p[1] = 0x15;
                    p[2] = i;
                    *(u8**)(p + 0x7C) = obj;
                }
            }
            *(s16*)(obj + 0x7C) = 0;
            obj[6] += 2;
        }
    }
    d = &g_Player;
    if (d->x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

extern u8* func_8002C938();

void func_800F5B0C_ovl03(u8* obj) {
    s32 i;
    s16 t;
    u8* p;

    t = ++*(u16*)(obj + 0x7C);
    if (t == 1) {
        *(u8**)(obj + 0x54) = D_800F9E6C_ovl03;
        g_Player.dark_hold_state = 0;
        D_800D1C10.u = 0;
    } else if (t == 0x1E) {
        set_animation(obj, 5);
        obj[7] = 0;
        for (i = 0; i < 3; i++) {
            p = func_8002C938();
            if (p != 0) {
                p[0] = 0x61;
                p[1] = 0x39;
                p[2] = 3;
                *(u8**)(p + 0x80) = obj;
            }
        }
    } else if (t == 0x6E) {
        set_animation(obj, 1);
        obj[5] = D_800FA0BC_ovl03[0][obj[0x93]++ + obj[0x92] * 6];
        obj[6] = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F5C44_ovl03(MainObj* obj) {
    s16 x;
    s16 a;
    s32 e;

    if (++obj->ext.main_39.unk7C == 20) {
        set_animation(obj, 1);
        if (obj->base.x_pos.i.hi < D_800FA248_ovl03) {
            x = D_800FA240_ovl03 - 16;
        } else {
            x = D_800FA242_ovl03 + 16;
        }
        e = obj->base.y_pos.i.hi + 1;
        a = ratan2(D_800FA244_ovl03 - e, x - obj->base.x_pos.i.hi);
        obj->x_speed = rcos(a) * 48;
        obj->y_speed = -rsin(a) * 48;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F5D4C_ovl03(MainObj* o) {
    if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <= D_800FA240_ovl03) {
            o->base.x_pos.i.hi = D_800FA240_ovl03;
            o->x_speed = 0;
        }
    } else if (o->x_speed > 0) {
        if (o->base.x_pos.i.hi >= D_800FA242_ovl03) {
            o->base.x_pos.i.hi = D_800FA242_ovl03;
            o->x_speed = 0;
        }
    }
    if (o->base.y_pos.i.hi <= D_800FA244_ovl03) {
        o->base.y_pos.i.hi = D_800FA244_ovl03;
        o->y_speed = 0;
    }
    if (o->x_speed == 0 && o->y_speed == 0) {
        o->ext.main_39.unk90 = 0x3C;
        o->base.unk5 = 4;
        o->base.unk6 = 0;
    }
    animate_object(o);
    apply_object_motion(o);
}
