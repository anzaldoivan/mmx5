#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl10.h"

extern s32 func_8002E198(void);
extern void func_8003D010(s8 dmg);

void func_800F64E4_ovl10(ShotObj* obj) {
    u8 t;
    s16 old;
    s32 cnt;
    s32 was;

    t = (((u8*)obj->ext.shot_27.unk7C))[0x47];
    if (t == 0x76 || t == 0x7F) {
        set_animation(obj, 4);
    } else {
        set_animation(obj, 0x18);
    }
    set_animation(obj, 4);
    if (g_Player.hp.u & 0x7F) {
        old = obj->ext.shot_27.unk90;
        obj->ext.shot_27.unk90 += func_8002E198();
        if (old != obj->ext.shot_27.unk90) {
            obj->unk42 |= 0x8000;
        } else {
            obj->unk42 &= 0x7FFF;
        }
    } else {
        obj->unk42 &= 0x7FFF;
    }
    cnt = obj->ext.shot_27.unk84;
    was = cnt;
    cnt--;
    obj->ext.shot_27.unk84 = cnt;
    if (was == 0) {
        func_8003D010(6);
        was = 0x3C;
        obj->ext.shot_27.unk84 = was;
    }
    if (obj->ext.shot_27.unk90 >= 30) {
        obj->unk62 = 0;
        g_Player.unkCA = 0;
        obj->base.unk4 = 2;
    }
}

void func_800F660C_ovl10(ShotObj* o) {
    s32 y;
    s32 v;

    o->base.unk4 = 5;
    o->base.on_screen = 1;
    o->unk16 = 6;
    *(s32*)&o->unk68 = 0;
    o->unk58 = D_80074DA0;
    o->unk54.p = D_800FBF38_ovl10;
    o->unk50 = D_800FBF38_ovl10;
    o->ext.shot_27.unk88 = 0xAA;
    o->unk5C = 0x18;
    o->unk60 = 4;
    set_animation(o, 5);
    if (g_stage.s != 12) {
        y = o->base.x_pos.i.hi;
        if (y < 0x1F61) {
            o->ext.shot_27.unk88 = 0x32;
            *(s32*)&o->unk68 = 0;
            o->unk54.w = 0;
            *(s32*)&o->unk50 = 0;
            set_animation(o, 0x1B);
            v = 0x1F70;
            o->base.x_pos.i.hi = v;
        } else if (y >= 0x20A0) {
            o->ext.shot_27.unk88 = 0x32;
            *(s32*)&o->unk68 = 0;
            o->unk54.w = 0;
            *(s32*)&o->unk50 = 0;
            set_animation(o, 0x1B);
            v = 0x2090;
            o->base.x_pos.i.hi = v;
        }
    } else {
        y = o->base.x_pos.i.hi;
        if (y < 0xA61) {
            o->ext.shot_27.unk88 = 0x32;
            *(s32*)&o->unk68 = 0;
            o->unk54.w = 0;
            *(s32*)&o->unk50 = 0;
            set_animation(o, 0x1B);
            v = 0xA70;
            o->base.x_pos.i.hi = v;
        } else if (y >= 0xBA0) {
            o->ext.shot_27.unk88 = 0x32;
            *(s32*)&o->unk68 = 0;
            o->unk54.w = 0;
            *(s32*)&o->unk50 = 0;
            set_animation(o, 0x1B);
            v = 0xB90;
            o->base.x_pos.i.hi = v;
        }
    }
    play_sound(2, 0x2D, o);
}

void func_800F6780_ovl10(ShotObj* o) {
    s32 r;
    s16 x;
    u32 d;
    s16 c;

    o->unk42 &= 0x7FFF;
    damage_player(o);
    r = func_80031DD0(o);
    animate_object(o);
    x = o->base.x_pos.i.hi;
    if ((g_Player.x_pos.i.hi - 4 < x && x < g_Player.x_pos.i.hi + 4) ||
        o->ext.shot_27.unk88 != 0xAA) {
        *(u16*)&o->ext.shot_27.unk88 -= 1;
    } else {
        move_object(o);
    }
    if (g_stage.s != 0xC) {
        d = o->base.x_pos.u.hi - 0x1F71;
    } else {
        d = o->base.x_pos.u.hi - 0xA71;
    }
    if (d >= 0x11F && o->ext.shot_27.unk88 > 0x32) {
        o->ext.shot_27.unk88 = 0x32;
    }
    if (r < 0) {
        o->base.unk4 = 6;
        func_8004FD24(o);
        return;
    }
    if (*(s8*)(((u8*)o->ext.shot_27.unk7C) + 4) == 2) {
        o->base.on_screen = 0;
        ZeroObjectState(o);
    } else if (is_off_screen(o, 0x40, 0x40) == 1) {
        o->base.unk4 = 6;
    } else {
        func_8002D9EC(o, 0x20, 0x20);
    }
    c = o->ext.shot_27.unk88;
    if (c == 50) {
        *(s32*)&o->unk68 = 0;
        o->unk54.w = 0;
        *(s32*)&o->unk50 = 0;
        set_animation(o, 0x1B);
    } else if (c == 0) {
        o->base.unk4 = 6;
    }
}

