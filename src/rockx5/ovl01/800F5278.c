#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800F5278_ovl01
#define func_8002D720 apply_object_motion
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl01.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void func_800F6C48_ovl01(u8* a0);
extern void func_800F6DF4_ovl01(MainObj* arg0);
extern void func_800F6F28_ovl01(u8* arg0, s32 arg1);
extern void func_800F6FA4_ovl01(u8* arg0, s32 arg1);

void func_800F5298_ovl01(MainObj* obj) {
    s32 t;
    u8 b;

    obj->base.active = 0x41;
    obj->unk5C = 0x18;
    obj->unk60 = 6;
    obj->unk61 = 0;
    b = g_Player.bg_offset;
    obj->collision_data = D_800750C0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->animation_table = D_800FCEF0_ovl01;
    obj->unk16 = 5;
    *(s32*)&obj->terrain_box = 0;
    *(s32*)&obj->hurt_box = 0;
    *(s32*)&obj->attack_box = 0;
    obj->ext.main_ovl01_6.unk7C = 0;
    obj->ext.main_ovl01_6.unk7E = 0;
    obj->unk14 = b;
    D_1F80004C.bytes[0x87] = 0;
    D_1F80004C.bytes[0x8A] = 0;

    switch (obj->base.unk2 & 0xF0) {
    case 0x30:
        obj->unk5C = 0x18;
        obj->hurt_box = D_800FCD88_ovl01;
        obj->attack_box = D_800FCD84_ovl01;
        set_animation(obj, 0);
        D_1F80004C.bytes[0x84] = 0;
        D_1F80004C.bytes[0x86] = 1;
        obj->base.unk4 = 1;
        obj->base.unk5 = 4;
        obj->base.x_pos.i.hi -= 0x9C;
        obj->base.y_pos.i.hi += 0x14;
        func_800F6C48_ovl01(obj);
        obj->unk15 = 0;
        break;
    case 0x40:
        set_animation(obj, 3);
        obj->base.unk4 = 2;
        obj->base.unk5 = 3;
        obj->unk15 = 0;
        obj->base.x_pos.i.hi -= 0x68;
        obj->base.y_pos.i.hi += 0x18;
        break;
    case 0:
        obj->collision_data = D_800752A0;
        obj->base.on_screen = 0;
        obj->unk5C = 0x1F;
        *(u16*)(D_1F80004C.bytes + 0x88) = obj->unk42;
        t = (*(u8*)&obj->base.unk2) & 0xF;
        if ((g_playthrough_state.s[0x26] >> t) & 1) {
            obj->base.unk4 = 6;
            return;
        }
        g_playthrough_state.s[0x26] |= 1 << t;
        obj->hurt_box = D_800FCD80_ovl01;
        *(s32*)&obj->attack_box = 0;
        set_animation(obj, 8);
        obj->base.x_pos.i.hi = D_800FD1A0_ovl01[(*(u8*)&obj->base.unk2) & 0xF];
        obj->base.y_pos.i.hi = 0x158;
        D_1F80004C.bytes[0x87] = 0;
        obj->base.unk4 = 3;
        obj->base.unk5 = 3;
        obj->unk15 = 0;
        switch ((*(u8*)&obj->base.unk2) & 0xF) {
        case 0:
            *(s32*)&obj->hurt_box = 0;
            func_800F6DF4_ovl01(obj);
            func_800F6F28_ovl01(obj, 0);
            func_800F6F28_ovl01(obj, 1);
            func_800F6F28_ovl01(obj, 8);
            func_800F6F28_ovl01(obj, 0xF);
            func_800F6F28_ovl01(obj, 0x10);
            func_800F6F28_ovl01(obj, 0x11);
            func_800F6F28_ovl01(obj, 0x1E);
            func_800F6F28_ovl01(obj, 0x1F);
            func_800F6F28_ovl01(obj, 0x20);
            break;
        case 1:
            func_800F6DF4_ovl01(obj);
            func_800F6F28_ovl01(obj, 9);
            func_800F6F28_ovl01(obj, 0x12);
            func_800F6F28_ovl01(obj, 0x21);
            break;
        case 2:
            func_800F6DF4_ovl01(obj);
            func_800F6F28_ovl01(obj, 0xA);
            func_800F6F28_ovl01(obj, 0x13);
            func_800F6F28_ovl01(obj, 0x22);
            break;
        case 3:
            func_800F6DF4_ovl01(obj);
            func_800F6F28_ovl01(obj, 2);
            func_800F6F28_ovl01(obj, 3);
            func_800F6F28_ovl01(obj, 0xB);
            func_800F6F28_ovl01(obj, 0x14);
            func_800F6F28_ovl01(obj, 0x15);
            func_800F6F28_ovl01(obj, 0x16);
            func_800F6F28_ovl01(obj, 0x23);
            func_800F6F28_ovl01(obj, 0x24);
            func_800F6F28_ovl01(obj, 0x25);
            func_800F6F28_ovl01(obj, 0x2D);
            func_800F6F28_ovl01(obj, 0x2E);
            func_800F6F28_ovl01(obj, 0x2F);
            func_800F6F28_ovl01(obj, 0x30);
            break;
        case 4:
            func_800F6F28_ovl01(obj, 4);
            func_800F6F28_ovl01(obj, 0xC);
            func_800F6F28_ovl01(obj, 0x17);
            func_800F6F28_ovl01(obj, 0x18);
            func_800F6F28_ovl01(obj, 0x26);
            func_800F6F28_ovl01(obj, 0x27);
            obj->ext.main_ovl01_6.unk7E = 0;
            obj->base.unk4 = 5;
            break;
        case 5:
            func_800F6F28_ovl01(obj, 5);
            func_800F6F28_ovl01(obj, 6);
            func_800F6F28_ovl01(obj, 7);
            func_800F6F28_ovl01(obj, 0xD);
            func_800F6F28_ovl01(obj, 0x19);
            func_800F6F28_ovl01(obj, 0x1A);
            func_800F6F28_ovl01(obj, 0x1B);
            func_800F6F28_ovl01(obj, 0x1C);
            func_800F6F28_ovl01(obj, 0x28);
            func_800F6F28_ovl01(obj, 0x29);
            func_800F6F28_ovl01(obj, 0x2A);
            func_800F6F28_ovl01(obj, 0x2B);
            func_800F6FA4_ovl01(obj, 0x31);
            func_800F6FA4_ovl01(obj, 0x32);
            func_800F6FA4_ovl01(obj, 0x33);
            func_800F6FA4_ovl01(obj, 0x34);
            func_800F6FA4_ovl01(obj, 0x35);
            obj->ext.main_ovl01_6.unk7E = 0;
            obj->base.unk4 = 5;
            break;
        }
        break;
    case 0x20:
        obj->base.x_pos.i.hi = 0xF0;
        obj->base.y_pos.i.hi = 0x30;
        obj->base.unk4 = 4;
        obj->base.unk5 = 0;
        (*(s8*)&obj->unk14) = -1;
        obj->unk15 = 0;
        obj->base.on_screen = 0;
        switch ((*(u8*)&obj->base.unk2) & 0xF) {
        case 0 ... 3:
            set_animation(obj, 0xF);
            obj->ext.main_ovl01_6.unk7C = 0x1C2;
            break;
        case 4 ... 5:
            set_animation(obj, 0xB);
            obj->ext.main_ovl01_6.unk7C = 0x32A;
            break;
        }
        break;
    case 0x70:
        obj->base.unk4 = 9;
        obj->base.unk5 = 0;
        obj->unk15 = 0;
        break;
    case 0x80:
        set_animation(obj, 8);
        obj->base.unk4 = 8;
        obj->base.unk5 = 0;
        obj->unk15 = 0;
        break;
    }
    obj->ext.main_ovl01_6.unk7E = 0;
    obj->base.unk6 = 0;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
}

