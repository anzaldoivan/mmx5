#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"

extern void func_800FCC54_ovl07(void);
extern void func_80024548(s32);
extern void func_800FCB98_ovl07(u8* obj, s32 x, s32 y, s32 mode);

void func_800F9BB0_ovl07(Class4Obj* obj) {
    s32 i;
    u16 x;
    u16 y;

    if (**(s8**)(D_1F80004C.bytes + 0x80) != 0) {
        return;
    }
    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    for (i = 2; i < 16; i++) {
        D_80093DD0[i] = 0;
    }
    func_800FCC54_ovl07();
    D_800C9310.b |= 1;
    g_playthrough_state.u[0x24] = 1;
    g_playthrough_state.u[0x25] = 0;
    *(u8**)(g_playthrough_state.u + 0x20) = obj;
    g_playthrough_state.u[0xA2] = 0x30;
    if (*(s8*)(g_playthrough_state.u + 0xC) == 0xC) {
        func_80024548(-1);
    } else {
        func_80024548(1);
    }
    D_1F80004C.bytes[0x8A] = g_playthrough_state.u[0xA2];
    obj->ext.class4_ovl07_1.unk15 = 0;
    obj->ext.class4_ovl07_1.unk2C = 0x1000;
    ((MainObj*)obj)->ext.main_10.unk7C = 6;
    obj->base.on_screen = 1;
    ((MainObj*)obj)->ext.main_10.unk7E = 0;
    x = D_80102014_ovl07;
    y = D_80102016_ovl07;
    obj->base.x_pos.i.hi = x + 0x22A0;
    obj->base.y_pos.i.hi = y + 0x480;
    D_1F80004C.bytes[0x92] = 1;
    func_800FCB98_ovl07(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 2);
    obj->base.unk6++;
}

extern void func_800FCB98_ovl07(u8* obj, s32 x, s32 y, s32 mode);
extern s32 get_launch_variant(void);

void func_800F9D38_ovl07(u8* obj) {
    u8* p;

    if (!(*(u16*)(obj + 0x7E) & 0xF)) {
        if (--*(s16*)(obj + 0x7C) == -1) {
            ((s16*)obj)[0x3E] = 6;
            D_800D50DE++;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
            D_800C9310.b |= 1;
            if (D_800D50DE >= 0x1F) {
                *(u16*)(obj + 0x7E) |= 1;
            }
        }
    }
    if (!(*(u16*)(obj + 0x7E) & 0xF0)) {
        apply_object_motion(obj);
        if (D_1F80004C.bytes[0x91] & 8) {
            *(u16*)(obj + 0x7E) |= 0x10;
        }
    }
    if (*(s16*)(obj + 0x7E) == 0x11) {
        D_1F80004C.bytes[0x92] = 0;
        set_animation(obj, 2);
        D_1F80004C.bytes[0x92] = 1;
        func_800FCB98_ovl07(obj, *(s16*)(obj + 0xA), *(s16*)(obj + 0xE), 2);
        obj[0x15] = 0;
        p = g_playthrough_state.u;
        if (*(s8*)(p + 0xC) != 0xC) {
            if (get_launch_variant() == 0) {
                open_message_box(0x2C, 0xFF, p[0x2E]);
            } else {
                open_message_box(0x5E, 0xFF, p[0x2E]);
            }
            g_playthrough_state.u[0x2E] = 1;
        }
        obj[6]++;
    }
    animate_object(obj);
}

extern void func_800FCB98_ovl07(u8* obj, s32 x, s32 y, s32 mode);

