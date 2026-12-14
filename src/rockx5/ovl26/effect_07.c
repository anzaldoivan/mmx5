#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl26.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F9608_ovl26

#define func_800EEA80_ovl05 func_800F1ED4_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/effects/func_800F1F10_ovl26.c"

#define D_800EEBA0_ovl00 func_800F2054_ovl26
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

void func_800F2074_ovl26(MainObj* o) {
    o->base.unk4 = 1;
    o->base.unk6 = 0;
    o->unk60 = 0x20;
    o->unk62 = 0;
    o->hurt_box = 0;
    o->attack_box = 0;
    o->terrain_box = 0;
    if (o->base.unk2 == 1) {
        D_1F80004C.scr2074->unk94 = random_byte() & 7;
        if (D_1F80004C.scr2074->unk94 == 2 || D_1F80004C.scr2074->unk94 == 7) {
            D_1F80004C.scr2074->unk94 = 0;
        }
        D_1F80004C.scr2074->unk80->unk8F = 0;
        D_1F80004C.scr2074->unk80->unk88 = 0;
        D_1F80004C.scr2074->unk80->unk92 = 1;
        o->hurt_box = &D_800F9634_ovl26[D_1F80004C.scr2074->unk94];
        switch (D_1F80004C.scr2074->unk94) {
        case 0:
            set_animation(o, 0xB);
            break;
        case 1:
            set_animation(o, 0x1B);
            break;
        case 2:
            set_animation(o, 0x1E);
            break;
        case 3:
            set_animation(o, 0x21);
            break;
        case 4:
            set_animation(o, 0x24);
            break;
        case 5:
            set_animation(o, 0x27);
            break;
        case 6:
            set_animation(o, 0x2A);
            break;
        case 7:
            set_animation(o, 0x2D);
            break;
        }
        o->unk16 = 5;
        o->unk14 = g_Player.bg_offset;
        o->collision_data = D_800761A0;
        o->base.unk5 = 6;
    } else if (o->base.unk2 == 2) {
        o->hurt_box = D_800F9634_ovl26;
        set_animation(o, 0xB);
        o->unk16 = 5;
        o->unk14 = g_Player.bg_offset;
        o->collision_data = D_800761A0;
        o->base.unk5 = 6;
        o->base.unk6 = 9;
    } else {
        o->unk5C = 0;
        o->unk40 = (*D_80098118 >> 7) + 0xB0;
        o->unk14 = g_Player.bg_offset;
        o->unk16 = 6;
        o->unk15 = 0;
        o->base.on_screen = 0;
        o->collision_data = D_800761A0;
        o->unk61 = 0;
        start_player_event(0x14, 0x40);
        o->base.x_pos.i.hi = 0xA10;
        o->base.y_pos.i.hi = 0x1260;
        o->unk18.w = 0xA10;
        o->unk1C.w = 0x1260;
        o->x_speed = 0;
        o->y_speed = 0;
        o->x_accel = 0;
        o->gravity = 0;
        o->animation_table = D_800F9E30_ovl26;
        D_1F80004C.scr2074->unk8D = 0;
        D_1F80004C.scr2074->unk90 = 0;
        D_1F80004C.scr2074->unk91 = 0;
        D_1F80004C.scr2074->unk92 = 0;
        D_1F80004C.scr2074->unk93 = 0;
        D_1F80004C.scr2074->unk88 = 0;
        D_1F80004C.scr2074->unk96 = 0;
        D_1F80004C.scr2074->unk97 = 0;
        D_1F80004C.scr2074->unk8F = 0;
        o->base.unk5 = 2;
        o->base.unk7 = 0;
        o->base.on_screen = 0;
        set_animation(o, 0x19);
    }
}

