#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl10.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/title.h"

void func_800F320C_ovl10(MainObj* a0) {
    s32 r;
    s32 t;
    s8 lim;
    u8 c;

    if ((*(s8*)&a0->base.unk5) != 7) {
        lim = g_boss_bar_size / 3;
        if ((*(s8*)&a0->unk5C) < lim) {
            if (a0->ext.main_33.unk8A == 1) {
                a0->ext.main_33.unk8E = 1;
            }
            a0->ext.main_33.unk8A = 2;
        } else if ((*(s8*)&a0->unk5C) < lim * 2) {
            if (a0->ext.main_33.unk8A == 0) {
                a0->ext.main_33.unk8E = 1;
            }
            a0->ext.main_33.unk8A = 1;
        } else {
            if (a0->ext.main_33.unk92 != 0) {
                a0->ext.main_33.unk92 -= 1;
            }
            a0->ext.main_33.unk8A = 0;
        }
    }
    D_800FBE2C_ovl10[(*(s8*)&a0->base.unk5)](a0);
    if (a0->base.unk2 == 0 && a0->ext.main_33.unk8C == 0) {
        return;
    }
    r = func_80031DD0(a0);
    c = a0->ext.main_33.unk84;
    if ((*(s8*)&a0->ext.main_33.unk84) == 0) {
        if (r < 0) {
            if (a0->base.unk2 != 0) {
                a0->base.unk5 = 6;
                a0->base.unk6 = 0;
            } else {
                g_Player.no_damage = 1;
                a0->base.unk4 = 2;
                a0->base.unk5 = 0;
                return;
            }
        } else if (r != 0 && r != 0x7F) {
            a0->collision_data = D_80074EE0;
            a0->unk42 |= 0x8000;
            if ((u32)(r - 0x19) < 2) {
                a0->ext.main_33.unk84 = 2;
            } else {
                a0->ext.main_33.unk84 = 0x1E;
            }
            if (r == 5 || r == 0xE || r == 0x24) {
                a0->unk60 = 6;
                a0->base.unk5 = 2;
                a0->base.unk6 = 0;
            }
        }
    } else {
        t = c - 1;
        a0->ext.main_33.unk84 = t;
        if ((t << 24) == 0) {
            a0->collision_data = D_80076060;
            a0->unk42 &= 0x7FFF;
        } else if ((*(s8*)&a0->base.unk5) != 2) {
            if (!(t & 1)) {
                a0->unk42 |= 0x8000;
            } else {
                a0->unk42 &= 0x7FFF;
            }
        }
    }
    if ((*(s8*)&a0->base.unk5) != 1) {
        damage_player(a0);
    }
    func_8002D9EC(a0, 0x60, 0x60);
    if (a0->base.unk2 != 0) {
        u8* p;
        if (((s8*)a0->ext.main_33.unk80)[5] == 2) {
            if ((*(s8*)&a0->base.unk5) != 6 || (*(s8*)&a0->base.unk6) >= 3) {
                a0->base.unk5 = 6;
                a0->base.unk6 = 0;
            }
        }
        p = a0->ext.main_33.unk80;
        if (((s8*)p)[4] == 2) {
            *(s32*)(p + 0x94) = 0;
            a0->base.unk4 = 2;
            a0->base.unk5 = 0;
        }
        if (a0->ext.main_33.unk86 != 0 && (*(s8*)&a0->base.unk5) == 6) {
            *(s32*)(a0->ext.main_33.unk80 + 0x94) = 0;
            ZeroObjectState(a0);
        }
    } else if (a0->ext.main_33.unk8F != 0) {
        if (!(a0->ext.main_33.unk8F & 1)) {
            a0->unk42 &= 0x7FFF;
        } else {
            a0->unk42 |= 0x8000;
        }
        a0->ext.main_33.unk8F--;
    }
}

