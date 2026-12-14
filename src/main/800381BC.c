#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern s32 func_800306E0(u8* a0);
extern s32 func_80038008(u8* a0);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_800381BC(u8* p) {
    s32 d;
    s32 s;
    s32 r;
    u8 id;
    QByte c; // !FAKE: one-byte struct keeps QImode for the lone sll 24 (C0279)

    if (((s8*)p)[0x84] != 0) {
        d = func_80038008(p);
    } else {
        u16 m = *(u16*)(p + 0x7C);
        s = 0;
        if (m & 0xC) {
            s = 1;
            if (m & 4) {
                *(s32*)(p + 0x24) = *(s32*)(p + 0x138);
            } else {
                s = 2;
                *(s32*)(p + 0x24) = -*(s32*)(p + 0x138);
            }
            move_object(p);
            r = func_800306E0(p) ^ 0x2E;
            *(s32*)(p + 0xC) = *(s32*)(p + 0x1C);
            if (r) {
                s = 0;
            } else {
                move_object(p);
            }
        }
        d = s;
    }
    c.b = p[2];
    if (((s8*)p)[2] == 0) {
        if (((s8*)p)[0x8F] != 0) {
            func_8003B33C(p, d + 0x91);
            return;
        }
        if (((s8*)p)[0x8E] == 0) {
            id = 0x91;
            if (p[0x17] != 0x91) {
                id = d - 0x60;
            }
        } else {
            id = d - 0x6F;
        }
    } else {
        id = d - 0x60;
    }
    if (id != p[0x17]) {
        if (id == 0xA0) {
            if ((s8)c.b == 0) {
                player_set_animation_frame(p, 0xA0, 2);
            } else {
                player_set_animation_frame(p, 0xA0, 4);
            }
        } else {
            func_8003B33C(p, id);
        }
    } else {
        animate_object(p);
    }
    if (((s8*)p)[0x46] == 0 && ((s8*)p)[0x8E] == 0) {
        if (((s8*)p)[2] == 0) {
            player_set_animation_frame(p, 0xA0, 2);
        } else {
            player_set_animation_frame(p, 0xA0, 4);
        }
    }
}

extern s32 func_800306E0(u8* a0);

