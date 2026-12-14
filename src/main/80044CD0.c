#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/title.h"

void func_80044CD0(MainObj* o) {
    s32 n;
    u8 t;

    if (*(s8*)&o->base.unk6 == 0) {
        o->base.unk6++;
        o->x_speed = 0;
        o->x_accel = 0;
        if (o->unk63 == 3) {
            o->unk61 = 0x12;
        } else {
            o->unk61 = 3;
        }
        o->ext.main_main_3.unk98 = 2;
    }
    t = o->ext.main_main_3.unk98;
    o->base.x_pos.u.hi += (s8)t;
    o->ext.main_main_3.unk98 = (s8)t * -1;
    if ((s8)(*(s8*)&o->unk61 % 9) != 0) {
        o->unk42 &= 0x7FFF;
    } else {
        o->unk42 |= 0x8000;
    }
    n = o->unk61 - 1;
    o->unk61 = n;
    if ((n << 24) == 0) {
        o->base.unk5 = 1;
        o->base.unk6 = 0;
        o->unk42 &= 0x7FFF;
    }
}

void func_80044DD0(void) {
    D_800D1C40[0] = 1;
}

extern void func_80017BF4(void);

u8 func_80044DE0(void) {
    if (D_800D1F3C == 0) {
        g_playthrough_state.u[0x40] = 0;
        func_80017BF4();
    }
    return g_playthrough_state.u[0x40];
}

extern void* player_spawn_visual(s8 a, s8 b, s8 c, s32 d);
extern void func_800464F0(u8* obj);