void func_800F3564_ovl10(MainObj* arg0) {
    signed char* p;
    u8* d;

    arg0->base.on_screen = 0;
    p = arg0->ext.main_ovl10_2.unk80;
    if (p[0] != 0) {
        if (p[7] == 0) {
            if (--arg0->ext.main_ovl10_2.unk7E == -1) {
                arg0->ext.main_ovl10_2.unk7E = 5;
                arg0->unk42 ^= 0x8000;
            }
            if (arg0->base.unk2 == 0) {
                func_8002D9EC(arg0, 0x60, 0x60);
            } else {
                arg0->base.on_screen = 0;
            }
        }
    } else {
        d = g_playthrough_state.u;
        *(s32*)&arg0->ext.main_ovl10_2.unk80 = 0;
        arg0->ext.main_ovl10_2.unk84 = 0;
        arg0->ext.main_ovl10_2.unk88 = 0;
        arg0->ext.main_ovl10_2.unk8C = 0;
        arg0->ext.main_ovl10_2.unk90 = 0;
        arg0->ext.main_ovl10_2.unk94 = 0;
        d[0x24] = 0;
        *(s32*)(d + 0x20) = 0;
        if (*(signed char*)(d + 0xC) != 12) {
            *(signed char*)(d + 0xF) = 0x10;
        } else {
            *(signed char*)(d + 0xF) = -0x80;
            d[*(signed char*)(d + 0x1D) + 0x2C] = 1;
            d[0x1D] += 9;
        }
        ZeroObjectState(arg0);
    }
}

extern void func_80024548(s32);

void func_800F3670_ovl10(MainObj* arg0) {
    s16 t;
    s32 m;
    Class4Obj* p;
    Class4Obj* q;
    u8* g;

    if (*((s8*)arg0->ext.main_33.unk80) == 0) {
        t = arg0->ext.main_33.unk7C;
        m = 7;
        if (t >= 0xD3) {
            m = 0x3F;
        }
        if (!(t & m)) {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x23;
                p->base.unk2 = 0;
                p->ext.class4_ovl10_3.unk3C = arg0->unk3C;
                p->ext.class4_ovl10_3.unk40 = arg0->unk40;
                p->ext.class4_ovl10_3.unk30 = *(s32*)&arg0->animation_table;
                p->ext.class4_ovl10_3.unk42 = arg0->unk42;
                p->ext.class4_ovl10_3.unk15 = arg0->unk15;
            }
        }
        if (--arg0->ext.main_33.unk7C < 0x8D) {
            q = func_8002D27C();
            if (q != 0) {
                q->base.active = 0x41;
                q->base.id = 0x23;
                q->base.unk2 = 3;
                q->ext.class4_ovl10_3.unk3C = arg0->unk3C;
                q->ext.class4_ovl10_3.unk40 = arg0->unk40;
                q->ext.class4_ovl10_3.unk30 = *(s32*)&arg0->animation_table;
                q->ext.class4_ovl10_3.unk42 = arg0->unk42 & 0x7FFF;
                q->ext.class4_ovl10_3.unk15 = arg0->unk15;
                q->base.x_pos.val = arg0->base.x_pos.val;
                q->base.y_pos.val = arg0->base.y_pos.val;
                q->ext.class4_ovl10_3.unk50 = arg0;
            }
            g = g_playthrough_state.u;
            g[0x24] = 1;
            g[0x25] = 0;
            g[0xA2] = 0x30;
            *(u8**)(g + 0x20) = arg0;
            if (*(s8*)(g + 0xC) == 0xC) {
                func_80024548(-1);
            } else {
                func_80024548(1);
            }
            arg0->ext.main_33.unk8C = 1;
            arg0->gravity = 0xC00;
            arg0->y_speed = 0x30000;
            arg0->base.unk6 = 3;
        }
    }
}

extern s32 func_80044DE0();

void func_800F3834_ovl10(MainObj* obj) {
    u8* q;
    u8* p;
    u8* r;
    u8* q2;

    animate_object(obj);
    if (func_80044DE0() == 0) {
        if (--obj->ext.main_00.unk7E == 0) {
            play_sound(0, 0xE, 0);
            obj->ext.main_00.unk7E = 3;
        }
        if (g_playthrough_state.s[0xC] != 0xC) {
            q = background_objects.u;
            *(s16*)(q + 0x26) = 0x1F50;
        } else {
            q2 = background_objects.u;
            *(s16*)(q2 + 0x26) = 0xA50;
        }
        if ((s8)++obj->unk5C == g_playthrough_state.s[0xA2]) {
            if (g_playthrough_state.s[0xC] != 0xC) {
                p = background_objects.u;
                *(s16*)(p + 0x24) = 0x1F70;
            } else {
                p = background_objects.u;
                *(s16*)(p + 0x24) = 0xA70;
            }
            r = background_objects.u;
            r[0x48] = D_800FC1C8_ovl10.b;
            set_animation(obj, 0x17);
            obj->base.unk5 = 9;
            obj->base.unk6 = 0;
            func_8003D2C4();
        }
    }
}