void func_800F23D4_ovl26(u8* o) {
    u8* s;
    Class4Obj* p;
    u8* q;
    s32 k;
    s32 v;
    u8 c;
    u8 d;

    ((void (*)(u8*))D_800FA0D0_ovl26[((s8*)o)[5]])(o);
    k = ((s8*)o)[0x45];
    if (k == 0x40) {
        play_sound(2, 0x5F, o);
    } else if (k == 0x41) {
        play_sound(2, 0x60, o);
    } else if (k == 0x42) {
        play_sound(2, 0x61, o);
    }
    if (D_1F80004C.bytes[0x8D] != 0 && o[2] == 0) {
        ((void (*)())damage_player)(o);
        if (D_800FA682_ovl26 == 1) {
            s = D_1F80004C.bytes;
            if (s[0x92] == 0) {
                s[0x8C] = 0;
                *(s32**)(o + 0x58) = D_800761A0;
                *(u16*)(o + 0x42) &= 0x7FFF;
            }
        }
        s = D_1F80004C.bytes;
        D_800FA682_ovl26 = s[0x92];
        c = s[0x92];
        if (c == 1) {
            v = *(s32*)(s + 0x88);
            o[0x5C] = s[0x95];
            if (v < 0) {
                if (o[0x47] == 0x4B) {
                    o[0x47] = 0x32;
                }
                g_Player.no_damage = c;
                o[4] = 2;
                o[5] = 0;
                return;
            }
            if (v > 0) {
                if (v != 0x7F) {
                    *(u8**)(o + 0x58) = D_80074EE0;
                    if ((u32)(v - 0x19) < 2) {
                        D_1F80004C.bytes[0x8C] = 2;
                    } else {
                        D_1F80004C.bytes[0x8C] = 0x1E;
                    }
                }
                if (v == 6 || v == 0xF || v == 0x25) {
                    if (D_1F80004C.bytes[0x8F] == 0 && !((u8)(o[5] - 10) < 2)) {
                        set_animation(o, 0x17);
                        D_1F80004C.bytes[0x8F] = 0x3C;
                    }
                }
            }
            q = D_1F80004C.bytes;
            d = q[0x8C];
            if (d != 0) {
                q[0x8C] = d + 0xFF;
                if (d & 2) {
                    *(u16*)(o + 0x42) |= 0x8000;
                } else {
                    *(u16*)(o + 0x42) &= 0x7FFF;
                }
                if (D_1F80004C.bytes[0x8C] == 0) {
                    *(s32**)(o + 0x58) = D_800761A0;
                    *(u16*)(o + 0x42) &= 0x7FFF;
                }
            }
        }
        func_8002D9EC(o, 0x60, 0x60);
        if (D_1F80004C.bytes[0x8F] != 0) {
            animate_object(o);
            s = D_1F80004C.bytes;
            if (--s[0x8F] == 0) {
                if (((s8*)o)[5] == 5) {
                    set_animation(o, 0x30);
                }
                D_1F80004C.bytes[0x8C] = 0x3C;
            }
            p = func_8002D27C();
            if (p != 0 && (D_1F80004C.bytes[0x8F] & 7) == 0) {
                p->base.active = 0x41;
                p->base.id = 0x3D;
                p->base.unk2 = 0;
                p->ext.class4_ovl26_1.unk3C = *(s32*)(o + 0x3C);
                p->ext.class4_ovl26_1.unk40 = *(u16*)(o + 0x40);
                p->ext.class4_ovl26_1.unk30 = *(s32*)(o + 0x30);
                p->ext.class4_ovl26_1.unk42 = *(u16*)(o + 0x42);
                p->base.x_pos.u.hi =
                    *(u16*)(o + 0xA) + ((random_byte() & 3) * 16 - 0x30);
                p->base.y_pos.u.hi =
                    *(u16*)(o + 0xE) + ((random_byte() & 3) * 16 - 0x20);
                p->ext.class4_ovl26_1.unk15 = random_byte() & 0x40;
                p->ext.class4_ovl26_1.unk50 = o;
            }
        }
    } else if ((u8)(o[2] - 1) < 2) {
        *(s32**)(o + 0x58) = D_800761A0;
        if (*(u32*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x8C) & 0xFF0000FF) {
            *(u8**)(o + 0x58) = D_80074EE0;
        }
        *(s32*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x88) = func_80031DD0(o);
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x95] = o[0x5C];
        *(u16*)(o + 0x42) = *(u16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x42);
        *(void**)(o + 0x58) =
            *(void**)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x58);
        func_8002D9EC(o, 0x60, 0x60);
        if ((*(s8**)(D_1F80004C.bytes + 0x80))[4] == 2) {
            ZeroObjectState(o);
        }
    }
}

extern u8* alloc_class3_slot(void);