void func_800F9F08_ovl07(Class4Obj* obj) {
    set_animation(obj, 2);
    D_1F80004C.bytes[0x92] = 1;
    func_800FCB98_ovl07(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 2);
    *(u16*)(D_1F80004C.bytes + 0x84) = 0;
    func_800FC9E0_ovl07(obj);
    obj->ext.class4_ovl07_1.unk20 = 0;
    obj->ext.class4_ovl07_1.unk28 = 0;
    obj->ext.class4_ovl07_1.unk24 = 0;
    obj->ext.class4_ovl07_1.unk2C = 0;
    if (g_character == 0) {
        if (g_Player.y_pos.i.hi < obj->base.y_pos.i.hi) {
            *(u16*)(D_1F80004C.bytes + 0x84) = obj->base.y_pos.u.hi;
            D_1F80004C.bytes[0x8F] = 0;
            obj->ext.class4_ovl07_1.unk24 = 0x2000;
            obj->ext.class4_ovl07_1.unk2C = -0x1000;
            obj->base.unk6 = 1;
            return;
        } else {
            *(u16*)(D_1F80004C.bytes + 0x84) = obj->base.y_pos.u.hi;
            D_1F80004C.bytes[0x8F] = 1;
            obj->ext.class4_ovl07_1.unk24 = -0x2000;
            obj->ext.class4_ovl07_1.unk2C = 0x1000;
            obj->base.unk6 = 1;
            return;
        }
    }
    if (obj->ext.class4_ovl07_1.unk15 == 0) {
        *(u16*)(D_1F80004C.bytes + 0x84) = obj->base.x_pos.u.hi;
        D_1F80004C.bytes[0x8F] = 0;
        obj->ext.class4_ovl07_1.unk20 = -0x2000;
        obj->ext.class4_ovl07_1.unk28 = 0x1000;
    } else {
        *(u16*)(D_1F80004C.bytes + 0x84) = obj->base.x_pos.u.hi;
        D_1F80004C.bytes[0x8F] = 0x40;
        obj->ext.class4_ovl07_1.unk20 = 0x2000;
        obj->ext.class4_ovl07_1.unk28 = 0x1000;
    }
    obj->base.unk6 = 2;
}

void func_800FA094_ovl07(Class4Obj* obj) {
    u8* p;
    s32 v;

    animate_object(obj);
    p = D_1F80004C.bytes;
    if (p[0x8F] == 0) {
        if (((obj->base.y_pos.i.hi - *(s16*)(p + 0x84)) < 0
                 ? (*(s16*)(p + 0x84) - obj->base.y_pos.i.hi)
                 : (obj->base.y_pos.i.hi - *(s16*)(p + 0x84))) >= 0x50 &&
            g_Player.y_pos.i.hi > obj->base.y_pos.i.hi) {
            goto store; // !FAKE: goto kept for the matching branch layout
        }
        p = D_1F80004C.bytes;
        v = p[0x91] & 4;
    } else {
        if (((obj->base.y_pos.i.hi - *(s16*)(p + 0x84)) < 0
                 ? (*(s16*)(p + 0x84) - obj->base.y_pos.i.hi)
                 : (obj->base.y_pos.i.hi - *(s16*)(p + 0x84))) >= 0x50 &&
            g_Player.y_pos.i.hi < obj->base.y_pos.i.hi) {
            goto store; // !FAKE: goto kept for the matching branch layout
        }
        p = D_1F80004C.bytes;
        v = p[0x91] & 8;
    }
    if (v != 0) {
    store:
        obj->base.unk6 = 3;
    } else {
        apply_object_motion(obj);
    }
}