void func_800F6924_ovl10(ShotObj* o) {
    u8 f;
    s16 t;

    move_object(o);
    animate_object(o);
    ((s32(*)())func_8002FB58)(o);
    o->unk42 &= 0x7FFF;
    damage_player(o);
    f = o->unk70;
    if ((f & 2) || (f & 1)) {
        play_sound(2, 0x2E, o);
        o->unk20 = -o->unk20;
    }
    if (*(s32*)&o->unk70 & 0xC) {
        play_sound(2, 0x2E, o);
        o->unk24 = -o->unk24;
    }
    if (func_80031DD0(o) < 0) {
        o->base.unk4 = 9;
        func_8004FD24(o);
        return;
    }
    if ((((s8*)o->ext.shot_27.unk7C))[4] == 2) {
        o->base.on_screen = 0;
        ZeroObjectState(o);
    } else if (is_off_screen(o, 0x60, 0x60) == 1) {
        o->base.unk4 = 9;
    } else {
        func_8002D9EC(o, 0x20, 0x20);
    }
    t = --*(u16*)&o->ext.shot_27.unk88;
    if (t == 0) {
        o->base.unk4 = 9;
    } else if (t == 50) {
        *(s32*)&o->unk68 = 0;
        o->unk54.w = 0;
        *(s32*)&o->unk50 = 0;
        o->unk20 = 0;
        o->unk24 = 0;
        set_animation(o, 0x22);
    }
}

void func_800F6AAC_ovl10(ShotObj* a0) {
    s32 lim;
    s32 x;
    s32 vx;
    s32 i;
    s32 n;
    u8* c;
    s8 m;

    if (g_stage.s != 0xC) {
        lim = 0x3C0;
        x = 0x2000;
        vx = 0x20900000;
    } else {
        lim = 0;
        x = 0xB00;
        vx = 0x0B900000;
    }
    move_object(a0);
    a0->unk42 &= 0x7FFF;
    damage_player(a0);
    animate_object(a0);
    if (func_80031DD0(a0) < 0) {
        a0->base.unk4 = 0xD;
        func_8004FD24(a0);
        return;
    }
    a0->unk15 = 0;
    if (a0->base.y_pos.i.hi < lim) {
        if (x < a0->base.x_pos.i.hi) {
            a0->unk20 = 0;
            a0->unk28 = 0x17D0;
            a0->base.x_pos.val = vx;
        } else {
            a0->unk20 = 0;
            a0->unk28 = -0x17D0;
            a0->base.x_pos.val = vx + 0xFEE00000;
        }
        a0->unk24 = 0xFFFE0000;
        a0->unk2C = -0x770;
        a0->unk68 = D_800FBF34_ovl10;
        a0->base.unk4 = 0xC;
        a0->ext.shot_27.unk92 = 0x3C;
        a0->ext.shot_27.unk88 = (a0->base.unk2 * 0x3C) + 0x3C;
        set_animation(a0, 0xD);
        m = (*(u8*)&a0->base.unk2);
        if (m == 0) {
            i = 0;
            do {
                c = func_8002D1A4();
                n = i + 1;
                if (c != 0) {
                    c[0] = 0x41;
                    c[1] = 0x27;
                    c[2] = n;
                    c[4] = 0xA;
                    *(u16*)(c + 0x40) = a0->unk40;
                    *(u16*)(c + 0x42) = a0->unk42 & 0x7FFF;
                    *(s32*)(c + 0x30) = *(s32*)&a0->unk30;
                    *(s32*)(c + 0x3C) = a0->unk3C;
                    c[0x14] = a0->unk14;
                    *(s32*)(c + 0x8) = a0->base.x_pos.val;
                    *(s16*)(c + 0xE) = lim - 1;
                    c[0x15] = a0->unk15;
                    *(s32*)(c + 0x7C) = *(s32*)&a0->ext.shot_27.unk7C;
                }
                i = n;
            } while (i < 4);
        } else if (m == 4) {
            a0->base.unk4 = 0xD;
        }
    }
}