void func_800F28A8_ovl26(u8* p) {
    Class4Obj* q;
    EffectObj* r;
    s8 v;
    s32 n;
    s32 t;

    if (--*(s16*)(p + 0x7C) == 0) {
        p[5] = 2;
        r = alloc_class3_slot();
        if (r != 0) {
            r->base.active = 1;
            r->base.id = 0x1A;
            r->base.x_pos.i.hi = *(s16*)(p + 0xA);
            r->base.y_pos.i.hi = *(s16*)(p + 0xE);
            *(u8**)(D_1F80004C.bytes + 0x84) = r;
        }
    }
    func_8002D9EC(p, 0x60, 0x60);
    if (--*(s16*)(p + 0x7E) == -1) {
        *(u16*)(p + 0x42) ^= 0x8000;
        p[0x61] -= 5;
        if ((s8)p[0x61] >= 0x1A) {
            p[0x61] = 0;
        }
        v = p[0x61];
        n = v < 6;
        if (n) {
            n = 5;
        } else {
            n = v;
        }
        *(s16*)(p + 0x7E) = n;
        q = func_8002D27C();
        if (q != 0) {
            q->base.active = 0x41;
            q->base.id = 0x3D;
            q->base.unk2 = 1;
            q->ext.class4_ovl26_1.unk3C = *(s32*)(p + 0x3C);
            q->ext.class4_ovl26_1.unk40 = *(s16*)(p + 0x40);
            q->ext.class4_ovl26_1.unk30 = *(s32*)(p + 0x30);
            q->ext.class4_ovl26_1.unk42 = *(s16*)(p + 0x42);
            t = (random_byte() & 3) * 16 - 0x30;
            q->base.x_pos.i.hi = *(s16*)(p + 0xA) + t;
            t = (random_byte() & 1) * 16 - 0x10;
            q->base.y_pos.i.hi = *(s16*)(p + 0xE) + t;
            q->ext.class4_ovl26_1.unk15 = random_byte() & 0x40;
            q->ext.class4_ovl26_1.unk50 = p;
        }
    }
}

void func_800F2A48_ovl26(u8* obj) {
    Class4Obj* child;
    s8* q;
    u8* g;
    u8* h;
    s32 r;

    obj[3] = 0;
    q = *(s8**)(D_1F80004C.bytes + 0x84);
    if (q[0] != 0) {
        if (q[7] == 0) {
            if (--*(s16*)(obj + 0x7E) == -1) {
                *(s16*)(obj + 0x7E) = 5;
                *(u16*)(obj + 0x42) ^= 0x8000;
                child = func_8002D27C();
                if (child != 0) {
                    child->base.active = 0x41;
                    child->base.id = 0x3D;
                    child->base.unk2 = 1;
                    child->ext.class4_ovl26_1.unk3C = *(s32*)(obj + 0x3C);
                    child->ext.class4_ovl26_1.unk40 = *(s16*)(obj + 0x40);
                    child->ext.class4_ovl26_1.unk30 = *(s32*)(obj + 0x30);
                    child->ext.class4_ovl26_1.unk42 = *(s16*)(obj + 0x42);
                    r = (random_byte() & 3) * 16 - 0x30;
                    child->base.x_pos.i.hi = *(s16*)(obj + 0xA) + r;
                    r = (random_byte() & 1) * 16 - 0x10;
                    child->base.y_pos.i.hi = *(s16*)(obj + 0xE) + r;
                    child->ext.class4_ovl26_1.unk15 = random_byte() & 0x40;
                    child->ext.class4_ovl26_1.unk50 = obj;
                }
            }
            func_8002D9EC(obj, 0x60, 0x60);
        }
    } else {
        g = g_playthrough_state.u;
        h = background_objects.u;
        g[0xF] = 0x10;
        g[0x24] = 0;
        *(s32*)(g + 0x20) = 0;
        *(u16*)(h + 0x2A) = *(u16*)(h + 0xE);
        ZeroObjectState(obj);
    }
}

extern void func_80024548(s32);
extern void func_80044DD0(s32);