s32 func_80038388(u8* a0) {
    s32 in;

    if (*(s8*)(a0 + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(a0 + 0x84) != 0) {
        return 0;
    }
    if (*(s8*)(a0 + 0x87) == 0 && !(*(u16*)(a0 + 0x80) & 0x100)) {
        return 0;
    }
    if (*(u16*)(a0 + 0x7C) & 4) {
        *(s32*)(a0 + 0x24) = *(s32*)(a0 + 0x140);
    } else {
        *(s32*)(a0 + 0x24) = -*(s32*)(a0 + 0x140);
    }
    move_object(a0);
    in = func_800306E0(a0) ^ 0x2E;
    *(s32*)(a0 + 0xC) = *(s32*)(a0 + 0x1C);
    if (in) {
        return 0;
    }
    *(u8*)(a0 + 0x84) = 1;
    *(u8*)(a0 + 0x86) = 1;
    if (*(s32*)(a0 + 0xFC) & 0x10) {
        *(u8*)(a0 + 0x85) = 0xF;
    } else {
        *(u8*)(a0 + 0x85) = 0x1E;
    }
    *(u8*)(a0 + 0x8C) = 1;
    play_sound(1, 5, a0);
    return 1;
}

extern s32 func_80037E14(void);
extern s32 func_800306E0(u8* a0);
extern void snap_to_tile_slope(u8* a0, s32 a1);
extern s32 func_8003A134(u8* a0, s32 a1);
extern void player_set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_80038488(u8* a0) {
    s32 dir;
    s32 r;
    s32 in;
    s32 c;
    u16 f;
    u8 anim;

    if (*(s8*)(a0 + 0x84) != 0) {
        dir = func_80037E14();
    } else {
        f = *(u16*)(a0 + 0x7C);
        r = 0;
        if (f & 3) {
            r = 1;
            if (f & 2) {
                *(s32*)(a0 + 0x20) = -*(s32*)(a0 + 0x134);
            } else {
                r = 2;
                *(s32*)(a0 + 0x20) = *(s32*)(a0 + 0x134);
            }
            move_object(a0);
            in = (u8)(func_800306E0(a0) - 0x25) > 10;
            *(s32*)(a0 + 0x8) = *(s32*)(a0 + 0x18);
            if (in) {
                r = 0;
            } else {
                move_object(a0);
            }
        }
        dir = r;
    }
    if (dir != 0) {
        snap_to_tile_slope(a0, func_800306E0(a0));
    }
    c = func_800306E0(a0);
    if (*(s8*)(a0 + 0x2) == 0) {
        if (*(s8*)(a0 + 0x8F) != 0) {
            func_8003B33C(a0, func_8003A134(a0, c) + 0x97);
            return;
        }
        if (*(s8*)(a0 + 0x8E) != 0) {
            anim = 0x97;
            if (dir != 0) {
                anim = 0x9A;
            }
            anim += func_8003A134(a0, c);
        } else if (dir != 0) {
            anim = func_8003A134(a0, c) - 0x5A;
        } else {
            anim = func_8003A134(a0, c) - 0x69;
            if (*(u8*)(a0 + 0x17) != anim) {
                anim = func_8003A134(a0, c) - 0x5D;
            }
        }
    } else if (dir != 0) {
        anim = func_8003A134(a0, c) - 0x5A;
    } else {
        anim = func_8003A134(a0, c) - 0x5D;
    }
    if (anim != *(u8*)(a0 + 0x17)) {
        if ((u8)(anim + 0x5D) < 3) {
            if (*(s8*)(a0 + 0x2) != 0 && anim == 0xA3) {
                player_set_animation_frame(a0, 0xA3, 4);
            } else {
                player_set_animation_frame(a0, anim, 2);
            }
        } else {
            func_8003B33C(a0, anim);
        }
    } else {
        animate_object(a0);
    }
    if (*(s8*)(a0 + 0x46) == 0 && *(s8*)(a0 + 0x8E) == 0) {
        anim = func_8003A134(a0, c) - 0x5D;
        if (*(s8*)(a0 + 0x2) == 0) {
            player_set_animation_frame(a0, anim, 2);
        } else if (anim == 0xA3) {
            player_set_animation_frame(a0, 0xA3, 4);
        } else {
            player_set_animation_frame(a0, anim, 2);
        }
    }
}

extern s32 func_800306E0(u8* a0);

s32 func_80038748(u8* a0) {
    s32 in;

    if (*(s8*)(a0 + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(a0 + 0x84) != 0) {
        return 0;
    }
    if (*(s8*)(a0 + 0x87) == 0 && !(*(u16*)(a0 + 0x80) & 0x100)) {
        return 0;
    }
    if (*(u8*)(a0 + 0x15) != 0) {
        *(s32*)(a0 + 0x20) = *(s32*)(a0 + 0x13C);
    } else {
        *(s32*)(a0 + 0x20) = -*(s32*)(a0 + 0x13C);
    }
    move_object(a0);
    in = (u8)(func_800306E0(a0) - 0x25) > 10;
    *(s32*)(a0 + 0x8) = *(s32*)(a0 + 0x18);
    if (in) {
        return 0;
    }
    *(u8*)(a0 + 0x84) = 1;
    *(u8*)(a0 + 0x86) = 1;
    if (*(s32*)(a0 + 0xFC) & 0x10) {
        *(u8*)(a0 + 0x85) = 0xF;
    } else {
        *(u8*)(a0 + 0x85) = 0x1E;
    }
    *(u8*)(a0 + 0x8C) = 1;
    play_sound(1, 5, a0);
    return 1;
}

extern s32 func_8003F154(u8* self);
extern s32 func_80043D04(u8* self);
extern s32 try_start_f_splasher(u8* self);
extern void player_enter_air_dash(u8* self);

static inline s32 func_80038850_dir(u8* self) {
    if (*(s8*)(self + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(self + 0x87) == 0 && !(*(u16*)(self + 0x80) & 0x100)) {
        return 0;
    }
    if (*(u16*)(self + 0x7C) & 1) {
        self[0x15] = 0x40;
    }
    if (*(u16*)(self + 0x7C) & 2) {
        self[0x15] = 0;
    }
    if (self[0x15] != 0) {
        if (self[0x89] & 1) {
            return 0;
        }
        *(s32*)(self + 0x20) = *(s32*)(self + 0x114);
    } else {
        if (self[0x89] & 2) {
            return 0;
        }
        *(s32*)(self + 0x20) = -*(s32*)(self + 0x114);
    }
    return 1;
}

s32 try_air_dash(u8* self) {
    s32 ret;

    if (*(s8*)(self + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(self + 0x86) != 0) {
        return 0;
    }
    if (*(s8*)(self + 2) == 0) {
        ret = func_8003F154(self);
    } else {
        ret = func_80043D04(self);
    }
    if (ret != 0) {
        return 1;
    }
    if (*(s8*)(self + 2) == 0) {
        if (self[0x92] != 0) {
            return 0;
        }
        if (self[0xFA] != 1 && self[0xFA] != 4) {
            return 0;
        }
    }
    if (func_80038850_dir(self) == 0) {
        return 0;
    }
    if (*(s8*)(self + 2) != 0) {
        if (try_start_f_splasher(self) != 0) {
            return 1;
        }
    }
    player_enter_air_dash(self);
    return 1;
}

extern void cancel_player_attack(void* arg0);
extern void func_8003EC00(u8* obj);
extern void refresh_player_palette(u8* obj);
extern void player_enter_hurt(u8* obj);
extern s32 get_weapon_energy_cost(void*, s8);

void func_800389E8(u8* obj) {
    u8* p;
    u8* g1;
    u8* g2;
    u8* g3;
    u8* g4;
    u8* g5;
    s32 i;
    s32 v;
    u8 t;
    s8 st;
    s32 c;

    if (*(s8*)(obj + 0xF0) != 0) {
        return;
    }
    st = *(s8*)(obj + 5);
    if (st == 0) {
        return;
    }
    if (st == 1) {
        return;
    }
    c = 0xC;
    if ((obj[0x70] & 0xC) == c) {
        g1 = g_playthrough_state.u;
        *(s32*)(g1 + 0xB8) += obj[0x5C] & 0x7F;
        *(s8*)(obj + 0x5C) = -0x80;
    }
    if ((obj[0x70] & 3) == 3) {
        g2 = g_playthrough_state.u;
        *(s32*)(g2 + 0xB8) += obj[0x5C] & 0x7F;
        *(s8*)(obj + 0x5C) = -0x80;
    }
    if (*(s8*)(obj + 0x5C) != -0x80) {
        t = obj[0x89];
        if ((t & 0xC) == c || (t & 3) == 3) {
            if (*(s8*)(obj + 0x14B) != -1 || *(s8*)(obj + 2) == 0) {
                g_Player.no_damage = 0;
            }
            obj[0xF8] = 0x4B;
            obj[0x5C] &= 0x7F;
            v = *(s8*)(obj + 0x5C);
            if (*(s8*)(obj + 0xF9) >= v) {
                g3 = g_playthrough_state.u;
                *(s32*)(g3 + 0xB8) += v;
            }
            p = g_class4_slots.u;
            obj[0x5C] -= obj[0xF9];
            for (i = 0; i < 0x40; i++) {
                p[0x76] = 0;
                p[0x72] = 0;
                p += 0xA4;
            }
            if (*(s8*)(obj + 0x5C) > 0) {
                obj[0x5C] |= 0x80;
                obj[0xCA] = 0;
                obj[0x63] = 1;
                obj[0xA5] = obj[0x15];
                g4 = g_playthrough_state.u;
                *(s32*)(g4 + 0xB8) += *(s8*)(obj + 0xF9);
            } else {
                *(s8*)(obj + 0x5C) = -0x80;
            }
        }
    }
    if (*(s8*)(obj + 0x79) != 0 && *(s8*)(obj + 0x61) == 0 &&
        *(s8*)(obj + 0x7A) != 1) {
        g5 = g_playthrough_state.u;
        *(s32*)(g5 + 0xB8) += g_Player.hp.u & 0x7F;
        *(s8*)(obj + 0x5C) = -0x80;
    }
    if (*(s8*)(obj + 0x5C) == -0x80) {
        obj[0x5C] = 0;
        D_800D1C1C = 1;
        cancel_player_attack(obj);
        func_8003EC00(obj);
        *(s32*)(obj + 0x68) = 0;
        *(s32*)(obj + 0x54) = 0;
        obj[4] = 2;
        obj[5] = 0;
        obj[6] = 0;
        obj[0xFB] = 0;
        obj[0x14B] = 0;
        obj[0x154] = 0;
        if (*(s8*)(obj + 2) != 0) {
            obj[0x7A] = 0;
        }
        refresh_player_palette(obj);
        return;
    }
    if (*(s8*)(obj + 0x61) != 0) {
        obj[0x61]--;
        if (*(s8*)(obj + 0x61) == 0) {
            obj[0xA4] = 0;
            refresh_player_palette(obj);
        }
    }
    if (*(s8*)(obj + 0x5C) > 0) {
        return;
    }
    player_enter_hurt(obj);
    if (*(s8*)(obj + 2) == 0) {
        s32 lim = *(s16*)(obj + 0x148);
        s32 step = lim / 8;
        s32 w;
        *(s16*)(obj + 0xA8) += step;
        w = *(s16*)(obj + 0xA8);
        if (lim < w || lim - w < step) {
            *(s16*)(obj + 0xA8) = *(s16*)(obj + 0x148);
        }
    } else {
        *(s16*)(obj + 0xAC) += get_weapon_energy_cost(obj, 2) / 2;
        if (*(s16*)(obj + 0xAC) >= *(s16*)(obj + 0x148)) {
            *(s16*)(obj + 0xAC) = *(s16*)(obj + 0x148);
        }
    }
}
