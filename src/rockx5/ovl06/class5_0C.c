#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl06.h"

void func_800F3780_ovl06(Class5Obj* o) {
    u8* c;
    u8* p;
    u16 t;
    PlayerObj* g;
    u8 x;

    o->base.active = 0x41;
    o->base.on_screen = 1;
    o->base.unk4 = 1;
    o->base.unk5 = 2;
    o->base.unk6 = 0;
    o->base.unk7 = 0x3C;
    g = &g_Player;
    x = g->bg_offset;
    o->unk15 = 0x40;
    o->unk30 = D_800FE5F4_ovl06;
    o->unk16 = 5;
    o->unk60 = 5;
    o->unk5C = 1;
    *(s32*)&o->unk68 = 0;
    o->unk50 = D_800FE4D0_ovl06;
    o->unk54.p = D_800FE4D4_ovl06;
    o->unk58 = D_80074EE0;
    o->unk14 = x;
    o->base.y_pos.val = g->y_pos.val;
    o->base.y_pos.val = g->y_pos.val;
    o->unk20 = 0x30000;
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->ext.class5_ovl06_1.unk88 = (random_byte() & 3) + 1;
    o->ext.class5_ovl06_1.unk7C = 0;
    o->ext.class5_ovl06_1.unk89 = 0;
    o->ext.class5_ovl06_1.unk8A = 0;
    o->ext.class5_ovl06_1.unk8B = 0;
    o->ext.class5_ovl06_1.unk8C = 0;
    o->ext.class5_ovl06_1.unk8D = 0;
    D_800D1C26 = 0;
    p = background_objects.u;
    t = *(u16*)(p + 0xA);
    o->base.x_pos.u.hi = t;
    *(u16*)(p + 0x26) = t;
    set_animation(o, 0);
    c = func_8002D1A4();
    if (c != 0) {
        c[0] = 0x41;
        c[1] = 0xF;
        *(u16*)(c + 0x40) = o->unk40;
        *(u16*)(c + 0x42) = o->unk42;
        *(s32*)(c + 0x3C) = o->unk3C;
        c[0x14] = o->unk14;
        *(s32*)(c + 0x8) = o->base.x_pos.val;
        *(s32*)(c + 0xC) = o->base.y_pos.val;
        *(u8**)(c + 0x30) = o->unk30;
        *(u8**)(c + 0x7C) = o;
        c[2] = 1;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F3920_ovl06(Class5Obj* obj) {
    u8* child;
    PlayerObj* pl;
    s32 ang;

    if (obj->unk45 == 2) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0xF;
            *(u16*)(child + 0x40) = obj->unk40;
            *(u16*)(child + 0x42) = obj->unk42 & 0x7FFF;
            *(s32*)(child + 0x3C) = obj->unk3C;
            child[0x14] = obj->unk14;
            *(s32*)(child + 0x8) = obj->base.x_pos.val + 0x300000;
            *(s32*)(child + 0xC) = obj->base.y_pos.val - 0x200000;
            *(s32*)(child + 0x30) = *(s32*)&obj->unk30;
            *(u8**)(child + 0x7C) = obj;
            child[2] = 0;
            pl = &g_Player;
            ang = ratan2(pl->y_pos.i.hi - *(s16*)(child + 0xE),
                         pl->x_pos.i.hi - *(s16*)(child + 0xA));
            *(s32*)(child + 0x20) = rcos(ang);
            *(s32*)(child + 0x24) = -rsin(ang);
        }
    }
    if (obj->unk45 == 7) {
        set_animation(obj, 0);
        obj->base.unk5 = 1;
        obj->base.unk6 = 0;
    }
}

void func_800F3A4C_ovl06(Class5Obj* obj) {
    PlayerObj* p;
    PlayerObj* q;
    PlayerObj* r;
    u16 t;

    if (obj->unk45 == 7) {
        set_animation(obj, 0);
    }
    p = &g_Player;
    if (((obj->base.y_pos.i.hi - p->y_pos.i.hi) < 0
             ? (p->y_pos.i.hi - obj->base.y_pos.i.hi)
             : (obj->base.y_pos.i.hi - p->y_pos.i.hi)) > 16) {
        q = &g_Player;
        t = obj->base.y_pos.u.hi;
        if (obj->base.y_pos.i.hi > q->y_pos.i.hi) {
            obj->base.y_pos.i.hi = t - 1;
        } else if (obj->base.y_pos.i.hi < q->y_pos.i.hi) {
            obj->base.y_pos.i.hi = t + 1;
        }
        r = &g_Player;
        if (((obj->base.y_pos.i.hi - r->y_pos.i.hi) < 0
                 ? (r->y_pos.i.hi - obj->base.y_pos.i.hi)
                 : (obj->base.y_pos.i.hi - r->y_pos.i.hi)) <= 16) {
            obj->base.y_pos.val = obj->unk1C.w;
        }
    }
    if (obj->ext.class5_ovl06_1.unk7C == 0) {
        if (obj->unk45 != 0) {
            set_animation(obj, 2);
            obj->base.unk6++;
        }
    } else {
        obj->ext.class5_ovl06_1.unk7C = obj->ext.class5_ovl06_1.unk7C - 1;
    }
}