void func_800F2BB8_ovl26(u8* obj) {
    s16 t;
    s32 k;
    u8* g;
    u8* h;

    t = --*(s16*)(obj + 0x7C);
    if (t == 0) {
        start_player_event(0x14, 0x40);
    } else if (t == 0x90) {
        h = background_objects.u;
        *(s16*)(h + 0x26) = *(s16*)(h + 0x24) -= 0x10;
    }
    if (**(s8**)(D_1F80004C.bytes + 0x84) == 0) {
        g = g_playthrough_state.u;
        k = 1;
        g[0x24] = k;
        k = 0x40;
        g[0xA2] = k;
        g[0x25] = 0;
        *(u8**)(g + 0x20) = obj;
        if ((s8)g[0xC] == 0xC) {
            func_80024548(-1);
        } else {
            func_80024548(1);
        }
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        func_80044DD0(0);
        obj[6]++;
    }
}

#include "shared/effects/func_800F2CBC_ovl26.c"

#define func_800F2CBC_ovl26 func_800F2E90_ovl26
#include "shared/effects/func_800F2CBC_ovl26.c"
#undef func_800F2CBC_ovl26

void func_800F3064_ovl26(u8* obj) {
    u32 r;

    r = random_byte() & 0xF;
    if (g_boss_bar_size / 2 < ((s8*)obj)[0x5C]) {
        if (r < 7) {
            D_1F80004C.bytes[0x90] = 0;
        } else if (r < 12) {
            D_1F80004C.bytes[0x90] = 1;
        } else if (r < 14) {
            D_1F80004C.bytes[0x90] = 2;
        } else {
            D_1F80004C.bytes[0x90] = 3;
        }
    } else {
        if (r < 8) {
            D_1F80004C.bytes[0x90] = 4;
        } else if (r < 11) {
            D_1F80004C.bytes[0x90] = 5;
        } else if (r < 14) {
            D_1F80004C.bytes[0x90] = 6;
        } else {
            D_1F80004C.bytes[0x90] = 7;
        }
    }
    D_1F80004C.bytes[0x91] = 0;
    obj[5] = 3;
    obj[6] = 0;
}

#include "shared/effects/func_800F3190_ovl26.c"

#define func_800F3190_ovl26 func_800F3310_ovl26
#include "shared/effects/func_800F3190_ovl26.c"
#undef func_800F3190_ovl26

void func_800F3490_ovl26(u8* obj) {
    PlayerObj* p;
    s32 n;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        p = &g_Player;
        if (*(s16*)(obj + 0xA) < p->x_pos.i.hi) {
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) =
                ((p->x_pos.val - *(s32*)(obj + 8)) >= 0
                     ? (p->x_pos.val - *(s32*)(obj + 8)) + 0x10000
                     : (*(s32*)(obj + 8) - p->x_pos.val) + 0x10000) /
                108;
        } else {
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) =
                -(((p->x_pos.val - *(s32*)(obj + 8)) >= 0
                       ? (p->x_pos.val - *(s32*)(obj + 8)) + 0x10000
                       : (*(s32*)(obj + 8) - p->x_pos.val) + 0x10000) /
                  108);
        }
        n = obj[6] + 1;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x2D000;
        *(s32*)(obj + 0x2C) = 0x1000;
        obj[6] = n;
    }
}

void func_800F35B8_ovl26(u8* obj) {
    s8 kind;

    kind = *(s8*)(obj + 2);
    obj[4] = 1;
    obj[6] = 0;
    obj[0x14] = g_Player.bg_offset;
    if (kind < 16) {
        obj[0x16] = 5;
        obj[0x60] = 6;
        *(u8**)(obj + 0x58) = D_80076D80;
        *(u8**)(obj + 0x54) = D_800F9658_ovl26;
        *(u8**)(obj + 0x50) = D_800F965C_ovl26;
        *(s32*)(obj + 0x68) = 0;
        if (*(s32*)(obj + 0x24) == 0) {
            obj[5] = 0;
            set_animation(obj, 1);
            play_sound(2, 0x5E, obj);
        } else {
            obj[5] = 3;
            set_animation(obj, 3);
            (*(u8**)(obj + 0x7C))[0x97] = 1;
            *(s16*)(obj + 0x90) = (random_byte() & 0xF) + 1;
        }
    } else if (kind == 16) {
        play_sound(2, 0x62, obj);
        obj[0x16] = 4;
        obj[0x60] = 0xC;
        obj[5] = 2;
        set_animation(obj, 0xA);
        *(u8**)(obj + 0x58) = 0;
        *(u8**)(obj + 0x54) = 0;
        *(u8**)(obj + 0x50) = D_800F9664_ovl26;
        *(s32*)(obj + 0x68) = 0;
    } else if (kind == 17) {
        obj[0x16] = 7;
        obj[0x60] = 0x20;
        obj[5] = 4;
        set_animation(obj, 0xE);
        *(u8**)(obj + 0x54) = 0;
        *(u8**)(obj + 0x50) = D_800F9628_ovl26;
        *(s32*)(obj + 0x68) = 0;
    }
}