extern void func_80028A20(s32 a0, s32 a1, s32 a2, s16* a3);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_800F6110_ovl01(MainObj* a0);
extern void func_800F6EE8_ovl01(u8* a0);
extern s32 func_800F71E8_ovl01(s32 a0, s32 a1);

static inline void func_800F58BC_ovl01_spawn(MainObj* obj, s32 x) {
    s16 buf[4];

    buf[0] = x & 0xFFF0;
    buf[1] = 0x230;
    buf[2] = 0x14;
    buf[3] = 0xC;
    func_80028A20(*(s8*)&obj->unk14, x & 0xFFF0, 0x130, buf);
}

void func_800F58BC_ovl01(MainObj* obj) {
    u8* scr;
    u8* g;
    u16 a;
    u16 b;
    PlayerObj* d;
    PlayerObj* e;

    if (!((*(u8*)&obj->base.unk2) & 0xF) && obj->hurt_box == 0 &&
        func_800F71E8_ovl01(g_character, 9) != 0) {
        obj->hurt_box = D_800FCD80_ovl01;
    }
    scr = D_1F80004C.bytes;
    if (scr[0x8A] == 0) {
        d = &g_Player;
        if (d->x_pos.i.hi >= obj->base.x_pos.i.hi - 0x180) {
            scr[0x8A] = 1;
            if ((obj->base.unk2 & 0xF) < 4) {
                background_objects.u[0x47] = 1;
                *(s16*)(background_objects.u + 0x24) =
                    obj->base.x_pos.u.hi - 0xDC;
            }
        }
    }
    e = &g_Player;
    if (e->dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        ((void (*)(u8*))D_800FD268_ovl01[*(s8*)&obj->base.unk5])(obj);
    }
    if (func_80031DD0(obj) < 0) {
        obj->base.on_screen = 0;
        func_8004D4F4(4, D_800FCF84_ovl01, obj);
        g = background_objects.u;
        g[0x47] = 1;
        *(s16*)(g + 0x24) = 0x2340;
        if (((*(u8*)&obj->base.unk2) & 0xF) == 2) {
            func_800F6EE8_ovl01(obj);
            *(s16*)(g + 0x2A) = 0x60;
        }
        obj->ext.main_ovl01_6.unk7E = 0;
        obj->base.unk4 = 5;
        D_1F80004C.bytes[0x87] = 1;
        func_800F6110_ovl01(obj);
        func_800F58BC_ovl01_spawn(obj, *(u16*)(g + 0xA));
        return;
    }
    b = *(u16*)(D_1F80004C.bytes + 0x88);
    a = obj->unk42;
    if ((b ^ a) & 0x8000) {
        if (a & 0x8000) {
            // !FAKE: unsigned read of the s16 camera x keeps lhu
            func_800F58BC_ovl01_spawn(obj, *(u16*)&g_camera_x);
        } else {
            D_8009A244 = 1;
        }
    }
    *(u16*)(D_1F80004C.bytes + 0x88) = obj->unk42;
    func_8002D9EC(obj, 0x40, 0x20);
}