void func_80044E20(u8* obj) {
    u8* sp;
    s32 off;
    u8* src;
    PlayerObj* g;
    s16 v;
    s32 x;

    obj[0] = 0x21;
    obj[3] = 1;
    *(u8**)(obj + 0x68) = D_80076E40;
    *(u8**)(obj + 0x50) = D_80076E20;
    sp = D_1F80001C.bytes;
    src = *(u8**)(obj + 0x7C);
    off = *(s32*)(sp + 4);
    *(u8**)(obj + 0x30) = g_visual_animation_tables.u;
    g = &g_Player;
    *(s16*)(obj + 0x40) = 0;
    obj[0x16] = 1;
    *(u8**)(obj + 0x3C) = sp + off;
    v = 0x7802;
    if (g->parts & 0x300) {
        v = 0x7844;
    }
    *(s16*)(obj + 0x42) = v;
    if (g->parts & 0x800) {
        *(s16*)(obj + 0x42) = 0x7844;
    }
    obj[0x15] = src[0x15];
    *(s32*)(obj + 0x84) = 0;
    func_800464F0(obj);
    *(s16*)(obj + 0x8) = 0;
    *(s16*)(obj + 0xC) = 0;
    x = *(s32*)(src + 0xFC) & 0x200;
    if (!x) {
        x = 0x60000;
    } else {
        x = 0x80000;
    }
    do {
        x |= 0xC000;
        *(volatile s32*)(obj + 0x20) =
            x; // !FAKE: volatile store keeps the field reload
    } while (0); // !FAKE: fence keeps the lbu after the store (C0294)
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    set_animation(obj, 0x15);
    obj[4]++;
    func_8002D9EC(obj, 0xC, 8);
    player_spawn_visual(0x21, 2, 0, 0);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800383F8.c, AGPL-3.0 (THIRD_PARTY.md). */

X4_Obj* find_free_visual_obj(void);

#define F_PTR(p, o) (*(u8**)((u8*)(p) + (o)))

void func_80044F78(void* arg0) {
    X4_Obj* self = arg0;
    X4_Obj* obj;
    u8* tbl;
    u8* p;
    s32 off;

    if (self->id == 0x3A) {
        play_sound(1, 9, self);
    } else if ((u8)(self->id - 0x38) >= 2) {
        play_sound(1, 0xC, self);
    }
    obj = find_free_visual_obj();
    if (obj != 0) {
        obj->active = 0x21;
        obj->id = 3;
        if (self->id == 0x12 || self->id == 0x14 || self->id == 0x2E) {
            obj->unk2 = 4;
        } else {
            obj->unk2 = 3;
        }
        obj->bg_offset = self->bg_offset;
        tbl = D_1F80001C.bytes;
        off = *(s32*)(tbl + 4);
        obj->animation_table = g_visual_animation_tables.p;
        obj->unk40 = 0;
        obj->unk42 = 0x7802;
        obj->unk16 = 0;
        obj->unk3C = tbl + off;
        obj->x_pos.i.hi = self->x_pos.i.hi;
        obj->y_pos.i.hi = self->y_pos.i.hi;
        obj->unk15 = self->unk15 ^ 0x40;
        if ((u8)(self->id - 0x38) < 2) {
            obj->unk2 = 0xC;
        }
        if (self->id == 0x3A) {
            obj->unk2 = 0xC;
            p = F_PTR(self, 0x68);
            if (p != 0) {
                if (self->unk15 != 0) {
                    obj->x_pos.i.hi -= (s8)*p;
                } else {
                    obj->x_pos.i.hi += (s8)*p;
                }
            }
        }
    }
}
#undef F_PTR

void func_80045114(u8* obj) {
    obj[3] = 1;
    if (((s8*)obj)[1] == 9) {
        obj[2] = 0;
        if (!(g_Player.parts & 0x200)) {
            *(s32*)(obj + 0x20) = 0x80000;
        } else {
            *(s32*)(obj + 0x20) = 0xA0000;
        }
    } else {
        obj[2] = 1;
        if (!(g_Player.parts & 0x200)) {
            *(s32*)(obj + 0x20) = 0xA0000;
        } else {
            *(s32*)(obj + 0x20) = 0xC0000;
        }
    }
    *(s32**)(obj + 0x68) = &D_80076E44[((s8*)obj)[2]];
    *(s32**)(obj + 0x50) = &D_80076E24[((s8*)obj)[2]];
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    set_animation(obj, ((s8*)obj)[2] + 0x1A);
    obj[4]++;
    func_8002D9EC(obj, 0x20, 0x14);
}

void func_80045208(u8* obj) {
    u8* p;
    u8* q;
    u8* b;
    u32 r;
    s32 t;

    obj[0] = 1;
    obj[3] = 1;
    obj[0x64] = 1;
    *(u8**)(obj + 0x50) = D_80076E5C;
    p = D_1F800014;
    *(u8**)(obj + 0x38) = p + *(s32*)(p + 0x2C);
    q = D_1F80001C.bytes;
    *(u8**)(obj + 0x3C) = q + *(s32*)(q + 0x18);
    *(u8**)(obj + 0x30) = D_8007B490;
    *(s16*)(obj + 0x40) = 0x540;
    *(s16*)(obj + 0x42) = 0x7802;
    obj[0x16] = 1;
    obj[0x15] = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    if (((s8*)obj)[2] == 0) {
        u8* b1;

        *(s32*)(obj + 0x24) = 0xFFF40000;
        b1 = background_objects.u;
        *(s16*)(obj + 0xE) = *(s16*)(b1 + 0xE) - 0x20;
        set_animation(obj, 2);
    } else {
        u8* b2;

        *(s32*)(obj + 0x24) = 0xC0000;
        b2 = background_objects.u;
        *(s16*)(obj + 0xE) = *(s16*)(b2 + 0xE) + 0x110;
        set_animation(obj, 1);
    }
    *(s32*)(obj + 0x2C) = 0;
    r = random_byte();
    b = background_objects.u;
    t = *(u16*)(b + 0xA) + 8;
    obj[5] = 0;
    obj[4]++;
    *(s16*)(obj + 0xA) = (u8)(r % 20) * 16 + t;
}

void func_80045368(u8* obj) {
    s32 kind;
    u8* sub;
    u8* scr;
    s32 off;

    obj[3] = 1;
    scr = D_1F80001C.bytes;
    off = *(s32*)(scr + 0x30);
    sub = obj + 0x8C;
    *(u32***)(obj + 0x30) = g_visual_animation_tables.p;
    do { // !FAKE: fence keeps the 0x7802 constant after the 0x30 store
        *(s16*)(obj + 0x42) = 0x7802;
    } while (0);
    kind = (s32)scr + off;
    *(s32*)(obj + 0x3C) = kind;
    kind = *(s8*)(obj + 1);
    *(s16*)(obj + 0x40) = 0;
    if (kind == 0x14) {
        *(u8**)(obj + 0x50) = D_80076E34;
        obj[0x16] = 0;
        obj[0x64] = 1;
        *(u8**)(obj + 0x68) = D_80076E4C;
        if (g_Player.parts & 0x200) {
            *(s32*)(obj + 0x20) = 0xD0000;
        } else {
            *(s32*)(obj + 0x20) = 0xB0000;
        }
        if (obj[0x15] == 0) {
            *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
        }
        set_animation(obj, 0x1D);
        sub[2] = 0;
    } else {
        *(u8**)(obj + 0x50) = D_80076E38;
        obj[0x64] = 2;
        obj[0x16] = 1;
        *(s32*)(obj + 0x20) = 0;
        obj[0x8C] = 0x5A;
        sub[1] = 8;
        set_animation(obj, 0x1E);
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[5] = 0;
    obj[4]++;
    func_8002D9EC(obj, 0x2A, 0x22);
}

extern u8* func_8002D078();
extern void func_80044F78(void* arg0);

void func_800454A8(u8* arg0) {
    PlayerObj* g = &g_Player;
    u8* s2 = arg0 + 0x8C;
    u32 lim;
    s32 n;
    s32 i;
    WeaponObj* p;
    u8* o;

    move_object(arg0);
    lim = 1;
    if (g->armor == 4) {
        lim = 3;
    }
    if (*(s8*)(arg0 + 0x98) != 0) {
        n = 0;
        if (s2[2] < lim) {
            for (i = 0; i < 32; i++) {
                p = &D_80098120.weapon[i];
                if ((s8)p->base.active != 0 && ((s8*)p)[1] == 0x15 &&
                    ((s8*)p)[4] == 1) {
                    n++;
                }
            }
            if (n < (s32)lim) {
                o = func_8002D078();
                if (o != 0) {
                    o[0] = 0x21;
                    o[1] = 0x15;
                    o[2] = 0;
                    o[0x14] = arg0[0x14];
                    *(s32*)(o + 8) = *(s32*)(arg0 + 8);
                    *(s32*)(o + 0xC) = *(s32*)(arg0 + 0xC);
                    o[0x15] = arg0[0x15];
                    s2[2]++;
                }
            }
        }
        if (*(s8*)(arg0 + 0x98) < 0) {
            arg0[3] = 0;
            arg0[4] = 3;
            *(s32*)(arg0 + 0x50) = 0;
            *(s32*)(arg0 + 0x68) = 0;
            return;
        }
        arg0[0x98] = 0;
    }
    if (arg0[0x70] != 0 || (((s32(*)())func_8002F8FC)(arg0), arg0[0x70] != 0)) {
        func_80044F78(arg0);
        arg0[3] = 0;
        arg0[4] = 3;
        *(s32*)(arg0 + 0x50) = 0;
        *(s32*)(arg0 + 0x68) = 0;
    }
    func_8002D9EC(arg0, 0x2A, 0x22);
}

extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern int func_80045D44();

void func_80045660(u8* obj) {
    u8* src;
    u8* p;
    u8* q;

    obj[0] = 1;
    *(u8**)(obj + 0x30) = D_8007B49C;
    obj[3] = 1;
    obj[0x16] = 1;
    src = *(u8**)(obj + 0x7C);
    if (*(s8*)(obj + 1) == 0x2D) {
        obj[0x15] = src[0x15];
        func_80045D44(obj, src, 0x2D);
        *(u8**)(obj + 0x68) = D_80076E64;
        *(u8**)(obj + 0x50) = D_80076E60;
        *(s16*)(obj + 0x40) = 0x520;
        p = D_1F80001C.bytes;
        p += *(s32*)(p + 0x1C);
        *(s32*)(obj + 0x20) = 0x6C000;
        *(s16*)(obj + 0x8E) = 0x20;
        *(s16*)(obj + 0x90) = 0x20;
        *(s16*)(obj + 0x92) = 0x50;
        *(s16*)(obj + 0x42) = 0x7842;
        *(u8**)(obj + 0x3C) = p;
        player_spawn_visual(0x21, 2, 0, 0);
    } else {
        *(u8**)(obj + 0x68) = D_80076E6C;
        *(u8**)(obj + 0x50) = D_80076E68;
        *(s16*)(obj + 0x40) = 0x540;
        q = D_1F80001C.bytes;
        q += *(s32*)(q + 0x18);
        *(s32*)(obj + 0x20) = 0xA0000;
        *(s16*)(obj + 0x8E) = 0x40;
        *(s16*)(obj + 0x90) = 0x40;
        *(s16*)(obj + 0x92) = 0x70;
        *(s16*)(obj + 0x42) = 0x7844;
        *(u8**)(obj + 0x3C) = q;
    }
    *(s16*)(obj + 0x8C) = *(s16*)(obj + 0xA);
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    set_animation(obj, 0);
    obj[4]++;
}

extern void func_80044F78(void* arg0);

void func_800457DC(u8* arg0) {
    s32 d;
    s32 lim;
    PlayerObj* g;

    if (is_off_screen(arg0, *(s16*)(arg0 + 0x8E), *(s16*)(arg0 + 0x90)) == 0) {
        animate_object(arg0);
        if (*(s8*)(arg0 + 0x98) == 0) {
            move_object(arg0);
            if (arg0[0x70] != 0 ||
                (((s32(*)())func_8002F8FC)(arg0), arg0[0x70] != 0)) {
                func_80044F78(arg0);
            } else {
                lim = *(s16*)(arg0 + 0x92);
                d = *(s16*)(arg0 + 0x8C) - *(s16*)(arg0 + 0xA);
                if ((d >= 0)
                        ? (lim < d)
                        : (lim < *(s16*)(arg0 + 0xA) - *(s16*)(arg0 + 0x8C))) {
                    g = &g_Player;
                    arg0[3] = 0;
                    arg0[4] = 3;
                    *(s32*)(arg0 + 0x50) = 0;
                    *(s32*)(arg0 + 0x68) = 0;
                    g->shot_count--;
                    arg0[4] = 2;
                    if (*(s8*)(arg0 + 1) == 0x2D) {
                        set_animation(arg0, 1);
                    } else {
                        set_animation(arg0, 2);
                    }
                }
                func_8002D9EC(arg0, *(s16*)(arg0 + 0x8E), *(s16*)(arg0 + 0x90));
                return;
            }
        }
    }
    arg0[3] = 0;
    arg0[4] = 3;
    *(s32*)(arg0 + 0x50) = 0;
    *(s32*)(arg0 + 0x68) = 0;
}