void func_800F3728_ovl26(MainObj* o) {
    animate_object(o);
    move_object(o);
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <=
            0x910 - D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi) {
            o->base.x_pos.i.hi =
                0x910 -
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi;
            set_animation(o, 0);
            o->base.unk6++;
        }
    } else if (o->base.x_pos.i.hi >=
               D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                   0xA10) {
        o->base.x_pos.i.hi =
            D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
            0xA10;
        set_animation(o, 0);
        o->base.unk6++;
    }
}

void func_800F3804_ovl26(MainObj* o) {
    animate_object(o);
    if (o->base.unk2 < 8) {
        move_object(o);
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <=
                0x910 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi) {
                o->base.x_pos.i.hi =
                    0x910 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi;
                set_animation(o, 0);
                o->base.unk6++;
            }
        } else if (o->base.x_pos.i.hi >=
                   D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                           .hi +
                       0xA10) {
            o->base.x_pos.i.hi =
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                0xA10;
            set_animation(o, 0);
            o->base.unk6++;
        }
    } else {
        o->base.unk6++;
    }
}

void func_800F38F4_ovl26(u8* obj) {
    Effect07Tbl a;
    Effect07Tbl b;
    s8 v;

    a = D_800EE9A8_ovl26;
    b = D_800EE9D8_ovl26;
    animate_object(obj);
    if (((s8*)*(u8**)(obj + 0x7C))[7] == 0) {
        if ((*(u8**)(obj + 0x7C))[0x96] == 0) {
            v = ((s8*)obj)[2];
            if (v < 8) {
                obj[2] = a.b[obj[0x94] - 3][v];
            }
        } else {
            v = ((s8*)obj)[2];
            if (v < 8) {
                obj[2] = b.b[obj[0x94] - 3][v];
            }
        }
        obj[6]++;
    }
}

void func_800F3B10_ovl26(MainObj* o) {
    animate_object(o);
    move_object(o);
    if ((o->ext.main_ovl26_1.unk7C)[0x96] == 0) {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <=
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                    0x910) {
                o->base.x_pos.i.hi =
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi +
                    0x910;
                set_animation(o, 0);
                o->base.unk6++;
            }
        } else {
            if (o->base.x_pos.i.hi >=
                0xA50 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi) {
                o->base.x_pos.i.hi =
                    0xA50 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi;
                set_animation(o, 0);
                o->base.unk6++;
            }
        }
    } else if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <=
            D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                0x8D0) {
            o->base.x_pos.i.hi =
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                0x8D0;
            set_animation(o, 0);
            o->base.unk6++;
        }
    } else {
        if (o->base.x_pos.i.hi >=
            0xA10 - D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi) {
            o->base.x_pos.i.hi =
                0xA10 -
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi;
            set_animation(o, 0);
            o->base.unk6++;
        }
    }
}

void func_800F3C64_ovl26(MainObj* o) {
    animate_object(o);
    if (o->base.unk2 < 8) {
        move_object(o);
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <=
                0x950 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi) {
                o->base.x_pos.i.hi =
                    0x950 -
                    D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                        .hi;
                set_animation(o, 0);
                o->base.unk6++;
            }
        } else if (o->base.x_pos.i.hi >=
                   D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2]
                           .hi +
                       0x9D0) {
            o->base.x_pos.i.hi =
                D_800F9F24_ovl26.p[o->ext.main_ovl26_1.unk94][o->base.unk2].hi +
                0x9D0;
            set_animation(o, 0);
            o->base.unk6++;
        }
    } else {
        o->base.unk6++;
    }
}
