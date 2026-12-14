#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl28.h"

extern void func_800F6ABC_ovl28(MainObj* a0);

void func_800F2880_ovl28(MainObj* arg0) {
    s32 r;
    u8 v;
    u8* p;

    ((void (*)(u8*))D_800FE1C4_ovl28[(s8)arg0->base.unk5])(arg0);
    if (D_1F80004C.bytes[0x87] != 0) {
        if ((*(s8*)&arg0->base.unk7) == 0) {
            func_800F6ABC_ovl28(arg0);
            arg0->base.unk7 = 1;
        }
        damage_player(arg0);
        r = func_80031DD0(arg0);
        if (r < 0) {
            g_Player.no_damage = 1;
            arg0->base.unk4 = 2;
            arg0->base.unk5 = 0;
            return;
        }
        if (r > 0) {
            switch (random_byte() & 1) {
            case 0:
                play_sound(2, 0x79, arg0);
                break;
            case 1:
                play_sound(2, 0x7A, arg0);
                break;
            }
            if (r != 0x7F) {
                arg0->collision_data = D_80074EE0;
                if ((u32)(r - 0x19) < 2) {
                    D_1F80004C.bytes[0x86] = 2;
                } else {
                    D_1F80004C.bytes[0x86] = 0x1E;
                }
            }
        }
        p = D_1F80004C.bytes;
        v = p[0x86];
        if (v != 0) {
            p[0x86] = v + 0xFF;
            if (v & 2) {
                arg0->unk42 |= 0x8000;
            } else {
                arg0->unk42 &= 0x7FFF;
            }
            if (D_1F80004C.bytes[0x86] == 0) {
                arg0->collision_data = D_800764C0;
                arg0->unk42 &= 0x7FFF;
            }
        }
    }
    func_8002D9EC(arg0, 0x60, 0x60);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F2A58_ovl28(u8* obj) {
    u8* p;
    s8 st;
    s32 ang;
    s32 t;
    s16 v;
    PlayerObj* g;
    PlayerObj* g2;

    animate_object(obj);
    func_8002D9EC(obj, 0x60, 0x60);
    st = g_playthrough_state.s[0x2A];
    if (st == 1) {
        g_playthrough_state.s[0x2A] = 2;
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x61;
            p[1] = 0x23;
            p[2] = st;
            *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            g = &g_Player;
            if (g->x_pos.i.hi > *(s16*)(obj + 0xA)) {
                p[0x15] = 0x40;
            } else {
                p[0x15] = 0;
            }
            *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
            g2 = &g_Player;
            ang = ratan2(g2->y_pos.i.hi - *(s16*)(obj + 0xE),
                         g2->x_pos.i.hi - *(s16*)(obj + 0xA));
            *(s32*)(p + 0x20) = rcos(ang);
            *(s32*)(p + 0x24) = -rsin(ang);
            *(u8**)(p + 0x7C) = obj;
        }
    }
    if (--*(s16*)(obj + 0x7E) == -1) {
        *(u16*)(obj + 0x42) ^= 0x8000;
        obj[0x61] -= 5;
        if ((s8)obj[0x61] >= 0x1A) {
            obj[0x61] = 0;
        }
        t = (s8)obj[0x61];
        v = t < 6;
        if (v) {
            v = 5;
        } else {
            v = t;
        }
        *(s16*)(obj + 0x7E) = v;
    }
    if (g_playthrough_state.s[0x2A] == 2) {
        *(u16*)(obj + 0x42) &= 0x7FFF;
        g_playthrough_state.s[0x2A] = 0;
        obj[5] = 3;
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002B5B4(s32);

static inline s32 func_800F2C20_ovl28_mask(u8 c) {
    s32 m;

    m = 2;
    if (c != 0) {
        m = 1;
    }
    return m;
}

void func_800F2C20_ovl28(u8* obj) {
    VisualObj* p;
    s32 r0;
    s32 r1;
    s32 m;
    s8 t;
    s32 d;
    u8 c;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 3) {
        return;
    }
    apply_object_motion(obj);
    p = find_free_visual_obj();
    if (p != 0 && *(s8*)(obj + 0x45) == 4) {
        p->base.active = 0x61;
        p->base.id = 0xB;
        p->base.unk2 = 5;
        p->ext.visual_ovl28_1.unk40 = *(u16*)(obj + 0x40);
        p->ext.visual_ovl28_1.unk30 = *(s32*)(obj + 0x30);
        p->ext.visual_ovl28_1.unk3C = *(s32*)(obj + 0x3C);
        r0 = func_8002B5B4(0x40);
        r1 = func_8002B5B4(0x40);
        p->ext.visual_ovl28_1.unk42 =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        p->ext.visual_ovl28_1.unk15 = obj[0x15];
        if (p->ext.visual_ovl28_1.unk15 == 0) {
            p->base.x_pos.i.hi = *(s16*)(obj + 0xA) + 0x30;
        } else {
            p->base.x_pos.i.hi = *(s16*)(obj + 0xA) - 0x30;
        }
        p->base.y_pos.i.hi = *(s16*)(obj + 0xE) + 0x10;
        p->ext.visual_ovl28_1.unk50 = obj;
    }
    if (*(s8*)(obj + 0x45) == 1 && (t = *(s8*)(obj + 7)) == 2) {
        obj[7] = 3;
        obj[6] = 5;
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x61;
            p->base.id = 0xB;
            p->base.unk2 = t;
            p->ext.visual_ovl28_1.unk40 = *(u16*)(obj + 0x40);
            p->ext.visual_ovl28_1.unk30 = *(s32*)(obj + 0x30);
            p->ext.visual_ovl28_1.unk3C = *(s32*)(obj + 0x3C);
            p->ext.visual_ovl28_1.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
            p->ext.visual_ovl28_1.unk15 = obj[0x15];
            if (p->ext.visual_ovl28_1.unk15 == 0) {
                p->base.x_pos.i.hi = *(s16*)(obj + 0xA) - 0x20;
            } else {
                p->base.x_pos.i.hi = *(s16*)(obj + 0xA) + 0x20;
            }
            p->base.y_pos.i.hi = *(s16*)(obj + 0xE) + 8;
            p->ext.visual_ovl28_1.unk50 = obj;
        }
    } else {
        c = obj[0x15];
        m = func_800F2C20_ovl28_mask(c);
        if (c != 0) {
            if (*(s32*)(obj + 0x20) < 0x42000) {
                *(s32*)(obj + 0x20) = 0x42000;
            }
        } else if (*(s32*)(obj + 0x20) > -0x42000) {
            *(s32*)(obj + 0x20) = -0x42000;
        }
        if ((((obj[0x70] & m) ||
              ((d = g_Player.x_pos.i.hi - *(s16*)(obj + 0xA)) >= 0
                   ? (d < 0x41)
                   : (*(s16*)(obj + 0xA) - g_Player.x_pos.i.hi < 0x41))) &&
             *(s8*)(obj + 0x45) == 2) ||
            --*(s16*)(obj + 0x7C) == 0) {
            set_animation(obj, 0x19);
            play_sound(2, 0x72, obj);
            obj[6]++;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F2F14_ovl28(MainObj* obj) {
    u32 r;
    s32 d;
    u8* q;
    s32 c;
    PlayerObj* b2;

    r = random_byte() & 0xF;
    if (g_boss_bar_size / 2 < *(s8*)&obj->unk5C) {
        if (!(D_8009A420_as_s32 & 1)) {
            PlayerObj* b = &g_Player;
            s32 dz = obj->base.y_pos.i.hi - b->y_pos.i.hi;

            if ((dz >= 0) ? (dz >= 0x30)
                          : (b->y_pos.i.hi - obj->base.y_pos.i.hi >= 0x30)) {
                if (r < 9) {
                    D_1F80004C.bytes[0x89] = 1;
                } else {
                    D_1F80004C.bytes[0x89] = 2;
                }
            } else {
                PlayerObj* b2 = &g_Player;

                d = obj->base.x_pos.i.hi - b2->x_pos.i.hi;
                if (d >= 0) {
                    d = d < 0x60;
                } else {
                    d = b2->x_pos.i.hi - obj->base.x_pos.i.hi < 0x60;
                }
                if (d) {
                    if (r < 9) {
                        D_1F80004C.bytes[0x89] = 3;
                    } else {
                        D_1F80004C.bytes[0x89] = 4;
                    }
                } else {
                    D_1F80004C.bytes[0x89] = 0;
                }
            }
        } else {
            d = obj->base.x_pos.i.hi - g_Player.x_pos.i.hi;
            if ((d >= 0)
                    ? (d >= 0x60)
                    : (g_Player.x_pos.i.hi - obj->base.x_pos.i.hi >= 0x60)) {
                if (r < 8) {
                    D_1F80004C.bytes[0x89] = 1;
                } else {
                    D_1F80004C.bytes[0x89] = 2;
                }
            } else if (r < 4) {
                D_1F80004C.bytes[0x89] = 0;
            } else if (r < 8) {
                D_1F80004C.bytes[0x89] = 3;
            } else {
                D_1F80004C.bytes[0x89] = 4;
            }
        }
    } else {
        if (!(D_8009A420_as_s32 & 1)) {
            PlayerObj* b = &g_Player;
            s32 dz = obj->base.y_pos.i.hi - b->y_pos.i.hi;

            if ((dz >= 0) ? (dz >= 0x30)
                          : (b->y_pos.i.hi - obj->base.y_pos.i.hi >= 0x30)) {
                if (r < 14) {
                    D_1F80004C.bytes[0x89] = 6;
                } else {
                    D_1F80004C.bytes[0x89] = 2;
                }
            } else {
                b2 = &g_Player;
                d = obj->base.x_pos.i.hi - b2->x_pos.i.hi;
                if ((d >= 0)
                        ? (d >= 0x60)
                        : (b2->x_pos.i.hi - obj->base.x_pos.i.hi >= 0x60)) {
                    if (r < 6) {
                        D_1F80004C.bytes[0x89] = 0;
                    } else {
                        D_1F80004C.bytes[0x89] = 5;
                    }
                } else if (r < 14) {
                    D_1F80004C.bytes[0x89] = 7;
                } else {
                    D_1F80004C.bytes[0x89] = 8;
                }
            }
        } else {
            d = obj->base.x_pos.i.hi - g_Player.x_pos.i.hi;
            if ((d >= 0)
                    ? (d >= 0x60)
                    : (g_Player.x_pos.i.hi - obj->base.x_pos.i.hi >= 0x60)) {
                if (r < 4) {
                    D_1F80004C.bytes[0x89] = 6;
                } else if (r < 8) {
                    D_1F80004C.bytes[0x89] = 2;
                } else if (r < 12) {
                    D_1F80004C.bytes[0x89] = 0;
                } else {
                    D_1F80004C.bytes[0x89] = 5;
                }
            } else if (r < 8) {
                D_1F80004C.bytes[0x89] = 7;
            } else if (r < 12) {
                D_1F80004C.bytes[0x89] = 8;
            } else {
                D_1F80004C.bytes[0x89] = 6;
            }
        }
    }
    D_1F80004C.bytes[0x8A] = 0;
    q = D_1F80004C.bytes;
    obj->base.unk5 = D_800FE198_ovl28[q[0x89]][q[0x8A]];
    obj->base.unk6 = 0;
    q = D_1F80004C.bytes;
    if (D_800FE198_ovl28[q[0x89]][q[0x8A]] == 11) {
        q[0x8B] = 11;
        load_palette(0x13C, D_1F800030 + 0xA0, 1);
        load_palette(0x13D, D_1F800030 + 0xC0, 1);
    } else {
        c = D_800FE198_ovl28[q[0x89]][q[0x8A] + 1];
        switch (c) {
        case 5:
            q[0x8B] = c;
            load_palette(0x13C, D_1F800030 + 0x60, 1);
            load_palette(0x13D, D_1F800030 + 0x80, 1);
            break;
        case 9:
            q[0x8B] = c;
            load_palette(0x13C, D_1F800030 + 0x120, 1);
            load_palette(0x13D, D_1F800030 + 0x140, 1);
            break;
        case 10:
            q[0x8B] = c;
            load_palette(0x13C, D_1F800030 + 0xE0, 1);
            load_palette(0x13D, D_1F800030 + 0x100, 1);
            break;
        }
    }
    obj->unk42 = 0x7CCC;
}
#undef D_8009A420_as_s32

extern u8* find_free_visual_obj(void);

void func_800F3430_ovl28(u8* obj) {
    VisualObj* child;

    child = find_free_visual_obj();
    if (child != 0) {
        child->base.active = 0x21;
        child->base.id = 0xB;
        child->base.unk2 = 6;
        child->ext.visual_ovl28_1.unk15 = obj[0x15];
        child->base.x_pos.i.hi = *(s16*)(obj + 0xA);
        child->base.y_pos.i.hi = *(s16*)(obj + 0xE);
        child->ext.visual_ovl28_1.unk50 = obj;
    }
    animate_object(obj);
    if (obj[0x70] & 1) {
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = -0x42000;
    } else {
        obj[0x15] = 0x40;
        *(s32*)(obj + 0x20) = 0x42000;
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0x5A000;
    *(s32*)(obj + 0x2C) = 0x4200;
    set_animation(obj, 6);
    obj[0x67] = 1;
    obj[6]++;
    play_sound(2, 0x6F, obj);
    switch ((u8)(((u32(*)())random_byte)() % 3)) {
    case 0:
        play_sound(2, 0x7B, obj);
        break;
    case 1:
        play_sound(2, 0x7C, obj);
        break;
    case 2:
        play_sound(2, 0x7E, obj);
        break;
    }
}

extern void func_800F6A8C_ovl28(u8* obj);
extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F35AC_ovl28(u8* o) {
    u8* p;
    PlayerObj* g;
    s32 ang;

    animate_object(o);
    func_800F6A8C_ovl28(o);
    if (--*(s16*)(o + 0x7C) != 0) {
        return;
    }
    if (*(s16*)(o + 0x7E) == 5) {
        switch ((u8)(((u32(*)())random_byte)() % 3)) {
        case 1:
            play_sound(2, 0x7F, o);
            break;
        case 2:
            play_sound(2, 0x80, o);
            break;
        }
    }
    p = func_8002D1A4();
    if (p != 0) {
        if (*(s16*)(o + 0x7E) == 1) {
            p[2] = 0x10;
        } else {
            p[2] = 0;
        }
        p[0] = 0x61;
        p[1] = 0x23;
        p[2] |= 1;
        *(u16*)(p + 0x40) = *(u16*)(o + 0x40);
        *(s32*)(p + 0x30) = *(s32*)(o + 0x30);
        *(s32*)(p + 0x3C) = *(s32*)(o + 0x3C);
        p[0x15] = o[0x15];
        *(u16*)(p + 0xA) = *(u16*)(o + 0xA);
        g = &g_Player;
        *(u16*)(p + 0xE) = *(u16*)(o + 0xE);
        ang = ratan2(g->y_pos.i.hi - *(s16*)(o + 0xE),
                     g->x_pos.i.hi - *(s16*)(o + 0xA));
        *(s32*)(p + 0x20) = rcos(ang);
        *(s32*)(p + 0x24) = -rsin(ang);
        *(u8**)(p + 0x7C) = o;
    }
    if (--*(s16*)(o + 0x7E) == 0) {
        o[6]++;
    } else {
        *(s16*)(o + 0x7C) = 0x18;
    }
}

extern s32 func_8002B5B4(s32);

void func_800F378C_ovl28(u8* obj) {
    s32 i;
    u8* p;
    s16 t;
    u8 r;
    s32 a;
    s32 b;

    animate_object(obj);
    if (*(s16*)(obj + 0x7C) != 0) {
        *(s16*)(obj + 0x7C) = *(s16*)(obj + 0x7C) - 1;
        return;
    }
    if (*(s8*)(obj + 0x45) == 1) {
        obj[7] = 3;
        *(u16*)(obj + 0x7E) = *(u16*)(obj + 0x7E) - 1;
        for (i = 0; i < 2; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                t = *(s16*)(obj + 0x7E);
                if (t == 0) {
                    p[2] = 0x10;
                    if (i == 1) {
                        play_sound(2, 0x6C, obj);
                        play_sound(2, 0x76, obj);
                        t = obj[6];
                        t++;
                        obj[6] = t;
                    }
                } else {
                    if (t == 4 && i == 1) {
                        r = ((u32(*)())random_byte)() % 3;
                        switch (r) {
                        case 1:
                            play_sound(2, 0x7F, obj);
                            break;
                        case 2:
                            play_sound(2, 0x80, obj);
                            break;
                        }
                    }
                    p[2] = 0;
                    *(s16*)(obj + 0x7C) = 3;
                }
                p[0] = 0x61;
                p[1] = 0x23;
                p[2] |= i + 2;
                a = func_8002B5B4(0x40);
                b = func_8002B5B4(0x40);
                *(s16*)(p + 0x42) =
                    ((a * 4 + 0x1A) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
                *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
                *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
                *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
                *(u8**)(p + 0x7C) = obj;
            }
        }
    }
}

extern void func_800F6A8C_ovl28(u8* obj);
extern s32 func_8002B5B4(s32);

void func_800F39A8_ovl28(u8* obj) {
    Ovl28Tbl tbl;
    u8* e;
    s32 i;
    s32 r;
    s32 x;
    s32 y;

    tbl = D_800EEB14_ovl28;
    animate_object(obj);
    func_800F6A8C_ovl28(obj);
    if (*(s16*)(obj + 0x7C) != 0) {
        (*(s16*)(obj + 0x7C))--;
        return;
    }
    for (i = 0; i < *(s16*)(obj + 0x7E) + 1; i++) {
        e = func_8002D1A4();
        if (e != 0) {
            if (*(s16*)(obj + 0x7E) == 2 && i == 2) {
                e[2] = 0x10;
                obj[6]++;
            } else {
                if (*(s16*)(obj + 0x7E) == 0 && i == 0) {
                    r = (u8)(((u32(*)())random_byte)() % 3);
                    switch (r) {
                    case 1:
                        play_sound(2, 0x7F, obj);
                        break;
                    case 2:
                        play_sound(2, 0x80, obj);
                        break;
                    }
                }
                e[2] = 0;
                *(s16*)(obj + 0x7C) = 50;
            }
            e[0] = 0x61;
            e[1] = 0x23;
            e[2] |= tbl.b[*(s16*)(obj + 0x7E)][i];
            x = func_8002B5B4(0x40);
            y = func_8002B5B4(0x40);
            *(s16*)(e + 0x42) =
                ((x * 4 + 0x19) % 16) | (((y + 6) / 4 + 0x1E0) << 6);
            *(u16*)(e + 0x40) = *(u16*)(obj + 0x40);
            *(s32*)(e + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(e + 0x3C) = *(s32*)(obj + 0x3C);
            *(u8**)(e + 0x7C) = obj;
        }
    }
    (*(s16*)(obj + 0x7E))++;
}

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 func_8002B5B4(s32);
void func_8002A5C4(s32, s32, s32);
void start_pad_vibration(s32);

void func_800F3BF0_ovl28(void* self) {
    void* parent;
    PlayerObj* g;
    s32 a;
    s32 b;
    s32 i;
    s8 dx;
    s32 t; // !FAKE: one temp set twice in case 2/3 (0x60 = 0xA, 5 = 2) keeps li;sb at block head (C0052)
    s8 dy;
    s32 pa;

    M2C_FIELD(self, u8*, 3) = 1;
    M2C_FIELD(self, u8*, 0x16) = 1;
    g = &g_Player;
    M2C_FIELD(self, u8*, 0x14) = g->bg_offset;
    parent = M2C_FIELD(self, void**, 0x7C);
    M2C_FIELD(self, void**, 0x68) = 0;
    switch (M2C_FIELD(self, u8*, 2) & 0xF) {
    case 0:
        M2C_FIELD(self, void**, 0x50) = D_800FE2CC_ovl28;
        M2C_FIELD(self, void**, 0x54) = D_800FE2CC_ovl28;
        M2C_FIELD(self, void**, 0x68) = D_800FE2D0_ovl28;
        M2C_FIELD(self, void**, 0x58) = D_80074E40;
        M2C_FIELD(self, u8*, 0x60) = 0xA;
        M2C_FIELD(self, s32*, 0x20) = 0xA0000;
        a = func_8002B5B4(0x40);
        b = func_8002B5B4(0x40);
        M2C_FIELD(self, u16*, 0x42) =
            ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
        if (M2C_FIELD(self, u8*, 0x15) == 0) {
            M2C_FIELD(self, s32*, 0x20) = -M2C_FIELD(self, s32*, 0x20);
        }
        M2C_FIELD(self, s32*, 0x24) = 0;
        set_animation(self, 0xF);
        M2C_FIELD(self, u8*, 5) = 0;
        play_sound(2, 0x6C, parent);
        play_sound(2, 0x74, parent);
        break;
    case 1:
        M2C_FIELD(self, void**, 0x50) = D_800FE2E0_ovl28;
        M2C_FIELD(self, u8*, 0x60) = 8;
        M2C_FIELD(self, void**, 0x54) = 0;
        M2C_FIELD(self, u8*, 0x8F) = 0;
        M2C_FIELD(self, s32*, 0x20) <<= 7;
        M2C_FIELD(self, s32*, 0x24) <<= 7;
        set_animation(self, 0x18);
        load_palette(0x13E, D_1F800024 + 0x6C0, 1);
        load_palette(0x13F, D_1F800024 + 0x6C0, 1);
        M2C_FIELD(self, u16*, 0x42) = 0x7CCE;
        M2C_FIELD(self, u8*, 5) = 1;
        play_sound(2, 0x6C, self);
        play_sound(2, 0x78, self);
        break;
    case 2:
    case 3:
        t = 0xA;
        M2C_FIELD(self, u8*, 0x60) = t;
        M2C_FIELD(self, void**, 0x50) = D_800FE2D4_ovl28;
        M2C_FIELD(self, void**, 0x54) = 0;
        if ((M2C_FIELD(self, u8*, 2) & 0xF) == 2) {
            i = 1;
            M2C_FIELD(self, s32*, 0x20) = 0x60000;
            M2C_FIELD(self, u8*, 0x15) = 0x40;
        } else {
            i = 0;
            M2C_FIELD(self, s32*, 0x20) = 0xFFFA0000;
            M2C_FIELD(self, u8*, 0x15) = 0;
        }
        dx = D_800FE304_ovl28[i][0];
        dy = D_800FE304_ovl28[i][1];
        if (M2C_FIELD(parent, u8*, 0x15) == 0) {
            pa = M2C_FIELD(parent, u16*, 0xA);
            M2C_FIELD(self, u16*, 0xA) = dx + pa;
        } else {
            M2C_FIELD(self, u16*, 0xA) = M2C_FIELD(parent, u16*, 0xA) - dx;
            M2C_FIELD(self, s32*, 0x20) = -M2C_FIELD(self, s32*, 0x20);
            M2C_FIELD(self, u8*, 0x15) ^= 0x40;
        }
        pa = M2C_FIELD(parent, u16*, 0xE);
        M2C_FIELD(self, u16*, 0xE) = dy + pa;
        M2C_FIELD(self, s32*, 0x24) = 0;
        set_animation(self, 0x10);
        t = 2;
        M2C_FIELD(self, u8*, 5) = t;
        break;
    case 4:
    case 5:
    case 7:
        func_8002A5C4(0x20, 8, 1);
    case 6:
    case 8:
    case 9:
        if ((M2C_FIELD(self, u8*, 2) & 0xF) == 4) {
            set_animation(self, 0x12);
            // !FAKE: block-local g copies (cases 4/5/6) split the pseudo: value reg != addr reg
            {
                PlayerObj* p = &g_Player;
                M2C_FIELD(self, u16*, 0xA) = p->x_pos.u.hi;
            }
        } else if ((M2C_FIELD(self, u8*, 2) & 0xF) == 5) {
            set_animation(self, 0x13);
            {
                PlayerObj* p = &g_Player;
                M2C_FIELD(self, u16*, 0xA) = p->x_pos.u.hi + 0x2E;
            }
            M2C_FIELD(self, u8*, 0x15) = 0;
        } else if ((M2C_FIELD(self, u8*, 2) & 0xF) == 6) {
            set_animation(self, 0x13);
            {
                PlayerObj* p = &g_Player;
                M2C_FIELD(self, u16*, 0xA) = p->x_pos.u.hi - 0x2E;
            }
            M2C_FIELD(self, u8*, 0x15) = 0x40;
        } else {
            set_animation(self, 0x12);
            M2C_FIELD(self, u16*, 0xA) =
                (&background_objects.row[M2C_FIELD(self, s8*, 0x14)])->unkA +
                0xA0;
            M2C_FIELD(self, u16*, 0xA) +=
                D_800FE308_ovl28[(M2C_FIELD(self, u8*, 2) & 0xF) - 7];
        }
        M2C_FIELD(self, u8*, 0x60) = 0xC;
        M2C_FIELD(self, void**, 0x54) =
            0; // 0x54 before 0x50: source order sets the sb/lui schedule
        M2C_FIELD(self, void**, 0x50) = D_800FE2D8_ovl28;
        M2C_FIELD(self, u16*, 0xE) = 0x260;
        M2C_FIELD(self, s32*, 0x20) = 0;
        M2C_FIELD(self, s32*, 0x24) = 0xFFFA0000;
        M2C_FIELD(self, u8*, 5) = 4;
        play_sound(2, 0x6C, self);
        start_pad_vibration(3);
        break;
    case 10:
        set_animation(self, 0x1C);
        M2C_FIELD(self, u8*, 0x60) = 0xC;
        M2C_FIELD(self, void**, 0x58) = D_80074E40;
        M2C_FIELD(self, void**, 0x50) = D_800FE2DC_ovl28;
        M2C_FIELD(self, void**, 0x54) = D_800FE2DC_ovl28;
        M2C_FIELD(self, u8*, 5) = 6;
        M2C_FIELD(self, u8*, 0x8D) = 0x5A;
        break;
    }
    M2C_FIELD(self, u8*, 4)++;
    func_8002D9EC(self, 0x20, 0x14);
}
#undef M2C_FIELD

extern u8* find_free_visual_obj(void);
extern s32 func_8002B5B4(s32);

void func_800F4094_ovl28(u8* a0) {
    VisualObj* p;
    u8* q;
    u8* o;
    s32 r0;
    s32 r1;
    s8 t;

    if (is_off_screen(a0, 0x20, 0x14) == 0) {
        if (damage_player(a0) == 0) {
            animate_object(a0);
            move_object(a0);
            func_8002D9EC(a0, 0x20, 0x14);
            if (a0[0x70] != 0 ||
                (((s32(*)())func_8002F8FC)(a0), a0[0x70] != 0)) {
                p = find_free_visual_obj();
                if (p != 0) {
                    p->base.active = 0x61;
                    p->base.id = 0xB;
                    p->base.unk2 = 7;
                    p->ext.visual_ovl28_1.unk40 = *(u16*)(a0 + 0x40);
                    p->ext.visual_ovl28_1.unk30 = *(s32*)(a0 + 0x30);
                    p->ext.visual_ovl28_1.unk3C = *(s32*)(a0 + 0x3C);
                    r0 = func_8002B5B4(0x40);
                    r1 = func_8002B5B4(0x40);
                    p->ext.visual_ovl28_1.unk42 =
                        ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
                    if (a0[0x15] == 0) {
                        p->ext.visual_ovl28_1.unk15 = 0x40;
                        p->base.x_pos.i.hi = *(s16*)(a0 + 0xA) - 0x10;
                    } else {
                        p->ext.visual_ovl28_1.unk15 = 0;
                        p->base.x_pos.i.hi = *(s16*)(a0 + 0xA) + 0x10;
                    }
                    p->base.y_pos.u.hi = *(u16*)(a0 + 0xE);
                    p->ext.visual_ovl28_1.unk50 = a0;
                }
                a0[4]++;
            }
        } else {
            o = *(u8**)(a0 + 0x7C);
            if (o[0x8D] == 0) {
                o[0x8D] = 1;
                q = func_8002D1A4();
                if (q != 0) {
                    q[0] = 0x61;
                    q[1] = 0x23;
                    q[2] = 0xA;
                    *(s16*)(q + 0x42) = *(s16*)(a0 + 0x42) & 0x7FFF;
                    *(u16*)(q + 0x40) = *(u16*)(a0 + 0x40);
                    *(s32*)(q + 0x30) = *(s32*)(a0 + 0x30);
                    *(s32*)(q + 0x3C) = *(s32*)(a0 + 0x3C);
                    *(s32*)(q + 0x8) = *(s32*)(a0 + 0x8);
                    *(s32*)(q + 0xC) = *(s32*)(a0 + 0xC);
                    *(u8**)(q + 0x7C) = *(u8**)(a0 + 0x7C);
                }
            }
        }
        if (func_80031DD0(a0) < 0) {
            a0[4]++;
        }
    } else {
        a0[4]++;
    }
    t = (*(s8**)(a0 + 0x7C))[4];
    if (t == 2) {
        a0[4] = t;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F42F8_ovl28(u8* obj) {
    u8* p;

    if (is_off_screen(obj, 0x20, 0x14) == 0) {
        animate_object(obj);
        damage_player(obj);
        if (D_8009A420_as_s32 & 1) {
            load_palette(
                0x13E,
                (void*)((s32)D_1F800024 + (D_800FE310_ovl28[obj[0x8F]] << 5)),
                1);
            load_palette(
                0x13F,
                (void*)((s32)D_1F800024 + (D_800FE310_ovl28[obj[0x8F]] << 5)),
                1);
            if (++obj[0x8F] == 6) {
                obj[0x8F] = 0;
            }
        }
        move_object(obj);
        func_8002D9EC(obj, 0x20, 0x14);
        return;
    }
    if ((obj[2] >> 4) == 1) {
        p = *(u8**)(obj + 0x7C);
        p[0x8C]++;
    }
    obj[4]++;
}