extern void func_800F7024_ovl01(s16 x, s16 y, s16 x2, s16 y2, s16 n);
extern s32 func_800F71E8_ovl01(s32, s32);
extern void func_800F6110_ovl01(MainObj* a0);
extern void start_pad_vibration(s32);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80028C10(s32, s32, s32, void*);

void func_800F5B38_ovl01(MainObj* o) {
    u8* d;
    u8* q;
    u8* r;
    PlayerObj* p;
    s16 camr;
    s32 cam;
    s32 x0, x1;
    s32 idx;
    s32 left, right, top, bottom;

    d = background_objects.u;
    cam = *(s16*)(d + 0xA);
    camr = *(u16*)(d + 0xA) + 0x140;
    x1 = D_800FD1AC_ovl01[(*(u8*)&o->base.unk2) & 0xF][1];
    x0 = D_800FD1AC_ovl01[(*(u8*)&o->base.unk2) & 0xF][0];
    if (cam >= x1 || x0 >= camr) {
        left = x0;
        right = x1;
    } else {
        if (x0 < cam) {
            left = cam;
        } else {
            left = x0;
        }
        if (camr < x1) {
            right = camr;
        } else {
            right = x1;
        }
    }
    top = D_800FD1AC_ovl01[(*(u8*)&o->base.unk2) & 0xF][2];
    bottom = D_800FD1AC_ovl01[(*(u8*)&o->base.unk2) & 0xF][3];
    idx = (*(u8*)&o->base.unk2) & 0xF;

    if ((*(s8*)&o->base.unk7) == 0) {
        if (idx < 4) {
            o->unk42 &= 0x7FFF;
            q = background_objects.u;
            q[0x4C] = 1;
            o->base.unk7++;
            return;
        }
        if (((*(u16*)&o->ext.main_ovl01_6.unk7C)++ & 0xF) == 0) {
            func_800F7024_ovl01(left, top, right, bottom, 2);
        }
        p = &g_Player;
        if (left - 0x20 < p->x_pos.i.hi && p->x_pos.i.hi < right + 0x20) {
            if (p->x_pos.i.hi != p->previous_x.i.hi ||
                o->ext.main_ovl01_6.unk7E == 1) {
                o->ext.main_ovl01_6.unk7E = 1;
                if (((*(u8*)&o->base.unk2) & 0xF) == 4) {
                    if (func_800F71E8_ovl01(g_character, 10) == 0) {
                        return;
                    }
                    if ((p->unk70 & 0xF) == 0) {
                        return;
                    }
                    D_1F80004C.bytes[0x87] = 1;
                    func_800F6110_ovl01(o);
                    o->base.unk7++;
                } else if ((p->unk70 & 0xF) != 0) {
                    D_1F80004C.bytes[0x87] = 1;
                    func_800F6110_ovl01(o);
                    o->base.unk7++;
                }
            }
        }
    } else if ((*(s8*)&o->base.unk7) == 1) {
        if (((*(u16*)&o->ext.main_ovl01_6.unk7C)++ & 7) == 0) {
            if (g_Player.x_pos.i.hi < right) {
                func_800F7024_ovl01(left, top, right, bottom, 2);
            } else {
                func_800F7024_ovl01(left, top, right, bottom, 1);
            }
        }
        if (D_1F80004C.bytes[0x87] == 2) {
            if (D_800FD204_ovl01[(*(u8*)&o->base.unk2) & 0xF][0] <=
                    g_Player.x_pos.i.hi &&
                g_Player.x_pos.i.hi <=
                    D_800FD204_ovl01[(*(u8*)&o->base.unk2) & 0xF][1]) {
                start_pad_vibration(3);
            }
            o->base.on_screen = 0;
            o->base.x_pos.i.hi -= 0x40;
            o->base.y_pos.i.hi += 0x30;
            func_8004D4F4(9, D_800FCF88_ovl01, o);
            func_800F7024_ovl01(left, top, right, bottom, 0x20);
            o->base.unk7++;
        }
    } else if ((*(s8*)&o->base.unk7) == 2) {
        o->base.on_screen = 0;
        switch (idx) {
        case 0:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[0],
                          D_800FCF90_ovl01[1], &D_800FCF90_ovl01[2]);
            break;
        case 1:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[6],
                          D_800FCF90_ovl01[7], &D_800FCF90_ovl01[8]);
            break;
        case 2:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[12],
                          D_800FCF90_ovl01[13], &D_800FCF90_ovl01[14]);
            break;
        case 3:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[30],
                          D_800FCF90_ovl01[31], &D_800FCF90_ovl01[32]);
            break;
        case 4:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[36],
                          D_800FCF90_ovl01[37], &D_800FCF90_ovl01[38]);
            break;
        case 5:
            func_80028C10((*(s8*)&o->unk14), D_800FCF90_ovl01[42],
                          D_800FCF90_ovl01[43], &D_800FCF90_ovl01[44]);
            break;
        }
        r = background_objects.u;
        r[0x4C] = 1;
        D_1F80004C.bytes[0x87] = 3;
        o->ext.main_ovl01_6.unk7C = 0x5F;
        o->base.unk7++;
    } else if ((*(s8*)&o->base.unk7) == 3) {
        o->base.on_screen = 0;
        if (--o->ext.main_ovl01_6.unk7C == 0) {
            o->base.unk4 = 6;
        }
    }
}

