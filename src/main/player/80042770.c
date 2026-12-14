#include "types.h"
#include "mmx5/weapon.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "addr.h"
#include "mmx5/ovl09.h"
#include "mmx5/player.h"

extern s32 get_weapon_energy_cost(void*, s8);
extern s32 func_800390A4(u8* p);
extern void func_800443A8(PlayerObj*, s8);
extern s32 func_80044328(u8*);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern s32 try_grab_ladder_from_air(u8* obj);
extern s32 try_enter_wall_cling(void* self);
extern s32 try_air_dash(u8* self);
extern void func_8003D120(u8*);
extern void func_8003D344(void* arg0);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_80042770(u8* o);

static inline s32 func_80042770_a(u8* o) {
    if (func_80044328(o)) {
        if (o[0xC9] & 1) {
            func_8003B33C(o, 0x60);
            play_sound(1, 7, o);
            player_spawn_visual(1, 0x11, 0, (s32)o);
            o[5] = 0x35;
        } else {
            func_8003B33C(o, 0x5B);
            play_sound(1, 8, o);
            o[5] = 0x31;
        }
        o[6] = 0;
        func_80042770(o);
        return 1;
    }
    return 0;
}

void func_80042770(u8* o) {
    u8* p;
    s8 saved;
    s32 t;

    if (((s8*)o)[2] != 0 && ((s8*)o)[0xD3] == 0 && ((s8*)o)[0x93] == 3 &&
        (*(u16*)(o + 0x80) & 0x20) && ((s8*)o)[0xA6] == 0) {
        t = get_weapon_energy_cost(o, 3);
        if (*(s16*)(o + 0xAE) >= t) {
            p = player_spawn_weapon(1, 0x2B, 0, o);
            if (p != 0) {
                *(s16*)(o + 0xAE) -= get_weapon_energy_cost(o, 3);
                p[0x99] = 0;
            }
        }
    }
    if (func_800390A4(o)) {
        return;
    }
    if (((s8*)o)[6] == 0) {
        if (((s8*)o)[5] == 0x31) {
            func_800443A8(o, 0x1B);
        }
        o[6]++;
    } else {
        animate_object(o);
        if (((s8*)o)[5] == 0x35) {
            func_800443A8(o, 0x20);
        }
    }
    if (((s8*)o)[0xD3] != 0) {
        *(s32*)(o + 0x24) = 0;
    }
    if (o[0x89] & 4) {
        *(s32*)(o + 0x24) = 0;
    }
    if (!(*(u16*)(o + 0x7C) & 0x80)) {
        *(s32*)(o + 0x24) = 0;
    }
    if (((s8*)o)[0x8E] != 0 && ((s8*)o)[0x46] == 0) {
        o[0x8E] = 0;
    }
    if (func_80042770_a(o)) {
        return;
    }
    saved = ((s8*)o)[0x8E];
    o[0x8E] = 0;
    if (o[0x45] & 0x40) {
        if (func_80042770_a(o)) {
            return;
        }
    }
    if (((s8*)o)[0x8B] == 0) {
        if (try_grab_ladder_from_air(o)) {
            return;
        }
        if (try_enter_wall_cling(o)) {
            return;
        }
        if (try_air_dash(o)) {
            return;
        }
    } else {
        o[0x8B]--;
    }
    o[0x8E] = saved;
    func_8003D120(o);
    func_8003D344(o);
    if (*(s32*)(o + 0x24) > 0) {
        return;
    }
    if (((s8*)o)[0x8E] != 0) {
        if (((s8*)o)[5] == 0x31) {
            o[5] = 0x32;
        } else {
            o[5] = 0x36;
        }
        o[6] = 1;
    } else {
        player_set_animation_frame(o, 0xB, 5);
        o[0x8A] = 0;
        o[5] = 7;
        o[6] = 0;
    }
    ((s8*)o)[0x67] = -1;
}

extern s32 get_weapon_energy_cost(void*, s8);
extern s32 func_800390A4(u8* p);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);
extern void func_800443E4(u8* a0, s8 a1);
extern void player_enter_land(PlayerObj* arg0);
extern void func_800443A8(PlayerObj*, s8);
extern s32 func_80044138(u8*);
extern s32 func_80044328(u8*);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern s32 try_grab_ladder_from_air(u8* obj);
extern s32 try_enter_wall_cling(void* self);
extern s32 try_air_dash(u8* self);
extern void func_8003D120(u8*);
extern void func_8003D344(void* arg0);

