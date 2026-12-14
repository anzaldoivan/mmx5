#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/ovl03.h"

void func_800F3414_ovl03(MainObj* obj) {
    s32 d;
    s32 r;
    u8 t;
    PlayerObj* p;
    PlayerObj* q;

    p = &g_Player;
    if (p->unkCA == 0) {
        obj->ext.main_ovl03_2.unk8D = damage_player(obj);
        if (obj->ext.main_ovl03_2.unk8D != 0) {
            if (p->unkCA != 0) {
                obj->ext.main_ovl03_2.unk8D = 0xFF;
            }
        }
    }
    d = *(signed char*)&obj->unk5C;
    r = func_80031DD0(obj);
    d -= *(signed char*)&obj->unk5C;
    if (r < 0) {
        obj->base.unk4 = 2;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->unk42 &= 0x7FFF;
        q = &g_Player;
        q->no_damage = 1;
        func_8002D9EC(obj, 0x64, 0x64);
        return;
    }
    if (d >= 3 && (*(u32*)&obj->base.unk4 & 0xFFFF00) == 0x20900) {
        obj->base.unk5 = 10;
        obj->base.unk6 = 0;
    }
    if (r > 0 && r != 0x7F) {
        if ((u32)(r - 0x19) < 2) {
            obj->ext.main_ovl03_2.unk90 = 2;
        } else {
            obj->ext.main_ovl03_2.unk90 = 0x1E;
        }
        obj->collision_data = D_80074EE0;
        if (r == 7 || r == 0x10 || r == 0x2B) {
            obj->base.unk5 = 10;
            obj->base.unk6 = 0;
        }
    }
    t = obj->ext.main_ovl03_2.unk90;
    if (t != 0) {
        obj->ext.main_ovl03_2.unk90 = t + 0xFF;
        if (t & 2) {
            obj->unk42 |= 0x8000;
        } else {
            obj->unk42 &= 0x7FFF;
        }
        if (obj->ext.main_ovl03_2.unk90 == 0) {
            obj->collision_data = D_80075E80;
            obj->unk42 &= 0x7FFF;
        }
    }
    D_800FA0F8_ovl03[*(signed char*)&obj->base.unk5](obj);
}

extern s32 get_launch_variant(void);

