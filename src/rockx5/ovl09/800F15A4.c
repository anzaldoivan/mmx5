#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "include_asm.h"
#include "mmx5/ovl09.h"

#define D_8007BD4C D_800FAB78_ovl09

#define func_800532E0 func_800F15A4_ovl09
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl09.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F15E0_ovl09(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0;
    e->unk24 = 0x20000;
}

extern s32 func_800F1B40_ovl09(ShotObj*, u8);

void func_800F15FC_ovl09(MainObj* e) {
    s32 r;
    s32 t;
    u8* p;

    move_object(e);
    r = func_800F1B40_ovl09(e, 1);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FAB34_ovl09[e->ext.main_ovl09_1.unk8F][5];
        e->base.unk6 = 0;
        break;
    case 1:
        e->base.unk5 = D_800FAB34_ovl09[e->ext.main_ovl09_1.unk8F][1];
        e->base.unk6 = 0;
        p = (u8*)e->terrain_box;
        t = e->base.y_pos.u.hi;
        e->base.y_pos.u.hi =
            (-(e->base.y_pos.u.hi + (signed char)p[1] + p[3]) & 0xF) + t;
        break;
    }
}

#define D_8007BD4C D_800FAB80_ovl09

#define func_800532E0 func_800F16B4_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F16F0_ovl09(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0;
    e->unk24 = -0x20000;
}

extern s32 func_800F1B40_ovl09(ShotObj*, u8);

void func_800F170C_ovl09(MainObj* e) {
    s32 r;
    u8* p;
    u16 y;
    s32 t;

    move_object(e);
    r = func_800F1B40_ovl09(e, 3);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FAB34_ovl09[e->ext.main_ovl09_1.unk8F][7];
        e->base.unk6 = 0;
        break;
    case 1:
        p = (u8*)e->terrain_box;
        t = D_800FAB34_ovl09[e->ext.main_ovl09_1.unk8F][3];
        y = e->base.y_pos.u.hi;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        e->base.y_pos.u.hi = y - ((y + (signed char)p[1] - p[3]) & 0xF);
        break;
    }
}

#define D_8007BD4C D_800FAB88_ovl09

#define func_800532E0 func_800F17C0_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F17FC_ovl09(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = -0x20000;
    e->unk24 = 0;
}

extern s32 func_800F1B40_ovl09(ShotObj*, u8);

void func_800F1818_ovl09(MainObj* e) {
    s32 r;
    u8* p;
    s32 t;
    s32 y;

    move_object(e);
    r = func_800F1B40_ovl09(e, 2);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FAB34_ovl09[e->ext.main_ovl09_2.unk8F][6];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FAB34_ovl09[e->ext.main_ovl09_2.unk8F][2];
        p = (u8*)e->terrain_box;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        y = e->base.x_pos.u.hi;
        e->base.x_pos.u.hi =
            (-(e->base.x_pos.u.hi + (signed char)p[0] + p[2]) & 0xF) + y;
        break;
    }
}

#define D_8007BD4C D_800FAB90_ovl09

#define func_800532E0 func_800F18D0_ovl09
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F190C_ovl09(ShotObj* e) {
    e->base.unk6++;
    e->unk20 = 0x20000;
    e->unk24 = 0;
}

extern s32 func_800F1B40_ovl09(ShotObj*, u8);

void func_800F1928_ovl09(MainObj* e) {
    s32 r;
    u8* p;
    s32 t;
    s32 y;

    move_object(e);
    r = func_800F1B40_ovl09(e, 0);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FAB34_ovl09[e->ext.main_ovl09_2.unk8F][4];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FAB34_ovl09[e->ext.main_ovl09_2.unk8F][0];
        p = (u8*)e->terrain_box;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        y = e->base.x_pos.u.hi;
        e->base.x_pos.u.hi =
            y - ((e->base.x_pos.u.hi + (signed char)p[0] - p[2]) & 0xF);
        break;
    }
}