void func_800F5FEC_ovl01(MainObj* obj) {
    s8 state;
    s16 t;

    animate_object(obj);
    state = obj->base.unk7;
    if (state == 0) {
        t = obj->ext.main_ovl01_6.unk7C;
        if (t == 0) {
            set_animation(obj, 0x15);
            obj->ext.main_ovl01_6.unk7C = 0x5A;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x87] = 2;
            obj->base.unk7++;
            return;
        }
        if ((s16)(t % 90) == 0) {
            set_animation(obj, D_800FD1DC_ovl01[(s16)(t / 90)]);
        }
        obj->ext.main_ovl01_6.unk7C -= 1;
    } else if (state == 1) {
        if (--obj->ext.main_ovl01_6.unk7C == 0) {
            obj->base.unk4 = 6;
        }
    }
}

extern u8* func_8002C938();
extern s32 func_8002B5B4(s32);

void func_800F6110_ovl01(MainObj* a0) {
    u8* p;
    s32 r0;
    s32 r1;

    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x10;
        p[2] = (*(u8*)&a0->base.unk2) + 0x20;
        *(u16*)(p + 0xA) = a0->base.x_pos.u.hi;
        *(u16*)(p + 0xE) = a0->base.y_pos.u.hi;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = a0;
        *(u16*)(p + 0x40) =
            D_80098118[func_8002B5B4((*(s8*)&a0->base.id))] >> 7;
        r0 = func_8002B5B4((*(s8*)&a0->base.id));
        r1 = func_8002B5B4((*(s8*)&a0->base.id));
        *(u16*)(p + 0x42) =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        *(s32*)(p + 0x3C) =
            (s32)D_1F800020.s32s +
            D_1F800020.s32s[func_8002B5B4((*(s8*)&a0->base.id))];
    }
}
