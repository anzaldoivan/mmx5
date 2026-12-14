#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl28.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F7BE4_ovl28(ShotObj* self) {
    func_8002F8FC(self);
    self->base.on_screen = 0;
    switch (self->base.unk2) {
    case 0:
        D_800FE774_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 1:
        D_800FE780_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 2:
        D_800FE78C_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 3:
        D_800FE798_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 4:
        D_800FE7A4_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 5:
        D_800FE7B0_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 6:
        D_800FE7BC_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 7:
        D_800FE7C8_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 8:
        D_800FE7D4_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 9:
    case 10:
        D_800FE7E0_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    case 11:
        D_800FE7EC_ovl28[(*(s8*)&self->base.unk4)](self);
        break;
    }
}
#undef M2C_FIELD

void func_800F7D1C_ovl28(ShotObj* p) {
    damage_player(p);
    if (func_80031DD0(p) < 0) {
        ((s32(*)())func_8004FD24)(p);
        p->base.unk4 = 2;
        return;
    }
    switch (*(s8*)&p->base.unk5) {
    case 0:
        if (++p->ext.shot_24.unk8C == 3) {
            if (p->unk15 != 0) {
                p->unk20 = 0x40000;
            } else {
                p->unk20 = -0x40000;
            }
            p->base.unk5++;
        }
        break;
    case 1:
        if (++p->ext.shot_24.unk8C == 12) {
            set_animation(p, 12);
            p->unk50 = D_800FE744_ovl28;
            p->unk54.p = D_800FE748_ovl28;
            p->ext.shot_24.unk8C = 0;
            p->base.unk5++;
        }
        break;
    case 2:
        if (++p->ext.shot_24.unk8C == 100) {
            p->base.unk4 = 2;
        }
        func_8002D9EC(p, 0x30, 0x20);
        break;
    }
    if (*(s8*)(((u8*)p->ext.shot_24.unk7C) + 4) == 2) {
        p->base.unk4 = 2;
    }
    animate_object(p);
    move_object(p);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F7E74_ovl28(ShotObj* o) {
    u8* p;
    PlayerObj* g;
    s32 e;
    s32 x;
    s32 ang;

    p = o->ext.shot_24.unk7C;
    o->unk40 = *(u16*)(p + 0x40);
    o->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&o->unk30 = *(s32*)(p + 0x30);
    o->unk3C = *(s32*)(p + 0x3C);
    o->unk14 = 0;
    o->unk16 = 1;
    o->unk15 = p[0x15];
    o->unk67 = 0;
    o->base.on_screen = 0;
    o->unk68 = D_800FE74C_ovl28;
    o->unk50 = D_800FE754_ovl28;
    o->unk54.p = D_800FE758_ovl28;
    o->unk58 = D_80074E40;
    if (o->unk15 == 0) {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) - 0x1E;
    } else {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) + 0x1E;
    }
    x = o->base.x_pos.i.hi;
    e = *(u16*)(((u8*)o->ext.shot_24.unk7C) + 0xE) - 0xA;
    g = &g_Player;
    o->base.y_pos.u.hi = e;
    ang = (g->x_pos.i.hi >= x) << 6;
    if (o->unk15 == ang) {
        x = g->x_pos.i.hi - x;
    } else {
        x = x - g->x_pos.i.hi;
    }
    ang = (s16)ratan2(g->y_pos.i.hi - (s16)e, x);
    if (ang <= 0) {
        if (ang >= -0x3FF) {
            if (ang < -0x200) {
                ang = -0x200;
            }
        } else if (ang >= -0x5FF) {
            ang = -0x600;
        }
    } else if (ang < 0x400) {
        ang = 0;
    } else {
        ang = -0x800;
    }
    o->unk20 = rcos(ang) << 6;
    o->unk24 = -rsin(ang) << 6;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk5C = 1;
    o->unk60 = 8;
    set_animation(o, 0xE);
    o->ext.shot_24.unk8C = 0;
    o->base.unk5 = 0;
    o->base.unk4++;
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F8040_ovl28(ShotObj* o) {
    s8 st;
    s8 tl;
    s16 dx;
    s16 dy;
    s16 ang;
    u8* p;
    u8* q;
    PlayerObj* g;
    PlayerObj* g2;
    PlayerObj* g3;
    PlayerObj* g4;

    damage_player(o);
    if (func_80031DD0(o) < 0) {
        ((s32(*)())func_8004FD24)(o);
        if (*(s8*)&o->base.unk5 == 0) {
            p = o->ext.shot_24.unk7C;
            p[7]++;
        }
        o->base.unk4 = 2;
        return;
    }
    st = *(s8*)&o->base.unk5;
    switch (st) {
    case 0:
        g = &g_Player;
        dx = (g->x_pos.i.hi - o->base.x_pos.i.hi < 0)
                 ? o->base.x_pos.i.hi - g->x_pos.i.hi
                 : g->x_pos.i.hi - o->base.x_pos.i.hi;
        g2 = &g_Player;
        dy = (g2->y_pos.i.hi - o->base.y_pos.i.hi >= 0)
                 ? g2->y_pos.i.hi - o->base.y_pos.i.hi
                 : o->base.y_pos.i.hi - g2->y_pos.i.hi;
        if (o->unk70 != 0 || dx + dy < 0x30) {
            q = o->ext.shot_24.unk7C;
            q[7]++;
            o->unk68 = D_800FE750_ovl28;
            o->unk20 = 0;
            o->unk24 = 0;
            o->ext.shot_24.unk8C = 0;
            o->base.unk5++;
        }
        break;
    case 1:
        if (++*(u32*)&o->ext.shot_24.unk8C == 0x78) {
            g3 = &g_Player;
            if (g3->x_pos.i.hi < o->base.x_pos.i.hi) {
                o->unk15 = 0;
            } else {
                o->unk15 = 0x40;
            }
            g4 = &g_Player;
            ang = ratan2(g4->y_pos.i.hi - o->base.y_pos.i.hi,
                         g4->x_pos.i.hi - o->base.x_pos.i.hi);
            o->unk20 = rcos(ang) << 6;
            o->unk24 = -rsin(ang) << 6;
            o->ext.shot_24.unk8C = 0;
            o->unk70 = 0;
            o->base.unk5++;
        }
        break;
    case 2:
        if (++*(u32*)&o->ext.shot_24.unk8C >= 2 && o->unk70 != 0) {
            o->base.unk4 = 2;
        }
        break;
    }
    tl = *(s8*)(((u8*)o->ext.shot_24.unk7C) + 4);
    if (tl == 2) {
        o->base.unk4 = tl;
    }
    func_8002D9EC(o, 0x20, 0x20);
    animate_object(o);
    move_object(o);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F82C0_ovl28(ShotObj* o) {
    u8* p;
    PlayerObj* g;
    u16 e;
    s32 x;
    s32 ang;

    p = o->ext.shot_24.unk7C;
    o->unk40 = *(u16*)(p + 0x40);
    o->unk42 = *(u16*)(p + 0x42) & 0x7FFF;
    *(s32*)&o->unk30 = *(s32*)(p + 0x30);
    o->unk3C = *(s32*)(p + 0x3C);
    o->unk14 = 0;
    o->unk16 = 6;
    o->unk15 = p[0x15];
    o->unk67 = 0;
    o->base.on_screen = 0;
    *(s32*)&o->unk68 = 0;
    o->unk50 = D_800FE75C_ovl28;
    o->unk54.p = D_800FE760_ovl28;
    o->unk58 = D_80074EE0;
    if (o->unk15 == 0) {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) - 0x46;
    } else {
        o->base.x_pos.u.hi = *(u16*)(p + 0xA) + 0x46;
    }
    x = o->base.x_pos.i.hi;
    e = *(u16*)(((u8*)o->ext.shot_24.unk7C) + 0xE);
    g = &g_Player;
    o->base.y_pos.u.hi = e;
    ang = (g->x_pos.i.hi >= x) << 6;
    if (o->unk15 == ang) {
        x = g->x_pos.i.hi - x;
    } else {
        x = x - g->x_pos.i.hi;
    }
    ang = (s16)ratan2(g->y_pos.i.hi - (s16)e, x);
    if (ang <= 0) {
        if (ang >= -0x3FF) {
            if (ang < -0x200) {
                ang = -0x200;
            }
        } else if (ang >= -0x5FF) {
            ang = -0x600;
        }
    } else if (ang < 0x400) {
        ang = 0;
    } else {
        ang = -0x800;
    }
    if (*(s8*)(((u8*)o->ext.shot_24.unk7C) + 2) == 0) {
        o->unk20 = rcos(ang) << 6;
        o->unk24 = -rsin(ang) << 6;
    } else {
        o->unk20 = rcos(ang) * 0x60;
        o->unk24 = -rsin(ang) * 0x60;
    }
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk5C = 1;
    o->unk60 = 0x10;
    set_animation(o, 0xF);
    o->ext.shot_24.unk8C = 0;
    o->base.unk5 = 0;
    o->base.unk4++;
}

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F84D0_ovl28(ShotObj* self) {
    void* parent;
    s16 dx;
    s32 idx;

    parent = self->ext.shot_ovl28_1.unk7C;
    self->unk40 = M2C_FIELD(parent, u16*, 0x40);
    self->unk42 = M2C_FIELD(parent, u16*, 0x42) & 0x7FFF;
    (*(s32*)&self->unk30) = M2C_FIELD(parent, s32*, 0x30);
    self->unk3C = M2C_FIELD(parent, s32*, 0x3C);
    self->unk16 = 1;
    self->unk14 = 0;
    self->unk15 = M2C_FIELD(parent, u8*, 0x15);
    self->unk67 = 0;
    self->base.on_screen = 0;
    (*(s32*)&self->unk68) = 0;
    (*(s32*)&self->unk50) = 0;
    self->unk54.w = 0;
    self->unk58 = D_80074E40;
    idx = (s8)M2C_FIELD(parent, u8*, 0x7)++;
    self->ext.shot_ovl28_1.unk8C = idx;
    dx = 0x18;
    if (self->unk15 == 0) {
        dx = -0x18;
    }
    switch (idx) {
    case 0:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx + 0x20;
        self->ext.shot_ovl28_1.unk90 = 2;
        break;
    case 1:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx - 0x20;
        self->ext.shot_ovl28_1.unk90 = 2;
        break;
    case 2:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx + 0x60;
        self->ext.shot_ovl28_1.unk90 = 0xA;
        break;
    case 3:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx - 0x60;
        self->ext.shot_ovl28_1.unk90 = 0xA;
        break;
    case 4:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx + 0xA0;
        self->ext.shot_ovl28_1.unk90 = 0x12;
        break;
    case 5:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx - 0xA0;
        self->ext.shot_ovl28_1.unk90 = 0x12;
        break;
    case 6:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx + 0xE0;
        self->ext.shot_ovl28_1.unk90 = 0x1A;
        break;
    case 7:
        self->base.x_pos.i.hi =
            M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xA) + dx - 0xE0;
        self->ext.shot_ovl28_1.unk90 = 0x1A;
        break;
    }
    self->base.y_pos.i.hi =
        M2C_FIELD(self->ext.shot_ovl28_1.unk7C, s16*, 0xE) + 4;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk5C = 1;
    self->unk60 = 8;
    self->base.unk4++;
    self->base.unk5 = 0;
}
#undef M2C_FIELD