void func_800F19DC_ovl09(u8* a0) {
    move_object(a0);
    ((s32(*)())func_8002FB58)(a0);
    if (a0[0x70] & 4) {
        *(s32*)(a0 + 0x24) = 0;
        *(s32*)(a0 + 0x2C) = 0;
        *(s32*)(a0 + 0x20) = 0;
        *(s32*)(a0 + 0x28) = 0;
        a0[0x67] = 0;
        if (a0[0x15] == 0) {
            a0[0x8F] = 1;
            a0[0x5] = 2;
        } else {
            a0[0x8F] = 0;
            a0[0x5] = 3;
        }
        a0[0x6] = 0;
    }
}

void func_800F1A5C_ovl09(u8* obj) {
    if (*(s32*)(obj + 0x24) <= -0x80000) {
        *(s32*)(obj + 0x24) = -0x80000;
    }
    apply_object_motion(obj);
    ((s32(*)())func_8002FB58)(obj);
    if (obj[0x70] & 8) {
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 0;
        if (obj[0x15] == 0) {
            obj[0x8F] = 0;
            obj[5] = 2;
        } else {
            obj[0x8F] = 1;
            obj[5] = 3;
        }
        obj[6] = 0;
    }
}

void func_800F1AF8_ovl09(u8* obj) {
    if (*(s8*)(obj + 0x45) == 1) {
        *(u8**)(obj + 0x50) = D_800FAB2C_ovl09;
        set_animation(obj, 3);
        obj[5] = 5;
    }
}

s32 func_800F1B40_ovl09(ShotObj* o, u8 i) {
    func_8002FB58(o);
    if (o->unk70 & D_800FAB44_ovl09[o->ext.shot_04.unk8F][i]) {
        return ((o->unk70 & D_800FAB4C_ovl09[i]) != 0) * 2;
    }
    return 1;
}

/* func_800F1BC4_ovl09: hub match, decompdecomp workspace d9aa4018a */

void func_800F1BC4_ovl09(MainObj* obj) {
    u8* par;
    MainObj* p;
    MainObj* e = (MainObj*)obj;
    u8 dir;
    s32 speed;

    speed = 0x28000;
    if (D_800FB67C_ovl09 != 0) {
        speed = 0x50000;
    }
    par = obj->ext.main_ovl09_1.unk80;
    e->unk40 = *(u16*)(par + 0x40);
    e->unk42 = *(u16*)(par + 0x42) & 0x7FFF;
    e->animation_table = *(void**)(par + 0x30);
    e->unk3C = *(s32*)(par + 0x3C);
    e->unk14 = g_Player.bg_offset;
    e->unk16 = 1;
    dir = par[0x15];
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->terrain_box = (s32)D_800FABA8_ovl09;
    e->attack_box = (s32)D_800FABAC_ovl09;
    e->hurt_box = (s32)D_800FABB0_ovl09;
    e->collision_data = (s32)D_800750C0;
    obj->unk62 = 0;
    obj->unk61 = 0;
    e->unk15 = dir;
    if (obj->unk15 == 0) {
        obj->base.x_pos.i.hi = *(u16*)(par + 0xA) - 0x1C;
    } else {
        obj->base.x_pos.i.hi = *(u16*)(par + 0xA) + 0x1C;
    }
    obj->base.y_pos.i.hi = *(u16*)(obj->ext.main_ovl09_1.unk80 + 0xE) - 4;
    if (obj->unk15 == 0) {
        obj->x_speed = -speed;
    } else {
        obj->x_speed = speed;
    }
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    e->unk5C = 8;
    e->unk60 = 4;
    obj->ext.main_ovl09_1.unk94 = 0;
    obj->ext.main_ovl09_1.unk7C = 0;
    obj->ext.main_ovl09_1.unk7E = 0;
    set_animation(obj, 9);
    p = (MainObj*)func_8002D1A4();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x10;
        p->base.unk2 = 1;
        p->ext.main_35.unk7C = obj;
    }
    e->base.unk5 = 0;
    e->base.unk4++;
}