void func_80042B18(u8* o);

static inline s32 func_80042B18_check(u8* o) {
    if (((s8*)o)[2] == 0) {
        return 0;
    }
    if (((s8*)o)[0xD3] != 0) {
        return 0;
    }
    if (func_80044138(o) != 0) {
        return 1;
    }
    if (func_80044328(o) == 0) {
        return 0;
    }
    if (o[0xC9] & 1) {
        func_8003B33C(o, 0x60);
        play_sound(1, 7, o);
        player_spawn_visual(1, 0x11, 0, (s32)o);
        o[5] = 0x36;
    } else {
        func_8003B33C(o, 0x5B);
        play_sound(1, 8, o);
        o[5] = 0x32;
    }
    o[6] = 0;
    func_80042B18(o);
    return 1;
}

void func_80042B18(u8* o) {
    u8* p;
    s32 t;

    if (((s8*)o)[2] != 0 && ((s8*)o)[0xD3] == 0 && ((s8*)o)[0x93] == 3 &&
        (*(u16*)(o + 0x80) & 0x20) && ((s8*)o)[0xA6] == 0 &&
        get_weapon_energy_cost(o, 3) <= *(s16*)(o + 0xAE)) {
        p = player_spawn_weapon(1, 0x2B, 0, o);
        if (p != 0) {
            *(s16*)(o + 0xAE) -= get_weapon_energy_cost(o, 3);
            p[0x99] = 0;
        }
    }
    if (func_800390A4(o) != 0) {
        return;
    }
    if (o[0x89] & 8) {
        o[0x67] = 0;
        o[0x84] = 0;
        o[0x86] = 0;
        o[0x8C] = 0;
        if (((s8*)o)[0x8E] != 0) {
            if (((s8*)o)[5] == 0x32) {
                s8 s = ((s8*)o)[0x44];

                player_set_animation_frame(o, 0x5C, o[0x45] & 0x1F);
                ((s8*)o)[0x44] = s;
                func_800443E4(o, 0x1C);
                o[5] = 0x30;
                o[6] = 1;
                return;
            }
            o[0x8E] = 0;
        }
        player_enter_land(o);
        return;
    }
    if (((s8*)o)[6] == 0) {
        if (((s8*)o)[5] == 0x32) {
            func_800443A8(o, 0x1B);
        }
        o[6]++;
    } else {
        animate_object(o);
        if (((s8*)o)[5] == 0x36) {
            func_800443A8(o, 0x20);
        }
    }
    if (((s8*)o)[0x8E] != 0 && ((s8*)o)[0x46] == 0) {
        o[0x8E] = 0;
    }
    if (func_80042B18_check(o) != 0) {
        return;
    }
    t = ((s8*)o)[0x8E];
    o[0x8E] = 0;
    if ((o[0x45] & 0x40) && func_80042B18_check(o) != 0) {
        return;
    }
    if (try_grab_ladder_from_air(o) != 0) {
        return;
    }
    if (try_enter_wall_cling(o) != 0) {
        return;
    }
    if (try_air_dash(o) != 0) {
        return;
    }
    ((s8*)o)[0x8E] = t;
    func_8003D120(o);
    func_8003D344(o);
    if (((s8*)o)[0x8E] == 0) {
        player_set_animation_frame(o, 0xB, 5);
        o[5] = 7;
        o[6] = 0;
    }
}

extern s32 get_weapon_energy_cost(void*, s8);
extern s32 player_check_ladder_release(u8*);
extern void func_800443A8(PlayerObj*, s8);
extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);
extern void func_8003B0EC(u8* obj);
void func_80042F00(u8* p);

static inline s32 func_80042F00_land(u8* p) {
    if (func_80044328(p) == 0) {
        return 0;
    }
    func_8003B33C(p, 0x5D);
    play_sound(1, 7, p);
    if (random_byte() & 4) {
        func_8003CF74(p, 8);
    }
    p[0x84] = 0;
    p[0x86] = 0;
    p[0x5] = 0x33;
    p[0x6] = 0;
    func_80042F00(p);
    return 1;
}

