#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/weapon.h"

void func_8004C73C(WeaponObj* arg0) {
    if (g_Player.action != 0x3B && g_Player.action != 0x11) {
        ZeroObjectState();
    } else {
        D_800774E4[(*(signed char*)&arg0->base.unk4)](arg0);
    }
}

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

extern void func_8004B49C(WeaponObj* obj, u8* g);
extern void func_8004B8E4(WeaponObj* obj, u8* g);

void func_8004C7A4(u8* obj) {
    PlayerObj* g = &g_Player;
    s32 f;

    f = g->hp.s == 0;
    // !FAKE: lb of a u8 field; a value cast gives lbu
    if (*(s8*)&g->unkD3) {
        f = 1;
    }
    if (g->unkCF) {
        f = 1;
    }
    if (g->action != 0x37) {
        f = 1;
    }
    if (f) {
        goto kill; // !FAKE: goto kept for the matching branch layout
    }
    if (FX(obj, s8, 0x4) == 0) {
        func_8004B49C(obj, g);
    } else if (FX(obj, s8, 0x4) == 1) {
        animate_object(obj);
        if (g->action_step != 3) {
            goto keep; // !FAKE: goto kept for the matching branch layout
        }
        goto kill; // !FAKE: goto kept for the matching branch layout
    } else {
        animate_object(obj);
        if (FX(obj, s8, 0x46) == 0) {
        kill: // !FAKE: label kept for the matching branch layout
            ZeroObjectState(obj);
            return;
        }
    }
keep: // !FAKE: label kept for the matching branch layout
    func_8004B8E4(obj, g);
}
#undef FX

extern void func_80017348(u8* a0, s32 a1, s32 a2);

void func_8004C898(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 t;

    obj->base.unk2 = 1;
    obj->unk14 = g->bg_offset;
    obj->unk15 = g->facing;
    *(s32*)&obj->unk30 = g->unk30;
    t = 0x540;
    obj->unk40 = t;
    t = 0x780D;
    obj->unk42 = t;
    obj->unk16 = 1;
    obj->base.on_screen = 1;
    obj->unk68 = D_80077260;
    obj->unk50 = D_80077264;
    obj->base.x_pos.u.hi = g->x_pos.u.hi;
    obj->base.y_pos.u.hi = g->y_pos.u.hi;
    func_8003B33C(obj, 0x61);
    obj->unk48 = 0xFF;
    obj->unk49 = 0;
    if (g->facing != 0) {
        obj->unk20 = g->dash_speed * 2;
    } else {
        obj->unk20 = -g->dash_speed * 2;
    }
    obj->unk28 = 0;
    obj->unk24 = 0;
    obj->unk2C = 0;
    obj->base.unk4++;
    func_80017348(obj, 0x140, 0x40);
}

void func_8004C99C(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 mask;
    s16 d;

    animate_object(obj);
    apply_object_motion(obj);
    mask = 1;
    if (obj->unk15 == 0) {
        mask = 2;
    }
    if (g->x_pos.i.hi - obj->base.x_pos.i.hi >= 0) {
        d = g->x_pos.u.hi - obj->base.x_pos.u.hi;
    } else {
        d = obj->base.x_pos.u.hi - g->x_pos.u.hi;
    }
    if (g->action != 0x3B || (obj->unk70 & mask) || d >= 0x61) {
        func_8003B33C(obj, 0x11);
        obj->base.unk5 = 1;
        obj->ext.weapon_1D.unk88 = 0;
        return;
    }
    if (*(s8*)&obj->base.on_screen == 0) {
        obj->base.unk4++;
        return;
    }
    if (obj->ext.weapon_1D.unk98 != 0) {
        *(s32*)&obj->unk50 = 0;
        func_8003B33C(obj, 0x68);
        obj->base.unk5 = 2;
    }
    is_on_screen(obj);
}

void func_8004CAB4(WeaponObj* obj) {
    s32 t;

    animate_object(obj);
    t = *(u16*)&obj->ext.weapon_1D.unk88 + 1;
    obj->ext.weapon_1D.unk88 = t;
    if ((s16)t >= 16) {
        obj->base.unk4++;
    } else if (t & 1) {
        obj->base.on_screen = 0;
    } else {
        obj->base.on_screen = 1;
    }
}

extern u8* func_8002D078();

void func_8004CB24(WeaponObj* p) {
    u8* q;

    animate_object(p);
    if (p->unk45 & 0x80) {
        (*(u8*)&p->unk45) &= 0x7F;
        q = func_8002D078();
        if (q != 0) {
            q[0] = 1;
            q[1] = 0x2C;
            q[2] = 0;
            q[0x14] = p->unk14;
            *(s32*)(q + 0x84) = p->unk17;
            *(u8**)(q + 0x7C) = p;
        }
    }
    if (g_Player.action != 0x3B) {
        p->base.unk4++;
    } else if (p->unk46 == 0) {
        p->base.unk5 = 1;
        p->ext.weapon_1D.unk88 = 0;
    }
}

extern void func_80017348(u8* a0, s32 a1, s32 a2);

void func_8004CBD8(WeaponObj* arg0) {
    D_800774D8[(signed char)arg0->base.unk5](arg0);
    func_8002FB58(arg0);
    func_80017348(arg0, 0x140, 0x40);
}

void func_8004CC34(u8* obj) {
    if (g_Player.action == 0x3B) {
        g_Player.action_step = 2;
    }
    ZeroObjectState(obj);
}

void func_8004CC70(WeaponObj* arg0) {
    PlayerObj* p = &g_Player;

    arg0->base.on_screen = 1;
    *(s32*)&arg0->unk38 = p->unk38;
    arg0->unk3C = p->unk3C;
    *(s32*)&arg0->unk30 = p->unk30;
    arg0->unk40 = 0x500;
    arg0->unk42 = 0x7843;
    arg0->unk16 = 1;
    arg0->unk15 = p->facing;
    arg0->unk47 = p->unk47;
    arg0->base.x_pos.val = p->x_pos.val;
    arg0->base.y_pos.val = p->y_pos.val;
    D_800E9560.s = 8;
    if (arg0->unk15 != 0) {
        arg0->base.x_pos.i.hi += 8;
    } else {
        arg0->base.x_pos.i.hi -= 8;
    }
    arg0->base.unk5 = 0;
    arg0->ext.weapon_1D.unk8E = 0;
    arg0->ext.weapon_1D.unk8C = 0;
    arg0->base.unk4++;
    p->unkA6++;
}

void func_8004CD40(s8* e) {
    g_Player.unkA6--;
    ZeroObjectState(e);
}