void func_800FA1C4_ovl07(Class4Obj* obj) {
    u8* p;
    s32 a;
    s32 b;
    s32 d;

    animate_object(obj);
    p = D_1F80004C.bytes;
    if (p[0x8F] == 0) {
        a = obj->base.x_pos.i.hi;
        b = *(s16*)(p + 0x84);
        d = a - b;
        if (((d >= 0) ? (d >= 0x30) : (b - a >= 0x30)) &&
            g_Player.x_pos.i.hi + 0x10 > (s16)obj->base.x_pos.u.hi) {
            obj->base.unk6 = 3;
            return;
        }
        p = D_1F80004C.bytes;
        d = p[0x91];
        d &= 2;
    } else {
        a = obj->base.x_pos.i.hi;
        b = *(s16*)(p + 0x84);
        d = a - b;
        if (((d >= 0) ? (d >= 0x30) : (b - a >= 0x30)) &&
            g_Player.x_pos.i.hi - 0x10 < (s16)obj->base.x_pos.u.hi) {
            obj->base.unk6 = 3;
            return;
        }
        p = D_1F80004C.bytes;
        d = p[0x91];
        d &= 1;
    }
    if (d) {
        obj->base.unk6 = 3;
    } else {
        apply_object_motion(obj);
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA2FC_ovl07(Ent7C* e) {
    s32 dx;
    s32 dy;
    s32 ang;
    s32 pad[2];

    if (--e->unk7C == -1) {
        e->unk7C = 0x14;
        e->unk20 = 0;
        e->unk28 = 0;
        e->unk24 = 0;
        e->unk2C = 0;
        e->unk6++;
        return;
    }
    dx = g_Player.x_pos.i.hi - e->unkA;
    dy = g_Player.y_pos.i.hi - e->unkE;
    if ((dx < 0 ? -dx : dx) < 5 && (dy < 0 ? -dy : dy) < 5) {
        return;
    }
    ang = ratan2(-dy, dx);
    switch (D_1F80004C.bytes[0x8B]) {
    case 0:
        e->unk20 = rcos(ang) << 5;
        e->unk24 = rsin(ang) << 5;
        break;
    case 1: {
        s32 c = rcos(ang);
        s32 lo = c << 4;
        e->unk20 = ((c << 6) + lo) >> 1;
    }
        e->unk24 = rsin(ang) << 5;
        break;
    case 2: {
        s32 c = rcos(ang);
        s32 lo = c << 4;
        e->unk20 = (c << 5) + lo;
    }
        e->unk24 = rsin(ang) << 5;
        break;
    }
    move_object(e);
    if (e->unk7C & 7) {
        func_800FC9E0_ovl07(e);
    }
}

#define D_80101C10_ovl07_as_u8 ((u8*)D_80101C10_ovl07)

extern void func_800FCAD8_ovl07(u8* obj, s16 x, s16 y, s32 kind, s32 arg4);

void func_800FA48C_ovl07(u8* o) {
    if (((s8*)o)[0x45] != 0) {
        D_1F80004C.bytes[0x97] = 0;
        D_1F80004C.bytes[0x96] =
            D_80101C10_ovl07_as_u8[D_1F80004C.s8s[0x97] * 2];
        D_1F80004C.bytes[0x95] =
            (&D_80101C10_ovl07_as_u8[D_1F80004C.s8s[0x97] * 2])[1];
        play_sound(2, 0x24, o);
        if (o[0x15] == 0) {
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 1, 0);
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 3, 0);
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 2, 0);
        } else {
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 1, 1);
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 3, 1);
            func_800FCAD8_ovl07(o, *(s16*)(o + 0xA), *(s16*)(o + 0xE), 0, 1);
        }
        *(s16*)(o + 0x7C) = 0x14;
        o[0x6]++;
    }
}

extern void start_pad_vibration(s32);
extern void func_800FCAD8_ovl07(u8* obj, s16 x, s16 y, s32 kind, s32 arg4);

void func_800FA5D8_ovl07(u8* obj) {
    s16 x;
    s16 y;

    if (((s8*)obj)[0x45] == 2) {
        start_pad_vibration(7);
        play_sound(2, 0x23, obj);
        x = D_80102014_ovl07 + 0x2250;
        y = D_80102016_ovl07 + 0x570;
        func_800FCAD8_ovl07(obj, x, y, 4, 0);
        D_1F80004C.bytes[0x97] = 2;
        D_1F80004C.bytes[0x96] = D_80101C10_ovl07[D_1F80004C.s8s[0x97]][0];
        D_1F80004C.bytes[0x95] = D_80101C10_ovl07[D_1F80004C.s8s[0x97]][1];
    } else if (((s8*)obj)[0x45] == 1) {
        *(s16*)(obj + 0x7C) = 2;
        obj[6]++;
    }
}

extern void func_800FCB98_ovl07(u8* obj, s32 x, s32 y, s32 mode);
extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA6D4_ovl07(Class4Obj* arg0) {
    u8 idx;
    s32 angle;

    set_animation(arg0, 2);
    D_1F80004C.bytes[0x92] = 1;
    func_800FCB98_ovl07(arg0, arg0->base.x_pos.i.hi, arg0->base.y_pos.i.hi, 2);
    idx = ((u32(*)())random_byte)() % 3;
    D_1F80004C.bytes[0x90] = idx;
    angle = ratan2(
        arg0->base.y_pos.i.hi - (D_80101BFC_ovl07[idx][1] + D_80102016_ovl07),
        (D_80101BFC_ovl07[idx][0] + D_80102014_ovl07) - arg0->base.x_pos.i.hi);
    arg0->ext.class4_ovl07_1.unk28 = 0;
    arg0->ext.class4_ovl07_1.unk2C = 0;
    arg0->ext.class4_ovl07_1.unk20 = rcos(angle) << 6;
    arg0->ext.class4_ovl07_1.unk24 = rsin(angle) << 6;
    switch (D_1F80004C.bytes[0x90]) {
    case 0:
        arg0->ext.class4_ovl07_1.unk15 = 0x40;
        break;
    case 1:
        arg0->ext.class4_ovl07_1.unk15 = 0;
        break;
    case 2:
        if (arg0->base.x_pos.i.hi - g_camera_x >= 0xA1) {
            arg0->ext.class4_ovl07_1.unk15 = 0;
        } else {
            arg0->ext.class4_ovl07_1.unk15 = 0x40;
        }
        break;
    }
    arg0->base.unk6++;
}