void func_80042F00(u8* p) {
    u8* q;

    if (*(s8*)(p + 0x2) != 0 && *(s8*)(p + 0xD3) == 0 &&
        *(s8*)(p + 0x93) == 3 && (*(u16*)(p + 0x80) & 0x20) &&
        *(s8*)(p + 0xA6) == 0 &&
        get_weapon_energy_cost(p, 3) <= *(s16*)(p + 0xAE)) {
        q = player_spawn_weapon(1, 0x2B, 0, p);
        if (q != 0) {
            *(s16*)(p + 0xAE) -= get_weapon_energy_cost(p, 3);
            q[0x99] = 0;
        }
    }
    if (player_check_ladder_release(p) != 0) {
        p[0x8E] = 0;
        return;
    }
    if (*(s8*)(p + 0x6) == 0) {
        p[0x6] = p[0x6] + 1;
    } else {
        animate_object(p);
    }
    func_800443A8(p, 0x1E);
    if (p[0x45] & 0x40) {
        p[0x8E] = 0;
        if (func_80042F00_land(p) != 0) {
            return;
        }
        p[0x8E] = 1;
    }
    if (*(u16*)(p + 0x80) & 2) {
        p[0x15] = 0;
    }
    if (*(u16*)(p + 0x80) & 1) {
        p[0x15] = 0x40;
    }
    if (*(s8*)(p + 0x46) == 0) {
        p[0x8E] = 0;
        player_set_animation_frame(p, 0x1F, 2);
        func_8003B0EC(p);
    }
}

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_enter_land(PlayerObj*);
extern void func_8003A94C(u8*);
extern s32 try_wall_jump(u8*);
extern s32 is_pressing_into_wall(u8*);
extern void func_800443A8(PlayerObj*, s8);
extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_8003D344(void*);
extern void func_8003AEF0(u8*);

void func_800430FC(u8* o);

static inline s32 func_800430FC_sub(u8* o) {
    if (func_80044328(o) == 0) {
        return 0;
    }
    func_8003B33C(o, 0x5E);
    play_sound(1, 7, o);
    if (random_byte() & 4) {
        func_8003CF74(o, 8);
    }
    o[5] = 0x34;
    o[6] = 0;
    func_800430FC(o);
    return 1;
}

void func_800430FC(u8* o) {
    u8* p;
    u8 t;
    s32 v;

    if (((s8*)o)[2] != 0 && ((s8*)o)[0xD3] == 0 && ((s8*)o)[0x93] == 3 &&
        (*(u16*)(o + 0x80) & 0x20) && ((s8*)o)[0xA6] == 0 &&
        get_weapon_energy_cost(o, 3) <= *(s16*)(o + 0xAE)) {
        p = player_spawn_weapon(1, 0x2B, 0, o);
        if (p != 0) {
            *(s16*)(o + 0xAE) -= get_weapon_energy_cost(o, 3);
            p[0x99] = 0;
        }
    }
    t = o[0x89];
    if (t & 8) {
        o[0x8E] = 0;
        player_enter_land(o);
        return;
    }
    v = ((s8*)o)[0xD3] != 0;
    if (!(t & 3)) {
        v = 1;
    }
    if (v) {
        o[0x8E] = 0;
        func_8003A94C(o);
        return;
    }
    if (try_wall_jump(o)) {
        o[0x8E] = 0;
        return;
    }
    if (is_pressing_into_wall(o)) {
        if (((s8*)o)[6] == 0) {
            o[6]++;
        } else {
            animate_object(o);
        }
        func_800443A8(o, 0x1F);
        if (o[0x45] & 0x40) {
            o[0x8E] = 0;
            if (func_800430FC_sub(o)) {
                return;
            }
            o[0x8E] = 1;
        }
        move_object(o);
        func_8003D344(o);
        if (((s8*)o)[0x46] == 0) {
            o[0x8E] = 0;
            func_8003B33C(o, 0xF);
            o[5] = 0xB;
            o[6] = 0;
        }
    } else {
        o[0x8E] = 0;
        func_8003AEF0(o);
    }
}

extern s32 try_air_dash(u8* self);
extern s32 try_enter_wall_cling(void* self);
extern s32 try_grab_ladder_from_air(u8* obj);
extern void func_8003D344(void* arg0);