extern u8* func_8002CA10(u8* obj, s32 arg1);

void func_800F3948_ovl10(MainObj* obj) {
    s16 n;
    s32 d;
    s32 v;
    s32 gx;
    u8* p; // !FAKE: p also holds the s32 speed below; one variable gives the target's a1/t0 allocation
    PlayerObj* g;
    PlayerObj* g2;

    if (obj->ext.main_00.unk7E != 0) {
        n = --obj->ext.main_00.unk7E;
        if (n == 1) {
            p = func_8002CA10(obj, 0);
            if (p != 0) {
                p[0] = 0x41;
                p[1] = obj->base.id;
                p[2] = n;
                *(s32*)(p + 0x3C) = obj->unk3C;
                *(u16*)(p + 0x40) = obj->unk40;
                *(s32*)(p + 0x30) = *(s32*)&obj->animation_table;
                *(s16*)(p + 0x42) = obj->unk42 & 0x7FFF;
                *(s32*)(p + 0x8) = obj->base.x_pos.val;
                *(s32*)(p + 0xC) = obj->base.y_pos.val;
                p[0x15] = obj->unk15;
                *(u8**)(p + 0x80) = obj;
            }
        }
    } else {
        g = &g_Player;
        gx = g->x_pos.val;
        d = gx - obj->base.x_pos.val;
        if (d >= 0) {
            p = (u8*)((d + 0x10000) / 60);
        } else {
            p = (u8*)((obj->base.x_pos.val - gx + 0x10000) / 60);
        }
        obj->x_speed = (s32)p;
        obj->x_accel = 0;
        obj->y_speed = 0x64000;
        obj->gravity = 0x3800;
        g2 = &g_Player;
        if (g2->x_pos.i.hi < obj->base.x_pos.i.hi) {
            obj->unk15 = 0;
            obj->x_speed = -(s32)p;
        } else {
            obj->unk15 = 0x40;
        }
        set_animation(obj, 2, d, gx);
        obj->base.unk6 = 2;
    }
}