void func_800FA848_ovl07(Class4Obj* arg0) {
    s32 x;
    s32 y;

    animate_object(arg0);
    move_object(arg0);
    x = D_80101BFC_ovl07[D_1F80004C.bytes[0x90]][0] + D_80102014_ovl07;
    if (arg0->base.x_pos.i.hi >= x - 8 && x + 8 >= arg0->base.x_pos.i.hi) {
        y = D_80101BFC_ovl07[D_1F80004C.bytes[0x90]][1] + D_80102016_ovl07;
        if (arg0->base.y_pos.i.hi >= y - 8 && y + 8 >= arg0->base.y_pos.i.hi) {
            D_1F80004C.bytes[0x92] = 0;
            switch (D_1F80004C.bytes[0x90]) {
            case 0:
                arg0->ext.class4_ovl07_1.unk15 = 0;
                set_animation(arg0, 0x14);
                break;
            case 1:
                arg0->ext.class4_ovl07_1.unk15 = 0x40;
                set_animation(arg0, 0x14);
                break;
            case 2:
                arg0->ext.class4_ovl07_1.unk15 = 0;
                set_animation(arg0, 0x12);
                break;
            }
            arg0->base.unk6++;
        }
    }
}

extern void func_800FCAD8_ovl07(u8* obj, s16 x, s16 y, s32 kind, s32 arg4);

static inline s16 func_800FA978_ovl07_rnd(void) {
    return (random_byte() & 0x1F) - 0x10;
}

void func_800FA978_ovl07(u8* obj) {
    s16 r;

    animate_object(obj);
    D_1F80004C.bytes[0x97] = 1;
    D_1F80004C.bytes[0x96] = D_80101C10_ovl07[D_1F80004C.s8s[0x97]][0];
    D_1F80004C.bytes[0x95] = D_80101C10_ovl07[D_1F80004C.s8s[0x97]][1];
    play_sound(2, 0x24, obj);
    switch (D_1F80004C.bytes[0x90]) {
    case 0:
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x60, 2, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x40, 2, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x20, 2, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x20, 2, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x40, 2, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x60, 2, 0);
        break;
    case 1:
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x60, 0, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x40, 0, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) - 0x20, 0, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x20, 0, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x40, 0, 0);
        r = (random_byte() & 0x1F) - 0x10;
        func_800FCAD8_ovl07(obj, *(s16*)(obj + 0xA),
                            r + *(s16*)(obj + 0xE) + 0x60, 0, 0);
        break;
    case 2:
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) - 0x60,
            *(s16*)(obj + 0xE), 1, 0);
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) - 0x40,
            *(s16*)(obj + 0xE), 1, 0);
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) - 0x20,
            *(s16*)(obj + 0xE), 1, 0);
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) + 0x20,
            *(s16*)(obj + 0xE), 1, 0);
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) + 0x40,
            *(s16*)(obj + 0xE), 1, 0);
        func_800FCAD8_ovl07(
            obj, func_800FA978_ovl07_rnd() + *(s16*)(obj + 0xA) + 0x60,
            *(s16*)(obj + 0xE), 1, 0);
        break;
    }
    *(s16*)(obj + 0x7C) = 0x14;
    obj[6]++;
}

extern void func_800FCA20_ovl07(Class5Obj* obj, s16 x, s16 y, u8 c);