void func_80043344(u8* obj) {
    Class4Obj* child;

    if (obj[0x89] & 8) {
        func_8003B33C(obj, 0x63);
        obj[0x67] = 0;
        obj[0x84] = 0;
        obj[0x86] = 0;
        obj[0x8C] = 0;
        if (*(s8*)(obj + 0xD3) == 0) {
            child = func_8002D27C();
            if (child != 0) {
                child->base.active = 1;
                child->base.id = 0x3F;
                child->base.unk2 = 0;
                child->ext.class4_main_5.unk14 = obj[0x14];
                if (obj[0x15] == 0) {
                    child->base.x_pos.i.hi = *(s16*)(obj + 0xA) - 8;
                } else {
                    child->base.x_pos.i.hi = *(s16*)(obj + 0xA) + 8;
                }
                child->base.y_pos.i.hi = *(s16*)(obj + 0xE) + 0x18;
            }
        }
        obj[6]++;
        return;
    }
    obj[0x8E] = 0;
    if (try_grab_ladder_from_air(obj) == 0 && try_enter_wall_cling(obj) == 0 &&
        try_air_dash(obj) == 0) {
        obj[0x8E] = 1;
        *(s32*)(obj + 0x20) = 0;
        if (*(s8*)(obj + 0xD3) == 0) {
            if (*(u16*)(obj + 0x7C) & 2) {
                *(s32*)(obj + 0x20) = 0xFFFE8000;
            }
            if (*(u16*)(obj + 0x7C) & 1) {
                *(s32*)(obj + 0x20) = 0x18000;
            }
        }
        apply_object_motion(obj);
        func_8003D344(obj);
    }
}

extern s32 player_check_dash_jump(PlayerObj* arg0);
extern s32 func_80041C80(u8* p);
extern s32 func_80044228(u8* p);
extern s32 try_fire_special_weapon(u8* p);
extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_80042090(u8*);
extern s32 try_enter_ladder(u8* arg0);
extern s32 check_crouch_input(u8* arg0);
extern s32 func_800395E8(u8* arg0);
extern void func_8003A7E4(PlayerObj* arg0);
extern void func_8003B1A8(u8* a0);
extern void func_8003A418(u8* a0);
extern void player_enter_idle(u8* arg0);

static inline s32 func_800434A4_probe(u8* p) {
    if (*(s8*)(p + 2) != 0 && *(s8*)(p + 0xD3) == 0) {
        p[0x156] = 1;
        if (func_80041C80(p) != 0) {
            return 1;
        }
        if (func_80044228(p) != 0) {
            return 1;
        }
        if (try_fire_special_weapon(p) != 0) {
            return 1;
        }
        p[0x156] = 0;
    }
    return 0;
}

static inline s32 func_800434A4_reset(u8* p) {
    if (func_80044328(p) == 0) {
        return 0;
    }
    func_8003B33C(p, 0x58);
    play_sound(1, 7, p);
    if (random_byte() & 4) {
        func_8003CF74(p, 3);
    }
    p[0x84] = 0;
    p[0x86] = 0;
    p[5] = 0x30;
    p[6] = 0;
    func_80042090(p);
    return 1;
}

static inline s32 func_800434A4_check(u8* p) {
    if (try_enter_ladder(p) != 0) {
        return 1;
    }
    if (check_crouch_input(p) != 0) {
        return 1;
    }
    if (func_800395E8(p) != 0) {
        func_8003A7E4(p);
        return 1;
    }
    return 0;
}

void func_800434A4(u8* p) {
    if (*(s8*)(p + 0xD3) == 0) {
        p[0x8E] = 0;
        if (player_check_dash_jump(p) != 0) {
            return;
        }
        if (p[0x45] & 0x40) {
            if (func_800434A4_probe(p) != 0) {
                return;
            }
            if (func_800434A4_reset(p) != 0) {
                return;
            }
            if (func_800434A4_check(p) != 0) {
                return;
            }
        }
        p[0x8E] = 1;
    }
    if (*(s8*)(p + 0x46) == 0) {
        p[0x8E] = 0;
        if (D_800D1C0F != 0) {
            func_8003B1A8(p);
            return;
        }
        if (*(s8*)(p + 0xD0) != 0) {
            func_8003A418(p);
            return;
        }
        player_enter_idle(p);
    }
}

extern u8* find_free_visual_obj(void);
extern u8* func_8002D078();
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2, u8* arg3);
extern void func_8003AA4C(u8* arg0);