extern s32 func_8002DFB0(void);
extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F3B7C_ovl06(Class5Obj* obj) {
    u8* child;
    PlayerObj* pl;
    s32 ang;

    if (obj->unk45 == 2) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0xF;
            *(u16*)(child + 0x40) = obj->unk40;
            *(u16*)(child + 0x42) = obj->unk42 & 0x7FFF;
            *(s32*)(child + 0x3C) = obj->unk3C;
            child[0x14] = obj->unk14;
            *(s32*)(child + 0x8) = obj->base.x_pos.val + 0x300000;
            *(s32*)(child + 0xC) = obj->base.y_pos.val - 0x200000;
            *(s32*)(child + 0x30) = *(s32*)&obj->unk30;
            *(u8**)(child + 0x7C) = obj;
            child[2] = 0;
            pl = &g_Player;
            ang = ratan2(pl->y_pos.i.hi - *(s16*)(child + 0xE),
                         pl->x_pos.i.hi - *(s16*)(child + 0xA));
            *(s32*)(child + 0x20) = rcos(ang);
            *(s32*)(child + 0x24) = -rsin(ang);
        }
    }
    if (obj->unk45 == 7) {
        set_animation(obj, 0);
        obj->ext.class5_ovl06_1.unk7C = (u8)((u32)func_8002DFB0() % 50) + 40;
        if (obj->ext.class5_ovl06_1.unk7E == 0) {
            obj->base.unk6 = obj->base.unk6 + 1;
        } else {
            obj->ext.class5_ovl06_1.unk7E = obj->ext.class5_ovl06_1.unk7E - 1;
            obj->base.unk6 = obj->base.unk6 - 1;
        }
    }
}

#define OY (o->base.y_pos.i.hi)
#define PY(p) ((p)->y_pos.i.hi)

void func_800F3D08_ovl06(Class5Obj* o) {
    PlayerObj* p = &g_Player;

    if ((OY - PY(p)) >= 0 ? (OY - PY(p)) >= 9 : (PY(p) - OY) >= 9) {
        {
            PlayerObj* q = &g_Player;
            if (OY > PY(q)) {
                OY--;
            } else if (OY < PY(q)) {
                OY++;
            }
        }
        {
            PlayerObj* r = &g_Player;
            if ((OY - PY(r)) >= 0 ? (OY - PY(r)) < 9 : (PY(r) - OY) < 9) {
                o->base.y_pos.val = o->unk1C.w;
            }
        }
    }
    if (--o->ext.class5_ovl06_1.unk7C == 0) {
        o->base.unk6++;
    }
}
#undef OY
#undef PY

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern u8* func_8004FF94(s32 arg0, s16 x, s16 y, s32 arg3);

