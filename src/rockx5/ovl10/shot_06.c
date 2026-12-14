#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl10.h"

#define D_800F4844_ovl05 D_800FB778_ovl10

#define func_800EEA80_ovl05 func_800F2448_ovl10
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl10.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F2484_ovl10(ShotObj* obj) {
    s32 t;
    s32 v;

    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_800FB790_ovl10[*(signed char*)&obj->base.unk5](obj);
        animate_object(obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0 || (v = obj->ext.shot_06.unk8C, t = v, v--,
                                   obj->ext.shot_06.unk8C = v, t == 0)) {
        func_8004D4F4(3, D_800FB758_ovl10, obj);
        ((s32(*)())func_8004FD24)(obj);
        obj->base.unk4 = 3;
        return;
    }
    if (is_off_screen(obj, 0x20, 0x20) == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
    } else {
        obj->base.unk4 = 3;
    }
}

#define D_800EEBA0_ovl00 func_800F2578_ovl10
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F2598_ovl10(ShotObj* arg0) {
    arg0->ext.shot_06.unk84 = 0x3C;
    arg0->base.unk4 = 5;
}

void func_800F25AC_ovl10(ShotObj* obj) {
    s32 v;
    s32 t;

    if (obj->ext.shot_06.unk84 & 1) {
        obj->base.on_screen ^= 1;
    }
    v = obj->ext.shot_06.unk84;
    t = v;
    v--;
    obj->ext.shot_06.unk84 = v;
    if (t == 0) {
        ZeroObjectState();
    }
}

#define D_8007BD4C D_800FB7AC_ovl10

#define func_800532E0 func_800F2608_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2644_ovl10(ShotObj* obj) {
    if (obj->ext.shot_06.unk90 == 0) {
        set_animation(obj, 10);
        obj->unk15 = 0;
    } else {
        set_animation(obj, 10);
        obj->unk15 = 0x40;
    }
    obj->unk20 = 0;
    obj->unk24 = 0x13000;
    obj->base.unk6++;
}

extern s32 func_800F2C4C_ovl10(ShotObj*, u8);

void func_800F26B4_ovl10(ShotObj* e) {
    s32 r;
    u8* p;
    s32 t;
    s32 v;
    s32 y;

    move_object(e);
    r = func_800F2C4C_ovl10(e, 1);
    switch (r) {
    case 2:
        v = D_800FB75C_ovl10[e->ext.shot_06.unk90][5];
        e->base.unk6 = 0;
        e->base.unk5 = v;
        if (v & 0xF0) {
            e->base.unk5 = v & 0xF;
            e->ext.shot_06.unk90 ^= 1;
        }
        break;
    case 1:
        t = D_800FB75C_ovl10[e->ext.shot_06.unk90][1];
        p = (u8*)e->unk68;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        y = e->base.y_pos.u.hi;
        e->base.y_pos.u.hi =
            (-(e->base.y_pos.u.hi + (signed char)p[1] + p[3]) & 0xF) + y;
        break;
    }
}

#define D_8007BD4C D_800FB7B4_ovl10

#define func_800532E0 func_800F2788_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F27C4_ovl10(ShotObj* obj) {
    if (obj->ext.shot_06.unk90 == 0) {
        set_animation(obj, 11);
        obj->unk15 = 0x40;
    } else {
        set_animation(obj, 11);
        obj->unk15 = 0;
    }
    obj->unk20 = 0;
    obj->unk24 = -0x13000;
    obj->base.unk6++;
}

extern s32 func_800F2C4C_ovl10(ShotObj*, u8);

void func_800F2834_ovl10(ShotObj* e) {
    s32 r;
    u8* p;
    s32 t;
    u16 y;

    move_object(e);
    r = func_800F2C4C_ovl10(e, 3);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FB75C_ovl10[e->ext.shot_06.unk90][7];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FB75C_ovl10[e->ext.shot_06.unk90][3];
        p = (u8*)e->unk68;
        y = e->base.y_pos.u.hi;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        e->base.y_pos.u.hi = y - ((y + (signed char)p[1] - p[3]) & 0xF);
        if (t & 0xF0) {
            e->base.unk5 = t & 0xF;
            e->ext.shot_06.unk90 ^= 1;
        }
        break;
    }
}

#define D_8007BD4C D_800FB7BC_ovl10

#define func_800532E0 func_800F2904_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2940_ovl10(ShotObj* obj) {
    if (obj->ext.shot_06.unk90 == 0) {
        set_animation(obj, 8);
        obj->unk15 = 0;
    } else {
        set_animation(obj, 8);
        obj->unk15 = 0;
    }
    obj->unk20 = -0x13000;
    obj->unk24 = 0;
    obj->base.unk6++;
}

extern s32 func_800F2C4C_ovl10(ShotObj*, u8);

void func_800F299C_ovl10(ShotObj* e) {
    s32 r;
    u8* p;
    s32 t;
    s32 y;

    move_object(e);
    r = func_800F2C4C_ovl10(e, 2);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FB75C_ovl10[e->ext.shot_06.unk90][6];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FB75C_ovl10[e->ext.shot_06.unk90][2];
        p = (u8*)e->unk68;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        y = e->base.x_pos.u.hi;
        e->base.x_pos.u.hi =
            (-(e->base.x_pos.u.hi + (signed char)p[0] + p[2]) & 0xF) + y;
        break;
    }
}