void func_80043678(u8* obj) {
    VisualObj* p;
    u8* q;
    u8* b;
    s32 i;
    s32 off;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) & 0x80) {
        obj[0x45] = 0;
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x21;
            p->base.id = 3;
            p->base.unk2 = 0xD;
            p->ext.visual_main_10.unk14 = obj[0x14];
            b = D_1F80001C.bytes;
            off = *(s32*)(b + 0x18);
            p->ext.visual_main_10.unk30 = D_8007B3D8;
            p->ext.visual_main_10.unk40 = 0;
            p->ext.visual_main_10.unk42 = 0x7843;
            p->ext.visual_main_10.unk16 = 0;
            p->ext.visual_main_10.unk3C = b + off;
            p->base.x_pos.val = *(s32*)(obj + 0x8);
            p->base.y_pos.val = *(s32*)(obj + 0xC);
            p->ext.visual_main_10.unk15 = obj[0x15];
            load_buffered_palette(0x54, 0x13, 1, p);
        }
    }
    if (obj[0x45] & 0x40) {
        obj[0x45] = 0;
        i = 0;
        do {
            q = func_8002D078();
            if (q != 0) {
                q[0] = 0x21;
                q[1] = 0x2A;
                q[2] = i;
                q[0x14] = obj[0x14];
            }
            i++;
        } while ((u32)i < 9);
        play_sound(1, 0x11, obj);
    }
    if (*(s8*)(obj + 0x46) == 0) {
        obj[0x93] = 0;
        obj[0x8E] = 0;
        if (*(s8*)(obj + 0xD3) == 0 && *(s8*)(obj + 0x14B) != -1) {
            obj[0x7A] = 0;
        }
        func_8003AA4C(obj);
    }
}

extern s32 func_80041C80(u8* p);
extern s32 func_80044228(u8* p);
extern s32 try_fire_special_weapon(u8* p);

s32 func_800437FC(u8* p) {
    if (((s8*)p)[2] == 0) {
        return 0;
    }
    if (((s8*)p)[0xD3] != 0) {
        return 0;
    }
    p[0x156] = 1;
    if (func_80041C80(p) != 0) {
        return 1;
    }
    if (func_80044228(p) != 0) {
        return 1;
    }
    if (try_fire_special_weapon(p) != 0) {
        return 1;
    }
    p[0x156] = 0;
    return 0;
}

extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_80042090(u8*);

s32 func_8004387C(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, 0x58);
    play_sound(1, 7, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 3);
    }
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[5] = 0x30;
    arg0[6] = 0;
    func_80042090(arg0);
    return 1;
}

extern s32 func_80044328(u8*);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void func_80042770(u8*);

s32 func_80043904(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    if (arg0[0xC9] & 1) {
        func_8003B33C(arg0, 0x60);
        play_sound(1, 7, arg0);
        player_spawn_visual(1, 0x11, 0, (s32)arg0);
        arg0[5] = 0x35;
    } else {
        func_8003B33C(arg0, 0x5B);
        play_sound(1, 8, arg0);
        arg0[5] = 0x31;
    }
    arg0[6] = 0;
    func_80042770(arg0);
    return 1;
}

extern s32 func_80044138(u8*);
extern s32 func_80044328(u8*);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void func_80042B18(u8*);

s32 func_800439A8(u8* arg0) {
    if (((s8*)arg0)[2] == 0) {
        return 0;
    }
    if (((s8*)arg0)[0xD3] != 0) {
        return 0;
    }
    if (func_80044138(arg0) != 0) {
        return 1;
    }
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    if (arg0[0xC9] & 1) {
        func_8003B33C(arg0, 0x60);
        play_sound(1, 7, arg0);
        player_spawn_visual(1, 0x11, 0, (s32)arg0);
        arg0[5] = 0x36;
    } else {
        func_8003B33C(arg0, 0x5B);
        play_sound(1, 8, arg0);
        arg0[5] = 0x32;
    }
    arg0[6] = 0;
    func_80042B18(arg0);
    return 1;
}

extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_80042F00(u8*);

s32 func_80043A80(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, 0x5D);
    play_sound(1, 7, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 8);
    }
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[5] = 0x33;
    arg0[6] = 0;
    func_80042F00(arg0);
    return 1;
}

extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_800430FC(u8*);

s32 func_80043B08(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, 0x5E);
    play_sound(1, 7, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 8);
    }
    arg0[5] = 0x34;
    arg0[6] = 0;
    func_800430FC(arg0);
    return 1;
}