void func_800F35F0_ovl03(u8* obj) {
    s8* p;

    if (*(s8*)(obj + 0x46) == 0) {
        p = (s8*)g_playthrough_state.u;
        if (p[0xC] != 0xC) {
            if (get_launch_variant() == 0) {
                open_message_box(0x6B, 0xFF, p[0x2E]);
            } else if (get_launch_variant() == 1) {
                open_message_box(0x30, 0xFF, p[0x2E]);
            } else {
                open_message_box(0x62, 0xFF, p[0x2E]);
            }
            g_playthrough_state.u[0x2E] = 1;
        }
        set_animation(obj, 1);
        *(s32*)(obj + 0x24) = 0;
        *(s16*)(obj + 0x7C) = 3;
        obj[6]++;
    }
    if (*(s8*)(obj + 0x45) != 0 && *(s32*)(obj + 0x24) == 0) {
        *(s32*)(obj + 0x24) = 0xFFFF0000;
    }
    animate_object(obj);
    apply_object_motion(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F3700_ovl03(ShotObj* obj) {
    s16 x;
    s16 a;
    s32 e;

    set_animation(obj, 1);
    if (obj->base.x_pos.i.hi < D_800FA248_ovl03) {
        x = D_800FA240_ovl03 - 1;
    } else {
        x = D_800FA242_ovl03 + 1;
    }
    e = obj->base.y_pos.i.hi + 1;
    a = ratan2(D_800FA244_ovl03 - e, x - obj->base.x_pos.i.hi);
    obj->unk20 = rcos(a) * 48;
    obj->unk24 = -rsin(a) * 48;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F37F0_ovl03(u8* o) {
    s32 k = 0x2000;

    if (++*(s16*)(o + 0x7C) == 50) {
        if (o[0x8F] == 4) {
            *(s16*)(o + 0x7C) = 0;
            o[6] += 2;
        } else {
            switch (o[0x8E]) {
            case 0:
                if ((random_byte() & 0xF) < 8) {
                    o[0x8E] = 1;
                    *(s32*)(o + 0x84) = k;
                    *(s32*)(o + 0x88) = 0;
                } else {
                    o[0x8E] = 2;
                    *(s32*)(o + 0x84) = 0;
                    *(s32*)(o + 0x88) = -0x2000;
                }
                break;
            case 1:
                if ((random_byte() & 0xF) < 8) {
                    o[0x8E] = 0;
                    *(s32*)(o + 0x84) = -0x2000;
                    *(s32*)(o + 0x88) = 0;
                } else {
                    o[0x8E] = 3;
                    *(s32*)(o + 0x84) = 0;
                    *(s32*)(o + 0x88) = -0x2000;
                }
                break;
            case 2:
                if ((random_byte() & 0xF) < 4) {
                    o[0x8E] = 3;
                    *(s32*)(o + 0x84) = k;
                    *(s32*)(o + 0x88) = 0;
                } else {
                    o[0x8E] = 0;
                    *(s32*)(o + 0x84) = 0;
                    *(s32*)(o + 0x88) = k;
                }
                break;
            case 3:
                if ((random_byte() & 0xF) < 4) {
                    o[0x8E] = 2;
                    *(s32*)(o + 0x84) = -0x2000;
                    *(s32*)(o + 0x88) = 0;
                } else {
                    o[0x8E] = 1;
                    *(s32*)(o + 0x84) = 0;
                    *(s32*)(o + 0x88) = k;
                }
                break;
            }
            *(s16*)(o + 0x7C) = -1;
            o[6]++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F3988_ovl03(MainObj* o) {
    o->x_speed += o->ext.main_ovl03_2.unk84;
    o->y_speed += o->ext.main_ovl03_2.unk88;
    if ((o->x_speed < 0 ? -o->x_speed : o->x_speed) > 0x30000) {
        o->ext.main_ovl03_2.unk84 = 0;
    }
    if ((o->y_speed < 0 ? -o->y_speed : o->y_speed) > 0x30000) {
        o->ext.main_ovl03_2.unk88 = 0;
    }
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <= D_800FA240_ovl03) {
            o->base.x_pos.i.hi = D_800FA240_ovl03;
            goto clr_x; // !FAKE: clamp branches share the target's zeroing tail
        }
    } else if (o->x_speed > 0) {
        if (o->base.x_pos.i.hi >= D_800FA242_ovl03) {
            o->base.x_pos.i.hi = D_800FA242_ovl03;
        clr_x:
            o->x_speed = 0;
            o->ext.main_ovl03_2.unk84 = 0;
        }
    }
    if (o->y_speed > 0) {
        if (o->base.y_pos.i.hi <= D_800FA244_ovl03) {
            o->base.y_pos.i.hi = D_800FA244_ovl03;
            goto clr_y; // !FAKE: clamp branches share the target's zeroing tail
        }
    } else if (o->y_speed < 0) {
        if (o->base.y_pos.i.hi >= D_800FA246_ovl03) {
            o->base.y_pos.i.hi = D_800FA246_ovl03;
        clr_y:
            o->y_speed = 0;
            o->ext.main_ovl03_2.unk88 = 0;
        }
    }
    if (o->x_speed == 0 && o->y_speed == 0) {
        o->ext.main_ovl03_2.unk7C = 0;
        o->ext.main_ovl03_2.unk8F++;
        o->base.unk6--;
    }
    animate_object(o);
    apply_object_motion(o);
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F3B18_ovl03(u8* obj) {
    s32 e1;
    s32 e2;
    s32 d1;
    s32 d2;
    s16 x;
    s16 a;
    PlayerObj* p;
    PlayerObj* q;
    s32 e;

    set_animation(obj, 1);
    p = &g_Player;
    if (p->x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    if (*(s16*)(obj + 0xE) < D_800FA24A_ovl03) {
        if (*(s16*)(obj + 0xA) < D_800FA248_ovl03) {
            x = D_800FA240_ovl03 - 1;
        } else {
            x = D_800FA242_ovl03 + 1;
        }
        d1 = D_800FA244_ovl03;
        e1 = *(s16*)(obj + 0xE) + 1;
        a = ratan2(d1 - e1, x - *(s16*)(obj + 0xA));
        *(s32*)(obj + 0x20) = rcos(a) * 48;
        *(s32*)(obj + 0x24) = -rsin(a) * 48;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[6] += 1;
    } else if (q = &g_Player, q->character == 0) {
        if (*(s16*)(obj + 0xA) < D_800FA248_ovl03) {
            x = D_800FA240_ovl03 - 1;
        } else {
            x = D_800FA242_ovl03 + 1;
        }
        d2 = D_800FA246_ovl03;
        e2 = *(s16*)(obj + 0xE) - 1;
        a = ratan2(d2 - e2, x - *(s16*)(obj + 0xA));
        *(s32*)(obj + 0x20) = rcos(a) * 48;
        *(s32*)(obj + 0x24) = -rsin(a) * 48;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[6] += 3;
    } else {
        if (*(s16*)(obj + 0xA) < D_800FA248_ovl03) {
            x = D_800FA240_ovl03 - 1;
            obj[0x8E] = 2;
        } else {
            x = D_800FA242_ovl03 + 1;
            obj[0x8E] = 3;
        }
        e = *(s16*)(obj + 0xE) - 1;
        a = ratan2(D_800FA246_ovl03 - e, x - *(s16*)(obj + 0xA));
        *(s32*)(obj + 0x20) = rcos(a) * 48;
        *(s32*)(obj + 0x24) = -rsin(a) * 48;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[6] += 5;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F3DD4_ovl03(MainObj* o) {
    if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <= D_800FA240_ovl03) {
            o->base.x_pos.i.hi = D_800FA240_ovl03;
            o->x_speed = 0;
        }
    } else if (o->x_speed > 0) {
        if (o->base.x_pos.i.hi >= D_800FA242_ovl03) {
            o->base.x_pos.i.hi = D_800FA242_ovl03;
            o->x_speed = 0;
        }
    }
    if (o->base.y_pos.i.hi <= D_800FA244_ovl03) {
        o->base.y_pos.i.hi = D_800FA244_ovl03;
        o->y_speed = 0;
    }
    if (o->x_speed == 0 && o->y_speed == 0) {
        set_animation(o, 5);
        o->ext.main_39.unk7C = 0;
        o->ext.main_39.unk7E = 0;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

extern u8* func_8002C938();

void func_800F3EEC_ovl03(MainObj* o) {
    u8* c;
    s32 i;

    o->ext.main_ovl08_2.unk7C++;
    if (o->ext.main_ovl08_2.unk7E == 0) {
        if (o->ext.main_ovl08_2.unk7C == 20) {
            o->base.unk7 = 0;
            for (i = 0; i < 6; i++) {
                c = func_8002C938();
                if (c != 0) {
                    c[0] = 0x61;
                    c[1] = 0x39;
                    c[2] = 2;
                    *(MainObj**)(c + 0x80) = o;
                }
            }
            {
                PlayerObj* p = &g_Player;
                if (p->x_pos.i.hi > o->base.x_pos.i.hi) {
                    o->unk15 = 0x40;
                } else {
                    o->unk15 = 0;
                }
            }
            o->ext.main_ovl08_2.unk7C = 0;
            o->ext.main_ovl08_2.unk7E++;
        }
    } else if (o->ext.main_ovl08_2.unk7C == 120) {
        if (o->ext.main_ovl08_2.unk7E == 3) {
            set_animation(o, 1);
            o->base.unk5 = D_800FA0BC_ovl03[o->ext.main_ovl08_2.unk92]
                                           [o->ext.main_ovl08_2.unk93++];
            o->base.unk6 = 0;
        } else {
            o->base.unk7 = 0;
            for (i = 0; i < 6; i++) {
                c = func_8002C938();
                if (c != 0) {
                    c[0] = 0x61;
                    c[1] = 0x39;
                    c[2] = 2;
                    *(MainObj**)(c + 0x80) = o;
                }
            }
            {
                PlayerObj* p = &g_Player;
                if (p->x_pos.i.hi > o->base.x_pos.i.hi) {
                    o->unk15 = 0x40;
                } else {
                    o->unk15 = 0;
                }
            }
            o->ext.main_ovl08_2.unk7C = 0;
            o->ext.main_ovl08_2.unk7E++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F40A8_ovl03(MainObj* o) {
    if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <= D_800FA240_ovl03) {
            o->base.x_pos.i.hi = D_800FA240_ovl03;
            o->x_speed = 0;
        }
    } else if (o->x_speed > 0) {
        if (o->base.x_pos.i.hi >= D_800FA242_ovl03) {
            o->base.x_pos.i.hi = D_800FA242_ovl03;
            o->x_speed = 0;
        }
    }
    if (o->base.y_pos.i.hi >= D_800FA246_ovl03) {
        o->base.y_pos.i.hi = D_800FA246_ovl03;
        o->y_speed = 0;
    }
    if (o->x_speed == 0 && o->y_speed == 0) {
        set_animation(o, 5);
        o->ext.main_39.unk7C = 0;
        o->ext.main_39.unk7E = 0;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

extern u8* func_8002C938();

void func_800F41BC_ovl03(MainObj* o) {
    u8* c;
    s32 i;

    o->ext.main_ovl08_2.unk7C++;
    if (o->ext.main_ovl08_2.unk7E == 0) {
        if (o->ext.main_ovl08_2.unk7C == 20) {
            o->base.unk7 = 0;
            for (i = 0; i < 3; i++) {
                c = func_8002C938();
                if (c != 0) {
                    c[0] = 0x61;
                    c[1] = 0x39;
                    c[2] = 3;
                    *(MainObj**)(c + 0x80) = o;
                }
            }
            {
                PlayerObj* p = &g_Player;
                if (p->x_pos.i.hi > o->base.x_pos.i.hi) {
                    o->unk15 = 0x40;
                } else {
                    o->unk15 = 0;
                }
            }
            o->ext.main_ovl08_2.unk7C = 0;
            o->ext.main_ovl08_2.unk7E++;
        }
    } else if (o->ext.main_ovl08_2.unk7C == 20) {
        if (o->ext.main_ovl08_2.unk7E == 6) {
            set_animation(o, 1);
            o->base.unk5 = D_800FA0BC_ovl03[o->ext.main_ovl08_2.unk92]
                                           [o->ext.main_ovl08_2.unk93++];
            o->base.unk6 = 0;
        } else {
            o->base.unk7 = 0;
            for (i = 0; i < 3; i++) {
                c = func_8002C938();
                if (c != 0) {
                    c[0] = 0x61;
                    c[1] = 0x39;
                    c[2] = 3;
                    *(MainObj**)(c + 0x80) = o;
                }
            }
            {
                PlayerObj* p = &g_Player;
                if (p->x_pos.i.hi > o->base.x_pos.i.hi) {
                    o->unk15 = 0x40;
                } else {
                    o->unk15 = 0;
                }
            }
            o->ext.main_ovl08_2.unk7C = 0;
            o->ext.main_ovl08_2.unk7E++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}

void func_800F4378_ovl03(MainObj* o) {
    if (g_Player.x_pos.i.hi > o->base.x_pos.i.hi) {
        o->unk15 = 0x40;
    } else {
        o->unk15 = 0;
    }
    if (o->x_speed < 0) {
        if (o->base.x_pos.i.hi <= D_800FA240_ovl03) {
            o->base.x_pos.i.hi = D_800FA240_ovl03;
            o->x_speed = 0;
        }
    } else if (o->x_speed > 0) {
        if (o->base.x_pos.i.hi >= D_800FA242_ovl03) {
            o->base.x_pos.i.hi = D_800FA242_ovl03;
            o->x_speed = 0;
        }
    }
    if (o->base.y_pos.i.hi >= D_800FA246_ovl03) {
        o->base.y_pos.i.hi = D_800FA246_ovl03;
        o->y_speed = 0;
    }
    if (o->x_speed == 0 && o->y_speed == 0) {
        set_animation(o, 5);
        if (((u8*)o)[0x8E] == 2) {
            o->unk15 = 0x40;
        } else {
            o->unk15 = 0;
        }
        o->ext.main_39.unk7C = 0;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
}

extern u8* func_8002C938();

void func_800F44A4_ovl03(u8* o) {
    u8* c;

    if (--*(s16*)(o + 0x7C) == 0 || *(s32*)(o + 0x20) == 0) {
        c = func_8002C938();
        if (c != 0) {
            c[0] = 0x61;
            c[1] = 0x39;
            c[2] = 4;
            *(u8**)(c + 0x80) = o;
        }
        *(s16*)(o + 0x7C) = 0x16;
    }
    if (*(s32*)(o + 0x20) < 0) {
        if (*(s16*)(o + 0xA) <= D_800FA240_ovl03) {
            *(s16*)(o + 0xA) = D_800FA240_ovl03;
            *(s32*)(o + 0x20) = 0;
        }
    } else if (*(s32*)(o + 0x20) > 0) {
        if (*(s16*)(o + 0xA) >= D_800FA242_ovl03) {
            *(s16*)(o + 0xA) = D_800FA242_ovl03;
            *(s32*)(o + 0x20) = 0;
        }
    }
    if (*(s32*)(o + 0x20) == 0) {
        set_animation(o, 1);
        o[5] = D_800FA0BC_ovl03[o[0x92]][o[0x93]++];
        o[6] = 0;
    }
    animate_object(o);
    apply_object_motion(o);
}