void func_800F86D4_ovl28(ShotObj* obj) {
    s8 state;
    s8 v;
    u8* p;

    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        ((s32(*)())func_8004FD24)(obj);
        obj->base.unk4 = 2;
        return;
    }
    state = obj->base.unk5;
    switch (state) {
    case 0:
        if (--obj->ext.shot_ovl28_1.unk90 == 0) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x24;
                p[2] = 6;
                *(s32*)(p + 0x7C) = *(s32*)&obj->ext.shot_ovl28_1.unk7C;
                *(s16*)(p + 0xA) = obj->base.x_pos.i.hi;
                *(s16*)(p + 0xE) = obj->base.y_pos.i.hi + 0xC;
            }
            obj->ext.shot_ovl28_1.unk90 = 0;
            obj->base.unk5++;
        }
        break;
    case 1:
        if (++obj->ext.shot_ovl28_1.unk90 == 4) {
            set_animation(obj, 0x10);
            obj->unk50 = D_800FE764_ovl28;
            obj->unk54.p = D_800FE768_ovl28;
            obj->unk24 = 0x60000;
            obj->base.unk5++;
        }
        break;
    case 2:
        if (obj->base.y_pos.i.hi < 0x220) {
            obj->base.unk4 = state;
        }
        func_8002D9EC(obj, 0x20, 0x30);
        break;
    }
    v = (((u8*)obj->ext.shot_ovl28_1.unk7C))[4];
    if (v == 2) {
        obj->base.unk4 = v;
    }
    animate_object(obj);
    move_object(obj);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F8864_ovl28(ShotObj* o) {
    u8* p;
    PlayerObj* g;
    u16 a;
    u16 e;
    s16 ang;

    p = o->ext.shot_24.unk7C;
    o->unk40 = *(u16*)(p + 0x40);
    o->unk42 = 0x7CCC;
    *(s32*)&o->unk30 = *(s32*)(p + 0x30);
    o->unk3C = *(s32*)(p + 0x3C);
    o->unk14 = 0;
    o->unk16 = 1;
    o->unk15 = p[0x15];
    o->unk67 = 0;
    o->base.on_screen = 0;
    *(s32*)&o->unk68 = 0;
    *(s32*)&o->unk50 = 0;
    o->unk54.w = 0;
    *(s32*)&o->unk58 = 0;
    a = *(u16*)(p + 0xA);
    o->base.x_pos.u.hi = a;
    e = *(u16*)(p + 0xE);
    o->base.y_pos.u.hi = e;
    g = &g_Player;
    ang = ratan2(g->y_pos.i.hi - (s16)e, g->x_pos.i.hi - (s16)a);
    o->unk20 = rcos(ang) << 7;
    o->unk24 = -rsin(ang) << 7;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk5C = 0;
    o->unk60 = 0;
    set_animation(o, 0x12);
    o->base.unk5 = 0;
    o->base.unk4++;
}

void func_800F8978_ovl28(ShotObj* obj) {
    PlayerObj* p = &g_Player;
    s32 dx;
    s32 dy;

    dx = (p->x_pos.i.hi - obj->base.x_pos.i.hi) < 0
             ? (obj->base.x_pos.i.hi - p->x_pos.i.hi)
             : (p->x_pos.i.hi - obj->base.x_pos.i.hi);
    dy = p->y_pos.i.hi - obj->base.y_pos.i.hi;
    if (dy >= 0 ? dx + dy < 6
                : dx + (obj->base.y_pos.i.hi - p->y_pos.i.hi) < 6) {
        obj->base.unk4 = 2;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    animate_object(obj);
    move_object(obj);
}