extern s32 get_weapon_energy_cost(void*, s8);

s32 func_80043B88(u8* arg0) {
    u8* p;
    s32 cost;

    if (*(s8*)(arg0 + 2) == 0) {
        return 0;
    }
    if (*(s8*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(arg0 + 0x93) != 3) {
        return 0;
    }
    if (!(*(u16*)(arg0 + 0x80) & 0x20)) {
        return 0;
    }
    if (*(s8*)(arg0 + 0xA6) != 0) {
        return 0;
    }
    cost = get_weapon_energy_cost(arg0, 3);
    if (*(s16*)(arg0 + 0xAE) < cost) {
        return 0;
    }
    p = player_spawn_weapon(1, 0x2B, 0, arg0);
    if (p != 0) {
        *(s16*)(arg0 + 0xAE) -= get_weapon_energy_cost(arg0, 3);
        p[0x99] = 0;
    }
    return 0;
}

extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern void func_80042304(u8*);

s32 func_80043C64(u8* arg0) {
    if (!(*(u16*)(arg0 + 0x7C) & 8)) {
        return 0;
    }
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, 0x69);
    play_sound(1, 7, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 3);
    }
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[5] = 0x3C;
    arg0[6] = 0;
    func_80042304(arg0);
    return 1;
}

extern void func_8003CF74(u8*, s32);
extern void func_8003D120(u8*);

s32 func_80043D04(u8* arg0) {
    if (!(arg0[0xC9] & 1)) {
        return 0;
    }
    if (!(*(u16*)(arg0 + 0x80) & 0x80)) {
        return 0;
    }
    func_8003B33C(arg0, 0x5F);
    play_sound(1, 1, arg0);
    func_8003CF74(arg0, 7);
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x28) = 0;
    arg0[0x84] = 0;
    arg0[0x86] = 6;
    arg0[0x8C] = 0;
    *(s32*)(arg0 + 0x24) = *(s32*)(arg0 + 0x108);
    *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x110);
    func_8003D120(arg0);
    arg0[5] = 6;
    arg0[6] = 0;
    return 1;
}

extern void func_8003AA4C(u8* arg0);

void func_80043DBC(u8* obj) {
    if (((s8*)obj)[6] == 0) {
        player_spawn_weapon(1, 0x21, 0, obj);
        obj[6]++;
    } else {
        animate_object(obj);
    }
    if (((s8*)obj)[0x46] == 0) {
        func_8003AA4C(obj);
    }
}

#define D_800FA778_ovl09 D_80074D7C

#define func_800EF37C_ovl09 func_80043E30
#include "shared/mains/func_800EF37C_ovl09.c"
#include "mmx5/player.h"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

void func_80043E78(u8* obj) {
    animate_object(obj);
    if (((s8*)obj)[6] != 0) {
        obj[0x4F]++;
    }
    if (obj[0x4B] == 0xFF && !(*(u16*)(obj + 0x7C) & 0x10)) {
        obj[0x4B] = obj[0x4F];
    }
    D_80074D88[((s8*)obj)[6]](obj);
}

extern u8* func_8002D078();
extern s32 func_80044730(u8* arg0);
extern void player_enter_idle(u8* arg0);

void func_80043F10(u8* obj) {
    s8 state = ((s8*)obj)[6];
    u8* p;

    if (state == 0) {
        p = func_8002D078();
        if (p != 0) {
            p[0] = 0x11;
            p[1] = 0x1D;
        }
        obj[6]++;
    } else if (state == 1) {
        animate_object(obj);
        func_80044730(obj);
    } else if (state == 2) {
        player_enter_idle(obj);
    }
}

extern s32 func_800306E0(u8* obj);
extern void func_8003A874(u8* obj);
extern void func_800443A8(PlayerObj* obj, s8 arg1);