void func_800F3AF0_ovl10(MainObj* obj) {
    s32 hi;
    s32 lo;
    s32 d;
    s32 v;

    if (g_stage.s != 0xC) {
        hi = 0x20000000;
        lo = 0x1F800000;
    } else {
        hi = 0x0B000000;
        lo = 0x0A800000;
    }
    if (g_Player.x_pos.val < hi) {
        d = obj->base.x_pos.val + 0xFF800000;
        if (hi - d >= 0) {
            v = (hi - d + 0x10000) / 60;
        } else {
            v = (d - hi + 0x10000) / 60;
        }
        obj->x_speed = v;
        if (hi + 0x800000 < obj->base.x_pos.val) {
            obj->x_speed = -obj->x_speed;
            obj->unk15 = 0;
        } else {
            obj->unk15 = 0x40;
        }
    } else {
        d = obj->base.x_pos.val;
        if (lo - d >= 0) {
            d = -((lo - d + 0x10000) / 60);
        } else {
            d = -((d - lo + 0x10000) / 60);
        }
        obj->x_speed = d;
        if (obj->base.x_pos.val < lo) {
            obj->x_speed = -obj->x_speed;
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
    }
    obj->x_accel = 0;
    obj->y_speed = 0x64000;
    obj->gravity = 0x3800;
    set_animation(obj, 2);
    obj->base.unk6 = 1;
}

extern u8* func_8002CA10(u8* obj, s32 arg1);

void func_800F3C90_ovl10(MainObj* obj) {
    s32 lim;
    s16 x;
    u8* child;
    u8 st;
    u8 t;
    s32 r;

    if (g_stage.s != 0xC) {
        lim = 0x2000;
        x = 0x1F80;
    } else {
        lim = 0xB00;
        x = 0xA80;
    }
    apply_object_motion(obj);
    animate_object(obj);
    if (obj->unk45 == 2 && obj->y_speed <= 0) {
        set_animation(obj, 3);
    }
    if ((obj->collision_flags & 8) && obj->y_speed <= 0) {
        if (lim < obj->base.x_pos.i.hi) {
            obj->unk15 = 0;
        } else {
            obj->unk15 = 0x40;
        }
        child = func_8002CA10(obj, 0);
        if (child != 0) {
            st = obj->ext.main_33.unk8A;
            if (st != 2) {
                goto set7; // !FAKE: goto kept for the matching branch layout
            }
            if (obj->base.unk2 == 0) {
                if (obj->ext.main_33.unk94 != 0) {
                    return;
                }
                obj->ext.main_33.unk8F = 0x14;
                r = random_byte() & 0xF;
                if (r < 3) {
                    obj->ext.main_33.unk8B = 0;
                } else if (r >= 0xD) {
                    obj->ext.main_33.unk8B = st;
                } else {
                    obj->ext.main_33.unk8B = 1;
                }
                obj->ext.main_33.unk87 = 0x51;
                child[0] = 0x41;
                child[1] = obj->base.id;
                child[2] = 2;
                *(s32*)(child + 0x3C) = obj->unk3C;
                *(u16*)(child + 0x40) = obj->unk40;
                *(s32*)(child + 0x30) = *(s32*)&obj->animation_table;
                *(s16*)(child + 0x42) = obj->unk42 & 0x7FFF;
                if (lim < obj->base.x_pos.i.hi) {
                    *(s16*)(child + 0xA) = x;
                    child[0x15] = 0x40;
                    obj->unk15 = 0;
                } else {
                    *(s16*)(child + 0xA) = x + 0x100;
                    child[0x15] = 0;
                    obj->unk15 = 0x40;
                }
                child[0x8B] = obj->ext.main_33.unk8B;
                child[0x87] = 0;
                child[0x8A] = obj->ext.main_33.unk8A;
                *(s32*)(child + 0xC) = obj->base.y_pos.val;
                *(u8**)(child + 0x80) = obj;
                obj->ext.main_33.unk80 = child;
                obj->ext.main_33.unk98 = 1;
            }
        }
        t = obj->ext.main_33.unk8A;
        if (t == 2 && obj->ext.main_33.unk8B == t) {
            set_animation(obj, 8);
            obj->ext.main_33.unk90 = 1;
        } else {
        set7:
            set_animation(obj, 7);
            obj->ext.main_33.unk90 = 0;
        }
        obj->base.unk6 = 2;
        obj->base.unk7 = 0;
    }
}

void func_800F3EF4_ovl10(MainObj* o) {
    s32 v;

    v = 2;
    if ((*(s8*)&o->base.unk7) == v) {
        if (o->unk45 != v) {
            animate_object(o);
        }
        return;
    }
    animate_object(o);
    if (o->ext.main_33.unk8A == v) {
        if (o->base.unk2 != 0) {
            if ((*(s8*)&o->base.unk7) != 1) {
                return;
            }
            v = ((s8*)o->ext.main_33.unk80)[7];
            if (v != (*(s8*)&o->base.unk7)) {
                return;
            }
            if (o->unk45 != 3) {
                return;
            }
            if (o->ext.main_33.unk8B != 2) {
                set_animation(o, 10);
                o->ext.main_33.unk90 = v;
            } else {
            nine:
                set_animation(o, 9);
                o->ext.main_33.unk90 = 0;
            }
        } else {
            if (o->ext.main_33.unk98 == 0) {
                v = (*(s8*)&o->base.unk7);
                if (v != 1) {
                    return;
                }
            } else {
                if ((*(s8*)&o->base.unk7) != 1) {
                    return;
                }
                v = ((s8*)o->ext.main_33.unk80)[7];
                if (v != (*(s8*)&o->base.unk7)) {
                    return;
                }
            }
            if (o->unk45 != 3) {
                return;
            }
            if (o->ext.main_33.unk8B == 0) {
                goto nine; // !FAKE: goto kept for the matching branch layout
            }
            set_animation(o, 10);
            o->ext.main_33.unk90 = v;
        }
    } else {
        v = (*(s8*)&o->base.unk7);
        if (v != 1) {
            return;
        }
        if (o->unk45 != 3) {
            return;
        }
        if ((u32)(random_byte() & 0xF) >= 6) {
            o->ext.main_33.unk90 = v;
            set_animation(o, 10);
        } else {
            o->ext.main_33.unk90 = 0;
            set_animation(o, 9);
        }
    }
    o->base.unk6 = 5;
}

void func_800F40B0_ovl10(MainObj* obj) {
    u8* p;
    u8 dir;

    if (obj->ext.main_33.unk8A == 2) {
        if (obj->base.unk2 != 0) {
            if (*(s8*)(obj->ext.main_33.unk80 + 6) < 5) {
                if (g_Player.character != 0) {
                    obj->ext.main_33.unk7E = 0x3D;
                    return;
                }
                obj->ext.main_33.unk7E = 1;
                return;
            }
        } else if (obj->ext.main_33.unk98 != 0) {
            if (*(s8*)(obj->ext.main_33.unk80 + 6) < 5) {
                return;
            }
        }
    }
    if (obj->ext.main_33.unk7E != 0) {
        obj->ext.main_33.unk7E = obj->ext.main_33.unk7E - 1;
        return;
    }
    animate_object(obj);
    if (obj->unk45 == 1) {
        obj->base.unk7 = 0;
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x27;
            p[4] = 0;
            *(u16*)(p + 0x40) = obj->unk40;
            *(u16*)(p + 0x42) = obj->unk42 & 0x7FFF;
            *(s32*)(p + 0x30) = *(s32*)&obj->animation_table;
            *(s32*)(p + 0x3C) = obj->unk3C;
            p[0x14] = obj->unk14;
            dir = obj->unk15;
            p[0x15] = dir;
            if (dir != 0) {
                *(s32*)(p + 8) = obj->base.x_pos.val + 0x4EEE90;
            } else {
                *(s32*)(p + 8) = obj->base.x_pos.val - 0x4EEE90;
            }
            *(s32*)(p + 0xC) = obj->base.y_pos.val - 0x90000;
            *(u8**)(p + 0x7C) = obj;
            if (obj->ext.main_33.unk90 != 0) {
                *(s16*)(p + 0xE) += 0xB;
                if (p[0x15] != 0) {
                    *(s16*)(p + 0xA) -= 8;
                } else {
                    *(s16*)(p + 0xA) += 8;
                }
            }
        }
        obj->base.unk6 = 6;
    }
}