void func_800FAEC4_ovl07(u8* a0) {
    s32 r;
    s32 i;
    u32 n;
    u8 c;
    u8 u; // never set: the target stores an unset s2 to 0x94

    if (*(s8*)(a0 + 0x45) != 0) {
        D_1F80004C.bytes[0x8E] = 0;
        r = random_byte();
        n = D_1F80004C.bytes[0x8A];
        if ((s32)(n * 2) / 3 < *(s8*)(a0 + 0x5C)) {
            i = r & 0xF;
            c = D_80101B9C_ovl07[i][0];
        } else if ((u8)(n / 3) < *(s8*)(a0 + 0x5C)) {
            i = random_byte() & 0xF;
            c = D_80101BBC_ovl07[i][0];
        } else {
            i = random_byte() & 0xF;
            c = D_80101BDC_ovl07[i][0];
        }
        D_1F80004C.bytes[0x93] = c;
        D_1F80004C.bytes[0x94] = u;
        func_800FCA20_ovl07(a0, D_80101B78_ovl07[c & 0xF][0] + D_80102014_ovl07,
                            D_80101B78_ovl07[c & 0xF][1] + D_80102016_ovl07, c);
        *(s16*)(a0 + 0x7C) = 2;
        a0[6]++;
    }
}

void func_800FB030_ovl07(Class4Obj* obj) {
    u8* t;
    u8 v;
    u8 w;

    if (D_1F80004C.bytes[0x8B] == 0) {
        if (obj->ext.class4_ovl07_1.unk5C < (D_1F80004C.bytes[0x8A] * 2) / 3) {
            D_1F80004C.bytes[0x8C] = D_8010178C_ovl07[0][random_byte() & 0xF];
            D_1F80004C.bytes[0x8D] = 0;
            D_1F80004C.bytes[0x8B] = 1;
            obj->base.unk5 = D_801017C4_ovl07[D_1F80004C.bytes[0x8D] +
                                              D_1F80004C.bytes[0x8C] * 10];
            obj->base.unk6 = 0;
            return;
        }
    } else if (D_1F80004C.bytes[0x8B] == 1) {
        if (obj->ext.class4_ovl07_1.unk5C < (u8)(D_1F80004C.bytes[0x8A] / 3)) {
            D_1F80004C.bytes[0x8C] = D_8010178C_ovl07[1][random_byte() & 0xF];
            D_1F80004C.bytes[0x8D] = 0;
            D_1F80004C.bytes[0x8B] = 2;
            obj->base.unk5 = D_801017E4_ovl07[D_1F80004C.bytes[0x8D] +
                                              D_1F80004C.bytes[0x8C] * 10];
            obj->base.unk6 = 0;
            return;
        }
    }

    switch (D_1F80004C.bytes[0x8B]) {
    case 0:
        D_1F80004C.bytes[0x8C]++;
        v = D_801017B0_ovl07[D_1F80004C.bytes[0x8C]];
        if (v == 0xFF) {
            D_1F80004C.bytes[0x8C] = 0;
            obj->base.unk5 = D_801017B0_ovl07[D_1F80004C.bytes[0x8C]];
        } else {
            obj->base.unk5 = v;
        }
        break;
    case 1:
        D_1F80004C.bytes[0x8D]++;
        t = D_1F80004C.bytes;
        w = D_801017C4_ovl07[t[0x8D] + t[0x8C] * 10];
        if (w == 0xFF) {
            D_1F80004C.bytes[0x8C] = D_8010178C_ovl07[0][random_byte() & 0xF];
            D_1F80004C.bytes[0x8D] = 0;
            t = D_1F80004C.bytes;
            obj->base.unk5 = D_801017C4_ovl07[t[0x8D] + t[0x8C] * 10];
        } else {
            obj->base.unk5 = w;
        }
        break;
    case 2:
        D_1F80004C.bytes[0x8D]++;
        t = D_1F80004C.bytes;
        w = D_801017E4_ovl07[t[0x8D] + t[0x8C] * 10];
        if (w == 0xFF) {
            D_1F80004C.bytes[0x8C] = D_8010178C_ovl07[1][random_byte() & 0xF];
            D_1F80004C.bytes[0x8D] = 0;
            t = D_1F80004C.bytes;
            obj->base.unk5 = D_801017E4_ovl07[t[0x8D] + t[0x8C] * 10];
        } else {
            obj->base.unk5 = w;
        }
        break;
    }
    obj->base.unk6 = 0;
}