void func_80043FA4(u8* obj) {
    s32 v;

    func_80043B88(obj);
    if (((s8*)obj)[6] == 0) {
        obj[6]++;
    } else {
        animate_object(obj);
        func_800443A8(obj, (obj[0x45] & 0x7F) + 0x26);
    }
    if (*(u16*)(obj + 0x80) & 2) {
        obj[0x15] = 0;
    }
    if (*(u16*)(obj + 0x80) & 1) {
        obj[0x15] = 0x40;
    }
    if (((s8*)obj)[0xD3] == 0) {
        obj[0x8E] = 0;
        if (*(u16*)(obj + 0x80) & 0x80) {
            func_8003A874(obj);
            return;
        }
        obj[0x8E] = 1;
    }
    if (((s8*)obj)[0x46] == 0) {
        obj[0x8E] = 0;
        v = func_800306E0(obj);
        if (v == 0x2E) {
            v = 0x1B;
        } else {
            v = 0x1C;
        }
        obj[5] = v;
        obj[6] = 1;
    }
}

extern void func_8003A94C(u8*);

void update_f_splasher(PlayerObj* obj) {
    if ((s8)obj->unkD3 != 0) {
        func_8003A94C((u8*)obj);
        return;
    }
    animate_object(obj);
    D_80074D64[obj->action_step](obj);
    if (obj->action != 0x37 && obj->unk14B != -1) {
        obj->no_damage = 0;
    }
}

extern void func_8003CF74(u8*, s32);
extern void func_80043E30(X4_Obj*);

s32 func_80044138(u8* obj) {
    if (!(obj[0xC9] & 8)) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x7C) & 8)) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x80) & 0x10)) {
        return 0;
    }
    if (*(s8*)(obj + 0x8E) != 0) {
        return 0;
    }
    obj[0x156] = 1;
    obj[0x8E] = 1;
    obj[0xCB] = 0;
    obj[0x8C] = 0;
    func_8003B33C(obj, 0x62);
    func_8003CF74(obj, 5);
    play_sound(1, 0x12, obj);
    if (*(u16*)(obj + 0x7C) & 2) {
        obj[0x15] = 0;
    }
    if (*(u16*)(obj + 0x7C) & 1) {
        obj[0x15] = 0x40;
    }
    obj[5] = 0x38;
    obj[6] = 0;
    func_80043E30((X4_Obj*)obj);
    return 1;
}

extern void player_clear_dash(PlayerObj*);
extern void func_8003CF74(u8*, s32);
extern void func_80043E78(u8*);

s32 func_80044228(u8* arg0) {
    if (!(arg0[0xC9] & 0x10) || !(*(u16*)(arg0 + 0x7C) & 4) ||
        !(*(u16*)(arg0 + 0x80) & 0x10)) {
        return 0;
    }
    if (*(s8*)(arg0 + 0x8E) != 0) {
        return 0;
    }
    arg0[0x156] = 1;
    arg0[0x8E] = 1;
    arg0[0xCB] = 0;
    arg0[0x8C] = 0;
    player_clear_dash(arg0);
    func_8003B33C(arg0, 0x65);
    func_8003CF74(arg0, 9);
    play_sound(1, 0x10, arg0);
    arg0[5] = 0x39;
    arg0[0x67] = 1;
    arg0[0x7A] = 1;
    arg0[6] = 0;
    *(s8*)(arg0 + 0x4B) = -1;
    arg0[0x4C] = 4;
    arg0[0x4D] = 0xA;
    arg0[0x4E] = 2;
    arg0[0x4F] = 0;
    func_80043E78(arg0);
    return 1;
}

void func_80044390(u8* arg0);

s32 func_80044328(u8* arg0) {
    if (*(signed char*)(arg0 + 0x2) == 0) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (!(*(u16*)(arg0 + 0x80) & 0x10)) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0x8E) != 0) {
        return 0;
    }
    func_80044390(arg0);
    return 1;
}

void func_80044390(u8* o) {
    o[0x156] = 1;
    o[0x8E] = 1;
    o[0xCB] = 0;
    o[0x8C] = 0;
}

void func_800443E4(u8* a0, s8 a1);

void func_800443A8(PlayerObj* a0, s8 a1) {
    if (a0->unk45 & 0x80) {
        *(u8*)&a0->unk45 = *(u8*)&a0->unk45 & 0x7F;
        func_800443E4(a0, a1);
    }
}

extern u8* func_8002D078();

void func_800443E4(u8* a0, s8 a1) {
    u8* p = func_8002D078();
    if (p != 0) {
        p[0] = 1;
        p[1] = a1;
        p[2] = a0[0xCB];
        p[0x14] = a0[0x14];
        *(s32*)(p + 0x84) = a0[0x17];
        p[0x15] = a0[0x15];
    }
}