void func_800F4280_ovl10(MainObj* obj) {
    s8 st;

    if ((*(s8*)&obj->base.unk7) == 2) {
        if (obj->unk45 != 2) {
            animate_object(obj);
        }
        return;
    }
    animate_object(obj);
    if (obj->ext.main_33.unk8A == 2) {
        if (obj->base.unk2 != 0) {
            st = (*(s8*)&obj->base.unk7);
            if (st == 1 && ((s8*)obj->ext.main_33.unk80)[7] == st &&
                obj->unk45 == 3) {
                obj->ext.main_33.unk87 = 0x3C;
                obj->base.unk6 = 7;
            }
            return;
        }
        if (obj->ext.main_33.unk98 != 0) {
            st = (*(s8*)&obj->base.unk7);
            if (st != 1 || ((s8*)obj->ext.main_33.unk80)[7] != st) {
                return;
            }
            goto tail; // !FAKE: goto kept for the matching branch layout
        }
    }
    if ((*(s8*)&obj->base.unk7) == 1) {
    tail:
        if (obj->unk45 == 3) {
            obj->base.unk6 = 7;
        }
    }
}

void func_800F43AC_ovl10(u8* o) {
    if (*(s8*)(*(u8**)(o + 0x80) + 6) == 6) {
        return;
    }
    if (*(s8*)(o + 0x87) != 0) {
        o[0x87]--;
        return;
    }
    if (o[0x8A] == 2) {
        if (*(s8*)(o + 2) != 0) {
            o[5] = 6;
            o[6] = 0;
            return;
        }
        o[5] = D_800FBE00_ovl10.u[++o[0x88] + (o[0x8A] * 2 + o[0x89]) * 5];
        o[6] = 0;
        return;
    }
    if (o[0x8E] != 0) {
        o[0x8E] = 0;
        o[0x88] = 0;
        o[5] = D_800FBE00_ovl10.u[(o[0x8A] * 2 + o[0x89]) * 5];
    } else {
        o[5] = D_800FBE00_ovl10.u[++o[0x88] + (o[0x8A] * 2 + o[0x89]) * 5];
    }
    o[6] = 0;
}