void func_800F1D4C_ovl09(MainObj* o) {
    s32 speed;
    s32 jump;
    s32 wait0;
    s32 wait1;
    s32 hit;
    u8* p0;
    u8* p1;
    u8* p2;
    u8* q;

    if (D_800FB67C_ovl09 != 0) {
        speed = 0x50000;
        jump = 0x32000;
        wait0 = 0x1E;
        wait1 = 0xF;
    } else {
        speed = 0x28000;
        jump = 0x19000;
        wait0 = 0x3C;
        wait1 = 0x1E;
    }
    hit = damage_player(o);
    o->unk42 &= 0x7FFF;
    if (func_80031DD0(o) < 0) {
        ((s32(*)())func_8004FD24)(o);
        D_800FB680_ovl09 = 0x3E;
        o->base.unk4++;
        func_8002D9EC(o, 0x16, 0x16);
        return;
    }
    (o->ext.main_ovl09_1.unk7E)++;
    switch (*(s8*)&o->base.unk5) {
    case 0:
        p0 = o->ext.main_ovl09_1.unk80;
        if (*(s8*)(p0 + 5) == 0xB) {
            set_animation(o, 0xA);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (hit != 0 || *(s8*)(p0 + 4) == 2) {
            set_animation(o, 0xA);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (++o->ext.main_ovl09_1.unk7C == wait0 ||
                   (o->collision_flags & 3)) {
            set_animation(o, 0xB);
            o->x_speed = 0;
            o->y_speed = -jump;
            o->ext.main_ovl09_1.unk7C = 0;
            o->base.unk5++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 1:
        p1 = o->ext.main_ovl09_1.unk80;
        if (*(s8*)(p1 + 5) == 0xB) {
            set_animation(o, 0xC);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (hit != 0 || o->ext.main_ovl09_1.unk7E == 0xAA ||
                   (o->collision_flags & 8) || *(s8*)(p1 + 4) == 2) {
            set_animation(o, 0xC);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (++o->ext.main_ovl09_1.unk7C == wait1) {
            set_animation(o, 9);
            if (g_Player.x_pos.i.hi <= o->base.x_pos.i.hi) {
                o->unk15 = 0;
                o->x_speed = -speed;
            } else {
                o->unk15 = 0x40;
                o->x_speed = speed;
            }
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            o->base.unk5++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 2:
        p2 = o->ext.main_ovl09_1.unk80;
        if (*(s8*)(p2 + 5) == 0xB) {
            set_animation(o, 0xA);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (hit != 0 || o->ext.main_ovl09_1.unk7E == 0xAA ||
                   *(s8*)(p2 + 4) == 2) {
            set_animation(o, 0xA);
            *(s32*)&o->attack_box = 0;
            *(s32*)&o->hurt_box = 0;
            o->x_speed = 0;
            o->y_speed = 0;
            o->ext.main_ovl09_1.unk7C = 0;
            ((s32(*)())func_8004FD24)(o);
            D_800FB680_ovl09 = 0x3E;
            o->base.unk5 = 3;
        } else if (++o->ext.main_ovl09_1.unk7C == wait1 ||
                   (o->collision_flags & 3)) {
            set_animation(o, 0xB);
            o->x_speed = 0;
            o->y_speed = -jump;
            o->ext.main_ovl09_1.unk7C = 0;
            o->base.unk5--;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    case 3:
        if (++o->ext.main_ovl09_1.unk7C == 0xA) {
            o->base.unk4++;
        }
        func_8002D9EC(o, 0x10, 0x10);
        break;
    }
    if (D_800FB67C_ovl09 == 0) {
        if (*(s8*)&o->base.unk5 < 3 &&
            (s16)(o->ext.main_ovl09_1.unk7E % 5) == 0) {
            q = func_8002D1A4();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x10;
                q[2] = 0xF;
                *(u8**)(q + 0x7C) = o;
            }
        }
    } else {
        if (*(s8*)&o->base.unk5 < 3 &&
            (s16)(o->ext.main_ovl09_1.unk7E % 3) == 0) {
            q = func_8002D1A4();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x10;
                q[2] = 0xF;
                *(u8**)(q + 0x7C) = o;
            }
        }
    }
    animate_object(o);
    apply_object_motion(o);
}