#define D_8007BD4C D_800FB7C4_ovl10

#define func_800532E0 func_800F2A54_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2A90_ovl10(ShotObj* obj) {
    if (obj->ext.shot_06.unk90 == 0) {
        set_animation(obj, 9);
        obj->unk15 = 0;
    } else {
        set_animation(obj, 9);
        obj->unk15 = 0;
    }
    obj->unk20 = 0x13000;
    obj->unk24 = 0;
    obj->base.unk6++;
}

extern s32 func_800F2C4C_ovl10(ShotObj*, u8);

void func_800F2AEC_ovl10(ShotObj* e) {
    s32 r;
    u8* p;
    s32 t;
    u16 y;

    move_object(e);
    r = func_800F2C4C_ovl10(e, 0);
    switch (r) {
    case 2:
        e->base.unk5 = D_800FB75C_ovl10[e->ext.shot_06.unk90][4];
        e->base.unk6 = 0;
        break;
    case 1:
        t = D_800FB75C_ovl10[e->ext.shot_06.unk90][0];
        p = (u8*)e->unk68;
        y = e->base.x_pos.u.hi;
        e->base.unk6 = 0;
        e->base.unk5 = t;
        e->base.x_pos.u.hi = y - ((y + (signed char)p[0] - p[2]) & 0xF);
        break;
    }
}

void func_800F2BA0_ovl10(ShotObj* o) {
    apply_object_motion(o);
    ((s32(*)())func_8002FB58)(o);
    if (o->unk70 & 8) {
        o->unk50 = D_800FB74C_ovl10;
        o->unk54.p = D_800FB750_ovl10;
        o->unk24 = 0;
        o->unk2C = 0;
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk67 = 0;
        if (g_Player.x_pos.val <= o->base.x_pos.val) {
            o->ext.shot_06.unk90 = 0;
            o->unk15 = 0;
            o->base.unk5 = 4;
        } else {
            o->ext.shot_06.unk90 = 1;
            o->unk15 = 0x40;
            o->base.unk5 = 5;
        }
        o->base.unk6 = 0;
    }
}

s32 func_800F2C4C_ovl10(ShotObj* o, u8 i) {
    func_8002FB58(o);
    if (o->unk70 & D_800FB76C_ovl10[o->ext.shot_04.unk90][i]) {
        return ((o->unk70 & D_800FB774_ovl10[i]) != 0) * 2;
    }
    return 1;
}

#define D_8007BD4C D_800FB7DC_ovl10

#define func_800532E0 func_800F2CD0_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2D0C_ovl10(ShotObj* a0) {
    (*(s8*)&a0->ext.shot_04.unk8C) = -1;
    (*(s8*)&a0->ext.shot_04.unk8D) = -6;
    a0->ext.shot_04.unk8E = 1;
    a0->ext.shot_04.unk8F = 12;
    a0->base.unk6++;
}

extern s32 func_800F2E90_ovl10(u8* a0);

void func_800F2D3C_ovl10(ShotObj* obj) {
    u8* sub;
    PlayerObj* p;
    PlayerObj* q;

    sub = obj->ext.shot_04.unk7C;
    if (*(s8*)(sub + 0x45) == 1) {
        obj->unk50 = (u8*)obj + 0x8C;
        obj->unk54.p = (u8*)obj + 0x8C;
        sub[0x80] = 0;
        obj->base.unk6++;
        return;
    }
    obj->ext.shot_04.unk8C = -sub[0x45];
    obj->ext.shot_04.unk8E = sub[0x45] - 0x24;
    if (*(s8*)(sub + 0x45) == 3) {
        obj->unk50 = 0;
        obj->unk54.p = 0;
    } else {
        obj->unk50 = (u8*)obj + 0x8C;
        obj->unk54.p = (u8*)obj + 0x8C;
    }
    if (func_800F2E90_ovl10(obj) != 0) {
        obj->base.unk5 = 3;
        obj->unk50 = 0;
        obj->unk54.p = 0;
        obj->base.unk6 = 0;
        p = &g_Player;
        if (p->character == 0) {
            set_animation(obj, 6);
        } else {
            set_animation(obj, 7);
        }
        q = &g_Player;
        obj->base.x_pos.u.hi = q->x_pos.u.hi;
    }
}

void func_800F2E40_ovl10(ShotObj* a0) {
    u8* p = a0->ext.shot_04.unk7C;

    if (((s8*)p)[0x45] == 2) {
        a0->base.unk4 = 3;
        return;
    }
    a0->ext.shot_04.unk8C = -p[0x45];
    a0->ext.shot_04.unk8E = p[0x45];
    a0->unk62 = 0;
    damage_player(a0);
}

s32 func_800F2E90_ovl10(u8* a0) {
    PlayerObj* p = &g_Player;

    if (p->unkCA == 0 && damage_player(a0) != 0 && p->unkCA != 0) {
        return 1;
    }
    return 0;
}

#define D_800EEC60_ovl00 func_800F2EE8_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