#define S8(p, o) (*(s8*)((u8*)(p) + (o)))
#define U8(p, o) (*(u8*)((u8*)(p) + (o)))
#define U16(p, o) (*(u16*)((u8*)(p) + (o)))
#define S32(p, o) (*(s32*)((u8*)(p) + (o)))
#define PTR(p, o) (*(void**)((u8*)(p) + (o)))

void func_800F6250_ovl10(void*);

void func_800F44E8_ovl10(void* p) {
    void* self = p;
    void* r;
    void* q;

    if (S8(self, 0x45) == 0x20) {
        play_sound(2, 0x2C, self);
    }
    func_800F6250_ovl10(self);
    animate_object(self);
    if (S8(self, 0x45) != 1) {
        return;
    }
    r = func_8002D27C();
    if (r != 0) {
        U8(r, 0) = 0x41;
        U8(r, 1) = 0x23;
        U8(r, 2) = 2;
        S32(r, 0x3C) = S32(self, 0x3C);
        U16(r, 0x40) = U16(self, 0x40);
        S32(r, 0x30) = S32(self, 0x30);
        U16(r, 0x42) = U16(self, 0x42) & 0x7FFF;
        U8(r, 0x15) = U8(self, 0x15);
        U8(r, 0x14) = U8(self, 0x14);
        S32(r, 0x8) = S32(self, 0x8);
        S32(r, 0xC) = S32(self, 0xC) - 0x200000;
    }
    q = func_8002D1A4();
    if (q != 0) {
        U8(q, 0) = 0x41;
        U8(q, 1) = 0x27;
        U8(q, 2) = 0;
        U8(q, 4) = 0xA;
        S32(q, 0x24) = 0x40000;
        S32(q, 0x20) = 0;
        U16(q, 0x40) = U16(self, 0x40);
        U16(q, 0x42) = U16(self, 0x42) & 0x7FFF;
        S32(q, 0x30) = S32(self, 0x30);
        S32(q, 0x3C) = S32(self, 0x3C);
        U8(q, 0x14) = U8(self, 0x14);
        p = PTR(self, 0x8);
        PTR(q, 0x8) = p;
        S32(q, 0xC) = S32(self, 0xC) - 0x200000;
        U8(q, 0x15) = U8(self, 0x15);
        PTR(q, 0x7C) = self;
    }
    U8(self, 6) = 2;
}

#define S8(p, o) (*(s8*)((u8*)(p) + (o)))
#define U8(p, o) (*(u8*)((u8*)(p) + (o)))
#define U16(p, o) (*(u16*)((u8*)(p) + (o)))
#define S32(p, o) (*(s32*)((u8*)(p) + (o)))
#define PTR(p, o) (*(void**)((u8*)(p) + (o)))

void func_800F6250_ovl10(void*);

