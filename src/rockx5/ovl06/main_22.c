#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/ovl06.h"

#define D_800EFA68_ovl21 D_800FE680_ovl06

#define func_800EF26C_ovl21 func_800F43E8_ovl06
#include "shared/class4/func_800EF26C_ovl21.c"
#include "mmx5/ovl06.h"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

void func_800F4434_ovl06(MainObj* a0) {
    s32 d;

    move_object(a0);
    d = a0->base.x_pos.val - background_objects.w21[(*(s8*)&a0->unk14)][2];
    if (d > 0x300000 && d < 0x1100000) {
        a0->base.unk5 = 1;
    }
}

void func_800F44AC_ovl06(MainObj* obj) {
    if (obj->unk45 == 7) {
        set_animation(obj, 0);
    }
    obj->ext.main_22.unk89++;
    obj->ext.main_22.unk89 %= 120;
    move_object(obj);
    if (obj->base.x_pos.i.hi - g_camera_x >= 0x51) {
        obj->base.x_pos.val = obj->unk18.w;
    }
}

void func_800F454C_ovl06(MainObj* obj) {
    if (obj->unk45 != 0) {
        set_animation(obj, 2);
        obj->base.unk6 = 1;
    }
}

void func_800F458C_ovl06(MainObj* a0) {
    move_object(a0);
    if (a0->base.x_pos.i.hi - g_camera_x >= 0x51) {
        a0->base.x_pos.val = a0->unk18.w;
    }
    D_800FE634_ovl06[*(s8*)&a0->base.unk6](a0);
}

void func_800F4600_ovl06(MainObj* obj) {
    if (obj->unk45 == 7) {
        set_animation(obj, 0);
    }
    if (obj->base.y_pos.i.hi > g_Player.y_pos.i.hi) {
        obj->base.y_pos.i.hi -= 1;
    } else if (obj->base.y_pos.i.hi < g_Player.y_pos.i.hi) {
        obj->base.y_pos.i.hi += 1;
    } else {
        obj->base.unk5 = 1;
    }
    if (++obj->ext.main_22.unk7C >= 0x3D) {
        obj->base.unk5 = 1;
    }
}

extern void func_80024548(s32);