void func_800F3DF4_ovl06(Class5Obj* arg0) {
    s32 flag;
    s16 x;

    arg0->ext.class5_ovl06_1.unk8D = 1;
    *(s32*)&arg0->unk68 = 0;
    *(s32*)&arg0->unk50 = 0;
    arg0->unk54.w = 0;
    switch ((*(s8*)&arg0->base.unk6)) {
    case 0:
        arg0->base.unk6++;
        D_800D1C24 = 0;
        *(s32*)&arg0->unk50 = 0;
        arg0->unk54.w = 0;
        arg0->ext.class5_ovl06_1.unk89 = 0xB4;
        set_animation(arg0, 7);
    case 1:
        if (arg0->ext.class5_ovl06_1.unk89 == 0) {
            func_8004D4F4(6, D_800FE5EC_ovl06, arg0);
            ((s32(*)())func_8004FD90)(arg0, 1, 0x10, 0x10);
            arg0->base.unk4 = 2;
            arg0->ext.class5_ovl06_1.unk7C = 0x78;
            arg0->base.on_screen = 0;
        } else {
            arg0->ext.class5_ovl06_1.unk89--;
            if (!(arg0->ext.class5_ovl06_1.unk89 & 3)) {
                arg0->unk42 |= 0x8000;
            } else {
                arg0->unk42 &= 0x7FFF;
            }
        }
        break;
    }
    if ((u8)(((u32(*)())random_byte)() % 7) == 0) {
        flag = (D_8009A420_as_s32 ^ 1) & 1;
        x = arg0->base.x_pos.i.hi +
            D_800FE4E4_ovl06[((u32(*)())random_byte)() & 7][1];
        func_8004FF94(0, x,
                      arg0->base.y_pos.i.hi +
                          D_800FE4E4_ovl06[((u32(*)())random_byte)() & 7][1],
                      flag)[0x16] = 5;
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_u8 (*(u8*)&D_8009A420)

extern s32 func_8002DFB0(void);
extern s32 rsin(s32);
extern s32 is_far_off_screen(u8* a0);

void func_800F3FC8_ovl06(Class5Obj* obj) {
    u8* q2;
    PlayerObj* p;
    u8* q;
    s32 r;
    s32 d;

    damage_player(obj);
    p = &g_Player;
    if (p->x_pos.i.hi >= 0xBF0 || obj->ext.class5_ovl06_1.unk8B != 0) {
        if (obj->ext.class5_ovl06_1.unk8B == 0) {
            obj->base.unk5 = 5;
            obj->base.unk6 = 0;
        }
        ((void (*)(u8*))D_800FE664_ovl06[(s8)obj->base.unk5])(obj);
        func_8002FB58(obj);
        r = func_80031DD0(obj);
        if (obj->ext.class5_ovl06_1.unk8E == 0) {
            if (r < 0) {
                obj->base.unk5 = 6;
                obj->base.unk6 = 0;
                func_80028B18(0, 0xC80, 0xE0, D_800FE62C_ovl06);
                D_8009A244 = 1;
                return;
            }
            if (r != 0 && r != 0x7F) {
                obj->unk58 = D_80074EE0;
                obj->unk42 |= 0x8000;
                if ((u32)(r - 0x19) < 2) {
                    obj->ext.class5_ovl06_1.unk8E = 2;
                } else {
                    obj->ext.class5_ovl06_1.unk8E = 0x1E;
                }
            }
        } else {
            if (--obj->ext.class5_ovl06_1.unk8E == 0) {
                obj->unk58 = D_80075660;
                obj->unk42 &= 0x7FFF;
            } else if (
                !(((volatile u8*)obj)[0x8E] &
                  1)) { // !FAKE: volatile forces the reload the target does
                obj->unk42 |= 0x8000;
            } else {
                obj->unk42 &= 0x7FFF;
            }
        }
    } else {
        if (obj->ext.class5_ovl06_1.unk89 == 0) {
            obj->ext.class5_ovl06_1.unk89++;
            obj->base.unk5 = 3;
            obj->base.unk6 = 0;
            obj->ext.class5_ovl06_1.unk8A++;
            if ((func_8002DFB0() & 3) == 0) {
                d = obj->base.y_pos.i.hi - p->y_pos.i.hi;
                if ((d >= 0) ? (d > 0x10)
                             : (p->y_pos.i.hi - obj->base.y_pos.i.hi > 0x10)) {
                    obj->ext.class5_ovl06_1.unk7C = 0;
                    obj->ext.class5_ovl06_1.unk8A = 0;
                    obj->base.unk5 = 4;
                    obj->ext.class5_ovl06_1.unk88 = (random_byte() & 3) + 1;
                }
            }
        }
        ((void (*)(u8*))D_800FE664_ovl06[(s8)obj->base.unk5])(obj);
        func_80031DD0(obj);
        q = background_objects.u;
        if (obj->base.x_pos.i.hi - *(s16*)(q + 0xA) >= 0x31) {
            obj->base.x_pos.i.hi = *(s16*)(q + 0xA) + 0x30;
        }
        if (obj->base.x_pos.i.hi - *(s16*)(q + 0xA) < 0) {
            obj->base.x_pos.i.hi = *(s16*)(q + 0xA);
        }
        if (obj->base.y_pos.i.hi - *(s16*)(q + 0xE) < 0x40) {
            obj->base.y_pos.i.hi = obj->base.y_pos.i.hi + 1;
        }
        if (obj->base.y_pos.i.hi - *(s16*)(q + 0xE) >= 0xA1) {
            obj->base.y_pos.i.hi = obj->base.y_pos.i.hi - 1;
        }
        if (obj->base.x_pos.i.hi < 0x200 && obj->base.y_pos.i.hi >= 0x1A1) {
            obj->base.y_pos.i.hi = obj->base.y_pos.i.hi - 0x3C;
        }
        if (obj->base.x_pos.i.hi >= 0x9D0) {
            q2 = background_objects.u;
            if (obj->base.y_pos.i.hi - *(s16*)(q2 + 0xE) > 0x80) {
                (obj->base.y_pos.i.hi)--;
            }
        }
    }
    animate_object(obj);
    if (obj->ext.class5_ovl06_1.unk8D == 0) {
        if (!(D_8009A420_as_u8 & 1)) {
            obj->ext.class5_ovl06_1.unk8C =
                (obj->ext.class5_ovl06_1.unk8C + 1) & 0x3F;
            obj->base.y_pos.i.hi +=
                rsin(obj->ext.class5_ovl06_1.unk8C << 7) / 2096;
        }
        if (--(*(s8*)&obj->base.unk7) == 0) {
            play_sound(2, 0x1B, obj);
            obj->base.unk7 = 0x3C;
        }
    }
    if (is_far_off_screen(obj) == 0) {
        is_on_screen(obj);
    } else {
        obj->base.unk4 = 2;
    }
}