void func_800F467C_ovl10(void* p) {
    void* self = p;
    void* r;
    void* q;

    func_800F6250_ovl10(self);
    animate_object(self);
    if (S8(self, 0x45) == 0) {
        return;
    }
    r = func_8002D27C();
    if (r != 0) {
        U8(r, 0) = 0x41;
        U8(r, 1) = 0x23;
        U8(r, 2) = 2;
        S32(r, 0x3C) = S32(self, 0x3C);
        U16(r, 0x40) = U16(self, 0x40);
        S32(r, 0x30) = S32(self, 0x30);
        U16(r, 0x42) = U16(self, 0x42) & 0x7FFF;
        U8(r, 0x15) = U8(self, 0x15);
        U8(r, 0x14) = U8(self, 0x14);
        S32(r, 0x8) = S32(self, 0x8);
        S32(r, 0xC) = S32(self, 0xC) - 0x200000;
    }
    q = func_8002D1A4();
    if (q != 0) {
        U8(q, 0) = 0x41;
        U8(q, 1) = 0x27;
        U8(q, 2) = 4;
        U8(q, 4) = 0xA;
        S32(q, 0x24) = 0x40000;
        S32(q, 0x20) = 0;
        U16(q, 0x40) = U16(self, 0x40);
        U16(q, 0x42) = U16(self, 0x42) & 0x7FFF;
        S32(q, 0x30) = S32(self, 0x30);
        S32(q, 0x3C) = S32(self, 0x3C);
        U8(q, 0x14) = U8(self, 0x14);
        p = PTR(self, 0x8);
        PTR(q, 0x8) = p;
        S32(q, 0xC) = S32(self, 0xC) - 0x200000;
        U8(q, 0x15) = U8(self, 0x15);
        PTR(q, 0x7C) = self;
    }
    U8(self, 6) = 3;
}

void func_800F47F4_ovl10(MainObj* obj) {
    obj->unk14 = g_Player.bg_offset;
    switch (obj->base.unk2) {
    case 0:
        obj->unk16 = 5;
        set_animation(obj, 0x12);
        if (g_stage.s != 0xC) {
            obj->base.x_pos.i.hi = 0x2060;
            obj->base.y_pos.i.hi = 0x480;
        } else {
            obj->base.x_pos.i.hi = 0xB60;
            obj->base.y_pos.i.hi = 0xC0;
        }
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0x20000;
        obj->gravity = 0;
        break;
    case 1:
        obj->unk16 = 5;
        set_animation(obj, 0x16);
        obj->x_speed = 0xFFFF0000;
        obj->x_accel = 0;
        obj->y_speed = 0x40000;
        obj->gravity = 0x5000;
        break;
    case 2:
        obj->unk16 = 5;
        set_animation(obj, 6);
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        break;
    case 3:
        obj->unk16 = 7;
        set_animation(obj, 0x19);
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        (*(u8*)&obj->hurt_box) = 0;
        break;
    }
    obj->base.unk4 = 1;
}

extern u8* func_8002C938();

void func_800F493C_ovl10(MainObj* obj) {
    s32 lim;
    u8* parent;
    u8* child;
    s32 cnt;
    s32 n;
    s8 st;
    s8 t;

    lim = 0xC0;
    if (g_stage.s != 0xC) {
        lim = 0x480;
    }
    animate_object(obj);
    apply_object_motion(obj);
    if (is_off_screen(obj, 0x30, 0x80) == 0) {
        func_8002D9EC(obj, 0x30, 0x80);
    } else {
        obj->base.unk4 = 2;
    }
    if (obj->base.unk2 == 3) {
        parent = obj->attack_box;
        obj->base.x_pos.val = *(s32*)(parent + 8);
        obj->base.y_pos.val = *(s32*)(parent + 0xC);
        if (parent[0x70] & 8) {
            t = *(s8*)&obj->hurt_box;
            cnt = (*(u8*)&obj->hurt_box);
            if (t == 0) {
                (*(u8*)&obj->hurt_box) = 0x1E;
            } else {
                n = cnt - 1;
                (*(u8*)&obj->hurt_box) = n;
                if ((s8)n == 0) {
                    obj->base.unk4 = 2;
                }
            }
        }
    }
    if (lim < obj->base.y_pos.i.hi && obj->base.unk2 == 1) {
        child = func_8002C938();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x33;
            child[2] = 3;
            *(s32*)(child + 0x3C) = obj->unk3C;
            *(u16*)(child + 0x40) = obj->unk40;
            *(s32*)(child + 0x30) = *(s32*)&obj->animation_table;
            *(u16*)(child + 0x42) = obj->unk42 & 0x7FFF;
            *(s32*)(child + 8) = obj->base.x_pos.val;
            *(s32*)(child + 0xC) = obj->base.y_pos.val + 0xFFF00000;
            child[0x15] = obj->unk15;
        }
        obj->base.unk4 = 2;
    }
    st = obj->base.unk2;
    if (st == 2 && obj->unk45 == 1) {
        obj->base.unk4 = st;
    }
}