void func_800F6CC8_ovl10(ShotObj* o) {
    s32 lim;
    s32 mid;
    s32 v;
    s32 y;
    u8 f;

    o->unk54.p = D_800FBF3C_ovl10;
    if (g_stage.s != 12) {
        lim = 0x3F0;
        mid = 0x2000;
    } else {
        lim = 0x30;
        mid = 0xB00;
    }
    if (o->ext.shot_27.unk88 != 0) {
        (o->ext.shot_27.unk88)--;
        return;
    }
    o->unk42 &= 0x7FFF;
    damage_player(o);
    animate_object(o);
    if (func_80031DD0(o) < 0) {
        o->base.unk4 = 0xD;
        func_8004FD24(o);
        return;
    }
    apply_object_motion(o);
    y = o->base.y_pos.i.hi;
    y = lim < y;
    if (y != 0) {
        func_8002FB58(o);
    }
    y = o->base.x_pos.i.hi;
    if (y > mid + 5 && (v = o->unk28) < 0) {
        o->unk28 = -v;
    } else if (y < mid - 5 && (v = o->unk28) > 0) {
        o->unk28 = -v;
    }
    f = o->unk70;
    if (f & 2) {
        o->unk28 = -0x17D0;
        o->unk24 = -0x20000;
        o->unk20 = 0;
        o->unk2C = -0x770;
        (o->base.x_pos.i.hi)++;
    } else if (f & 1) {
        o->unk28 = 0x17D0;
        o->unk24 = -0x20000;
        o->unk20 = 0;
        o->unk2C = -0x770;
        (o->base.x_pos.i.hi)--;
    }
    if (o->unk70 & 8) {
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk24 = 0;
        o->unk2C = 0;
        if (o->ext.shot_27.unk92 == 0) {
            ZeroObjectState(o);
            return;
        }
        if (!(--(o->ext.shot_27.unk92) & 1)) {
            o->base.on_screen = 0;
            return;
        }
    }
    if ((((s8*)o->ext.shot_27.unk7C))[4] == 2) {
        o->base.on_screen = 0;
        ZeroObjectState(o);
        return;
    }
    if (is_off_screen(o, 0x60, 0x60) == 1) {
        o->base.unk4 = 0xD;
        return;
    }
    func_8002D9EC(o, 0x20, 0x20);
}

void func_800F6EFC_ovl10(Actor7C* obj) {
    Actor7CLink* other;

    obj->unk18 = obj->unk8;
    obj->unk1C = obj->unkC;
    other = obj->unk7C;
    D_800FBF88_ovl10[obj->state](obj);
    if (other->state == 2) {
        obj->state = 3;
    }
}

void func_800F6F70_ovl10(ShotObj* obj) {
    obj->unk16 = 3;
    obj->base.unk4 = 1;
    obj->base.unk5 = 0;
    obj->base.on_screen = 1;
    obj->unk58 = 0;
    obj->unk61 = 1;
    obj->ext.shot_27.unk90 = 0;
    obj->ext.shot_27.unk94 = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk68 = 0;
    obj->unk54.p = 0;
    obj->unk50 = 0;
    obj->unk5C = 0;
    obj->unk60 = 0;
    obj->ext.shot_27.unk84 = 0;
    set_animation(obj, 0x18);
}

void func_800F6FE0_ovl10(ShotObj* arg0) {
    u8* obj;
    u8 kind;
    s8 st;

    arg0->unk62 = 3;
    obj = arg0->ext.shot_27.unk7C;
    ((void (*)(u8*))D_800FBFCC_ovl10[(s8)arg0->base.unk5])(arg0);
    kind = obj[0x47];
    if (kind == 0x76 || kind == 0x7F) {
        arg0->base.on_screen = 1;
    } else {
        arg0->base.on_screen = 0;
    }
    if (((s8*)obj)[4] == 2 || (st = ((s8*)obj)[5]) == 2 ||
        (st == 6 && ((s8*)obj)[6] < 3)) {
        if ((*(s8*)&arg0->base.unk5) != 0) {
            g_Player.unkCA = 0;
        }
        arg0->base.unk4 = 2;
    }
}

void func_800F70B8_ovl10(ShotObj* arg0) {
    (((u8*)arg0->ext.shot_27.unk7C))[7] = 1;
    ZeroObjectState(arg0);
}