void func_800F46A0_ovl06(MainObj* a0) {
    u8* d = background_objects.u;
    u8* g = g_playthrough_state.u;

    a0->ext.main_22.unk8B = 1;
    a0->ext.main_22.unk80 = *(s16*)(d + 0x24);
    a0->ext.main_22.unk82 = *(s16*)(d + 0x26);
    *(s16*)(d + 0x24) = 0xB50;
    *(s16*)(d + 0x26) = 0xB50;
    *(s16*)(d + 0x28) = 0xE0;
    *(s16*)(d + 0x2A) = 0xE0;
    g[0x24] = 1;
    g[0xA2] = 0x30;
    func_80024548(0);
    g[0x25] = 0;
    *(u8**)(g + 0x20) = a0;
    a0->ext.main_22.unk7E = 3;
    a0->base.unk6++;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F4738_ovl06(MainObj* obj) {
    s32 t;
    s32 n;

    if (obj->unk45 == 7) {
        set_animation(obj, 0);
    }
    if (obj->base.x_pos.i.hi < 0xBA0) {
        obj->base.x_pos.u.hi += 3;
        return;
    }
    t = *(u16*)&obj->ext.main_22.unk7E - 1;
    obj->ext.main_22.unk7E = t;
    if ((t << 16) == 0) {
        play_sound(0, 0xE, 0);
        obj->ext.main_22.unk7E = 3;
    }
    if (!(D_8009A420_as_s32 & 1)) {
        n = obj->unk5C + 1;
        obj->unk5C = n;
        if ((s8)n == 0x30) {
            obj->collision_data = D_80075660;
            obj->terrain_box = D_800FE4D8_ovl06;
            obj->base.unk6++;
        }
    }
}
#undef D_8009A420_as_s32

extern u32 func_8002DFB0(void);

void func_800F4818_ovl06(MainObj* a0) {
    u32 r = func_8002DFB0();
    a0->ext.main_22.unk7E = 1;
    a0->base.unk6++;
    a0->ext.main_22.unk7C = (u8)(r % 50) + 40;
}

void func_800F4888_ovl06(MainObj* obj) {
    obj->x_speed = 0xFFFD0000;
    obj->x_accel = 0x3000;
    obj->y_speed = 0;
    obj->gravity = 0;
    obj->ext.main_22.unk8D = 1;
    obj->base.unk6++;
    set_animation(obj, 1);
    obj->attack_box = D_800FE4DC_ovl06;
    obj->hurt_box = D_800FE4E0_ovl06;
}

void func_800F48F4_ovl06(MainObj* obj) {
    apply_object_motion(obj);
    if (obj->x_speed > 0) {
        obj->ext.main_22.unk7C = 0x14;
        obj->base.unk6++;
    }
}

extern s32 func_8002A5C4(s32, s32, s32);

void func_800F4938_ovl06(MainObj* obj) {
    if (obj->ext.main_22.unk7C == 0) {
        apply_object_motion(obj);
    } else {
        obj->ext.main_22.unk7C -= 1;
    }
    if (obj->collision_flags & 1) {
        func_80028B18(0, 0xC80, 0xE0, D_800FE624_ovl06);
        D_8009A244 = 1;
        play_sound(2, 0x1D, obj);
        func_8002A5C4(0x28, 4, 2);
        obj->ext.main_22.unk7C = 0x3C;
        obj->x_speed = 0xFFFF0000;
        obj->base.unk6++;
    }
}

void func_800F49EC_ovl06(MainObj* obj) {
    if (obj->ext.main_22.unk7C == 0) {
        move_object(obj);
        if (obj->base.x_pos.i.hi < 0xBA0) {
            obj->base.unk6 = 2;
        }
    } else if (--obj->ext.main_22.unk7C == 0) {
        set_animation(obj, 0);
        obj->ext.main_22.unk8D = 0;
        obj->attack_box = D_800FE4D0_ovl06;
        obj->hurt_box = D_800FE4D4_ovl06;
        func_80028B18(0, 0xC80, 0xE0, D_800FE62C_ovl06);
        D_8009A244 = 1;
    }
}

#define D_8007BD4C D_800FE63C_ovl06

#define func_800532E0 func_800F4A98_ovl06
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4AD4_ovl06(MainObj* obj) {
    u8* p;

    obj->base.on_screen = 0;
    if (--obj->ext.main_22.unk7C == 0) {
        p = g_playthrough_state.u;
        p[0x26] |= 8;
        ZeroObjectState();
    }
}

extern s32 func_80030AE4(u8*, s16, s16);

void func_800F4B20_ovl06(MainObj* o) {
    PlayerObj* p;
    PlayerObj* q;
    PlayerObj* u;
    u8* t;
    s32 d;
    s16 x;
    s16 y;
    u32 i;
    s32 r;

    if (*(s8*)&o->base.unk5 < 2) {
        return;
    }
    p = &g_Player;
    d = o->base.x_pos.i.hi - p->x_pos.i.hi;
    if ((d >= 0) ? (d < 0x41) : (p->x_pos.i.hi - o->base.x_pos.i.hi < 0x41)) {
        o->ext.main_22.unk84.b[3] = 1;
    } else if (o->base.unk2 == 0) {
        q = &g_Player;
        d = o->base.x_pos.i.hi - q->x_pos.i.hi;
        if ((d >= 0) ? (d >= 0x98)
                     : (q->x_pos.i.hi - o->base.x_pos.i.hi >= 0x98)) {
            o->ext.main_22.unk88 = 1;
        }
        u = &g_Player;
        if (o->base.x_pos.i.hi - u->x_pos.i.hi < 0) {
            o->ext.main_22.unk8A = 1;
        } else {
            o->ext.main_22.unk8A = 2;
        }
    } else {
        o->ext.main_22.unk8A = 0;
    }
    if (*(s8*)&o->unk67 == 0 && !(o->ext.main_22.unk84.w & 0xFFFF0000) &&
        !(o->ext.main_22.unk8D & 8)) {
        t = o->terrain_box;
        y = o->base.y_pos.u.hi + t[3];
        if (o->collision_flags & o->ext.main_22.unk8A) {
            if (o->unk15 == 0) {
                x = o->base.x_pos.u.hi - t[2];
            } else {
                x = o->base.x_pos.u.hi + (t[2] + 1);
            }
            y--;
            for (i = 0; i < 5; i++) {
                r = func_80030AE4(o, x, y) & 0xFF;
                y -= 16;
                if (r == 0) {
                    i = 5;
                    o->ext.main_22.unk84.b[2] = 1;
                }
            }
            if (o->ext.main_22.unk84.b[2] == 0) {
                o->ext.main_22.unk8A = 0;
                o->ext.main_22.unk84.b[2] = 0;
            }
        } else {
            r = func_80030AE4(o, o->base.x_pos.i.hi, y + 2) & 0xFF;
            if (r == 0) {
                o->ext.main_22.unk84.b[2] = 1;
            }
        }
    }
}

static inline u8 func_800F4D7C_ovl06_face(MainObj* obj) {
    if (obj->base.unk2 == 0) {
        if (obj->ext.main_22.unk8A == 0) {
            return 0;
        }
        if (obj->ext.main_22.unk8A & 1) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
        return 1;
    }
    if (obj->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
        obj->unk15 = 0x40;
    } else {
        obj->unk15 = 0;
    }
    return 0;
}

void func_800F4D7C_ovl06(MainObj* obj) {
    u8 st;

    if ((*(s8*)&obj->base.unk6) == 0) {
        obj->base.unk6++;
        obj->ext.main_22.unk8A = 0;
        set_animation(obj, 0);
        obj->ext.main_22.unk84.h[0] = 0x160;
        obj->ext.main_22.unk8C = random_byte() & 0x3F;
        func_800F4D7C_ovl06_face(obj);
    }
    if (obj->collision_flags & 8) {
        if (obj->ext.main_22.unk8C != 0) {
            goto dec; // !FAKE: goto kept for the matching branch layout
        }
        if (obj->ext.main_22.unk8D & 2) {
            goto call; // !FAKE: goto kept for the matching branch layout
        }
        if (func_800F4D7C_ovl06_face(obj)) {
            st = 3;
        } else if (obj->ext.main_22.unk84.b[2] != 0) {
            st = 8;
        } else if (obj->ext.main_22.unk84.b[3] != 0) {
            st = 9;
        } else {
            goto call; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        st = 4;
    }
    obj->base.unk5 = st;
    obj->base.unk6 = 0;
    return;
call:
    animate_object(obj);
    return;
dec:
    obj->ext.main_22.unk8C--;
    animate_object(obj);
}

static inline u8 func_800F4F10_ovl06_face(MainObj* o) {
    u8 t;

    if (o->base.unk2 == 0) {
        t = o->ext.main_22.unk8A;
        if (t != 0) {
            if (t & 1) {
                o->unk15 = 0x40;
            } else {
                o->unk15 = 0;
            }
            return 1;
        }
    } else if (o->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    return 0;
}

void func_800F4F10_ovl06(MainObj* o) {
    if ((*(s8*)&o->base.unk6) == 0) {
        o->base.unk6++;
        set_animation(o, 1);
        o->ext.main_22.unk84.h[0] = 0x160;
        func_800F4F10_ovl06_face(o);
        o->hurt_box = D_800FE914_ovl06;
        o->attack_box = D_800FE918_ovl06;
        o->unk60 = 5;
        o->ext.main_22.unk8D &= 0xF3;
    }
    if (!(o->collision_flags & 8)) {
        o->base.unk5 = 4;
        o->base.unk6 = 0;
        return;
    }
    {
        if (!(o->ext.main_22.unk8D & 2)) {
            if (func_800F4F10_ovl06_face(o) == 0) {
                o->base.unk5 = 2;
                o->base.unk6 = 0;
                o->ext.main_22.unk88 = 0;
                o->ext.main_22.unk84.b[2] = 0;
                o->ext.main_22.unk84.b[3] = 0;
                o->hurt_box = D_800FE914_ovl06;
                o->attack_box = D_800FE918_ovl06;
                o->unk60 = 5;
                return;
            }
            if (o->ext.main_22.unk84.b[2] != 0) {
                o->base.unk5 = 8;
                o->base.unk6 = 0;
                return;
            }
            if (o->ext.main_22.unk84.b[3] != 0) {
                o->base.unk5 = 9;
                o->base.unk6 = 0;
                return;
            }
            if (o->unk15 != 0) {
                o->x_speed = 0x16000;
            } else {
                o->x_speed = 0xFFFEA000;
            }
            o->base.x_pos.val += o->x_speed;
            animate_object(o);
        } else {
            animate_object(o);
        }
    }
}

extern u8* find_free_visual_obj(void);

static inline u8 func_800F5118_face(MainObj* p) {
    if (p->base.unk2 == 0) {
        u8 t = p->ext.main_22.unk8A;
        if (t != 0) {
            if (t & 1) {
                p->unk15 = 0x40;
            } else {
                p->unk15 = 0;
            }
            return 1;
        }
    } else {
        if (p->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
            p->unk15 = 0x40;
        } else {
            p->unk15 = 0;
        }
    }
    return 0;
}

void func_800F5118_ovl06(MainObj* p, u8* c) {
    s32 v;
    s32 six;

    c = (u8*)(u32)p->base
            .unk6; // !FAKE: one a1 local for the state byte and the child (param c)
    if (*(s8*)&p->base.unk6 == 0) {
        p->base.unk6 = (s32)c + 1;
        p->y_speed = 0x58000;
        p->gravity = 0x4200;
        p->x_speed = 0;
        p->x_accel = 0;
        p->unk67 = 1;
        set_animation(p, 2);
        six = 6;
        p->collision_flags &= 0xF7;
        c = find_free_visual_obj();
        if (c != 0) {
            ((VisualObj*)c)->base.active = p->base.active;
            ((VisualObj*)c)->base.id = 0xC;
            ((VisualObj*)c)->base.unk2 = six;
            ((VisualObj*)c)->base.x_pos.val = p->base.x_pos.val;
            ((VisualObj*)c)->base.y_pos.val = p->base.y_pos.val;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk30 =
                *(s32*)&p->animation_table;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk40 = *(s16*)&p->unk40;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk3C = p->unk3C;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk42 =
                *(s16*)&p->unk42 & 0x7FFF;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk16 = p->unk16;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk15 = p->unk15;
            ((VisualObj*)c)->ext.visual_ovl06_5.unk50 = p;
        }
        p->attack_box = D_800FE924_ovl06;
        p->unk60 = six;
    }
    if (p->ext.main_22.unk84.b[3] == 0) {
        if (p->ext.main_22.unk8D & 2) {
            return;
        }
        p->x_speed = 0;
        if (func_800F5118_face(p)) {
            v = p->ext.main_22.unk84.h[0] << 8;
            if (p->unk15 == 0) {
                v = -v;
            }
            p->x_speed = v;
        }
        if (!(p->collision_flags & 4) && p->y_speed >= 0) {
            apply_object_motion(p);
            return;
        }
        p->base.unk5 = 4;
        p->base.unk6 = 0;
    } else {
        p->base.unk5 = 0xA;
        p->base.unk6 = 0;
    }
}

static inline u8 func_800F5314_ovl06_face(MainObj* o) {
    u8 t;

    if (o->base.unk2 == 0) {
        t = o->ext.main_22.unk8A;
        if (t != 0) {
            if (t & 1) {
                o->unk15 = 0x40;
            } else {
                o->unk15 = 0;
            }
            return 1;
        }
    } else if (o->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    return 0;
}

void func_800F5314_ovl06(MainObj* o) {
    if ((*(s8*)&o->base.unk6) == 0) {
        o->base.unk6++;
        o->ext.main_22.unk84.h[0] = 0x160;
        o->unk67 = 0;
        set_animation(o, 4);
        o->hurt_box = D_800FE914_ovl06;
        o->attack_box = D_800FE918_ovl06;
        o->ext.main_22.unk84.b[2] = 0;
        o->unk60 = 5;
        o->collision_flags |= 8;
    }
    if (o->unk46 == 0) {
        o->base.unk5 = 2;
        o->base.unk6 = 0;
        o->ext.main_22.unk88 = 0;
        o->ext.main_22.unk84.b[2] = 0;
        o->ext.main_22.unk84.b[3] = 0;
        o->hurt_box = D_800FE914_ovl06;
        o->attack_box = D_800FE918_ovl06;
        o->unk60 = 5;
        return;
    }
    if (!(o->ext.main_22.unk8D & 2)) {
        if (!(o->collision_flags & 8)) {
            o->base.unk5 = 4;
            o->base.unk6 = 0;
        } else if (o->ext.main_22.unk84.b[3] != 0) {
            o->base.unk5 = 9;
            o->base.unk6 = 0;
        } else if (func_800F5314_ovl06_face(o) != 0) {
            if (o->unk15 != 0) {
                o->x_speed = 0x16000;
            } else {
                o->x_speed = 0xFFFEA000;
            }
            o->base.x_pos.val += o->x_speed;
        }
        animate_object(o);
    } else {
        animate_object(o);
    }
}

void func_800F54D8_ovl06(MainObj* p) {
    s32 v;
    u8 t;
    u8* d;
    s8 n;

    if (*(s8*)&p->base.unk6 == 0) {
        p->base.unk6++;
        set_animation(p, 0xA);
    }
    if (p->collision_flags & 8) {
        p->base.unk5 = 5;
        p->base.unk6 = 0;
        return;
    }
    if (!(p->ext.main_22.unk8D & 2)) {
        t = p->ext.main_22.unk8A;
        p->x_speed = 0;
        p->x_accel = 0;
        if (t != 0) {
            v = p->ext.main_22.unk84.h[0] << 8;
            if (!(t & 1)) {
                v = -v;
            }
            p->x_speed = v;
        }
        if (p->y_speed >= 0 && (p->collision_flags & 4)) {
            p->y_speed = 0;
        }
        if (p->unk46 == 0) {
            n = 8;
            if (p->y_speed < 0) {
                n = 4;
            }
            p->base.unk5 = n;
        } else {
            if (p->y_speed < -0x5E000) {
                p->y_speed = -0x5E000;
            }
            apply_object_motion(p);
        }
        n = p->unk45;
        if (n == 1) {
            d = D_800FE924_ovl06;
            n = 6;
            goto store; // !FAKE: goto kept for the matching branch layout
        }
        if (n == 2) {
            d = D_800FE918_ovl06;
            n = 5;
        store:
            p->attack_box = d;
            p->unk60 = n;
        }
        animate_object(p);
        return;
    }
    animate_object(p);
}

extern u8* find_free_visual_obj(void);

void func_800F5634_ovl06(MainObj* obj) {
    VisualObj* n;
    u8 t;
    u8 f;
    u8 c;
    s32 st;

    if (*(s8*)&obj->base.unk6 == 0) {
        if (obj->base.unk2 == 0) {
            if (obj->ext.main_22.unk8A != 0) {
                if (obj->ext.main_22.unk8A & 1) {
                    obj->unk15 = 0x40;
                } else {
                    obj->unk15 = 0;
                }
            }
        } else if (obj->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
        obj->base.unk6 = 1;
        obj->ext.main_22.unk84.h[0] = 0x420;
        if (obj->unk15 != 0) {
            obj->x_speed = 0x42000;
        } else {
            obj->x_speed = -0x42000;
        }
        obj->ext.main_22.unk8E = 0x1E;
        n = find_free_visual_obj();
        if (n != 0) {
            t = obj->base.active;
            n->base.id = 0xC;
            n->base.unk2 = 5;
            n->base.active = t;
            n->base.x_pos.val = obj->base.x_pos.val;
            n->base.y_pos.val = obj->base.y_pos.val;
            n->ext.visual_ovl06_5.unk30 = *(s32*)&obj->animation_table;
            n->ext.visual_ovl06_5.unk40 = *(s16*)&obj->unk40;
            n->ext.visual_ovl06_5.unk3C = obj->unk3C;
            n->ext.visual_ovl06_5.unk42 = *(s16*)&obj->unk42 & 0x7FFF;
            n->ext.visual_ovl06_5.unk16 = obj->unk16;
            n->ext.visual_ovl06_5.unk15 = obj->unk15;
            n->ext.visual_ovl06_5.unk50 = obj;
        }
        set_animation(obj, 5);
        obj->ext.main_22.unk8D |= 4;
    }
    if (!(obj->ext.main_22.unk8D & 2)) {
        if (obj->ext.main_22.unk84.b[2] != 0) {
            st = 8;
        } else if (obj->ext.main_22.unk84.b[3] != 0) {
            st = 0xB;
        } else {
            f = obj->collision_flags;
            if (f & 8) {
                goto test3; // !FAKE: goto kept for the matching branch layout
            }
            st = 4;
        }
        obj->base.unk5 = st;
        obj->base.unk6 = 0;
        goto call; // !FAKE: goto kept for the matching branch layout
    test3:
        if (!(f & 3)) {
            obj->base.x_pos.val += obj->x_speed;
            c = obj->ext.main_22.unk8E;
            obj->ext.main_22.unk8E = c - 1;
            if ((s8)c >= 0) {
                goto call; // !FAKE: goto kept for the matching branch layout
            }
        }
        obj->base.unk5 = 7;
        obj->base.unk6 = 0;
        return;
    call:
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

static inline u8 func_800F5840_ovl06_face(MainObj* obj) {
    if (obj->base.unk2 == 0) {
        if (obj->ext.main_22.unk8A != 0) {
            if (obj->ext.main_22.unk8A & 1) {
                obj->unk15 = 0x40;
            } else {
                obj->unk15 = 0;
            }
            return 1;
        }
    } else if (obj->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0) {
        obj->unk15 = 0x40;
    } else {
        obj->unk15 = 0;
    }
    return 0;
}

void func_800F5840_ovl06(MainObj* obj) {
    s32 v;

    if (*(s8*)&obj->base.unk6 == 0) {
        obj->base.unk6 = 1;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0x4200;
        obj->unk67 = 1;
        set_animation(obj, 3);
        obj->hurt_box = D_800FE914_ovl06;
        obj->attack_box = D_800FE918_ovl06;
        obj->unk60 = 5;
    }
    if (obj->collision_flags & 8) {
        obj->base.unk5 = 5;
        obj->base.unk6 = 0;
        return;
    }
    if (obj->ext.main_22.unk8D & 2) {
        return;
    }
    if (obj->ext.main_22.unk84.b[3] != 0) {
        obj->base.unk5 = 0xA;
        obj->base.unk6 = 0;
        return;
    }
    if (*(s8*)&obj->base.id == 0x48 && obj->ext.main_22.unk84.b[2] != 0) {
        obj->base.unk5 = 0xC;
        obj->base.unk6 = 0;
        return;
    }
    obj->x_speed = 0;
    if (func_800F5840_ovl06_face(obj)) {
        v = obj->ext.main_22.unk84.h[0] << 8;
        if (obj->unk15 == 0) {
            v = -v;
        }
        obj->x_speed = v;
    }
    if (obj->y_speed < -0x5E000) {
        obj->y_speed = -0x5E000;
    }
    apply_object_motion(obj);
}

extern void func_800F4B20_ovl06(MainObj* o);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);
extern u8* find_free_visual_obj(void);
extern s32 is_far_off_screen(u8* a0);

void func_800F59CC_ovl06(MainObj* o) {
    s32 r;
    u8 t;
    s32 s;

    if (g_Player.dark_hold_state == 0) {
        o->unk18.w = o->base.x_pos.val;
        o->unk1C.w = o->base.y_pos.val;
        t = o->ext.main_22.unk8B;
        if (t != 0) {
            o->ext.main_22.unk8B = t - 1;
        }
        func_800F4B20_ovl06(o);
        s = *(s8*)&o->base.unk5;
        if (s >= 2) {
            if (s == 6) {
            } else if (s == 7) {
            } else if (s != 11 && o->ext.main_22.unk88 != 0 &&
                       !(o->ext.main_22.unk8D & 8) && *(s8*)&o->unk67 == 0 &&
                       o->ext.main_22.unk84.b[2] == 0) {
                o->base.unk5 = 6;
                o->base.unk6 = 0;
            }
        }
        ((void (*)(u8*))D_800FE930_ovl06[*(s8*)&o->base.unk5])(o);
    }
    func_8002FB58(o);
    damage_player(o);
    r = func_80031DD0(o);
    if (r < 0) {
        func_8004FD24(o);
        func_8004D4F4(7, D_800FE928_ovl06, o);
        func_80054440(o, 0x11);
        o->base.unk4 = 2;
        o->base.unk5 = 0;
    } else if (r != 0) {
        VisualObj* c = find_free_visual_obj();
        if (c != 0) {
            c->base.active = o->base.active;
            c->base.id = 0xC;
            c->base.unk2 = 8;
            c->base.x_pos.val = o->base.x_pos.val;
            c->base.y_pos.val = o->base.y_pos.val;
            c->ext.visual_ovl06_5.unk30 = *(s32*)&o->animation_table;
            c->ext.visual_ovl06_5.unk40 = o->unk40;
            c->ext.visual_ovl06_5.unk3C = o->unk3C;
            c->ext.visual_ovl06_5.unk42 = o->unk42 & 0x7FFF;
            c->ext.visual_ovl06_5.unk16 = o->unk16;
            c->ext.visual_ovl06_5.unk15 = o->unk15;
            c->ext.visual_ovl06_5.unk50 = o;
        }
    }
    if (is_far_off_screen(o) == 0) {
        is_on_screen(o);
        return;
    }
    o->base.unk4 = 3;
    o->base.unk5 = 0;
}
