#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/weapon.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/player.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EC4C0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK player_nova_strike_hit_wall();

void player_nova_strike_windup(PlayerObj* arg0) {
    player_nova_strike_hit_wall();
    if (arg0->unk45 & 0x80) {
        arg0->unk45 = 0;
        *(u8*)&arg0->action_step = (u8)(*(u8*)&arg0->action_step + 1);
        return;
    }
    apply_object_motion(arg0);
}
#undef M2C_UNK
#undef M2C_FIELD

extern s32 player_nova_strike_hit_wall(PlayerObj* obj);
extern void func_8003AA4C();
extern void func_8003CEDC(u8* arg0, s32 arg1);

void func_80040D24(u8* obj) {
    if (player_nova_strike_hit_wall(obj) != 0 && (obj[0x45] & 0x40)) {
        if (*(s8*)(obj + 0xD3) == 0) {
            obj[0x7A] = 0;
        }
        obj[0xF3] = 0;
        D_800D1C1C = 0;
        func_8003AA4C(obj);
        return;
    }
    if (obj[0x45] & 0x20) {
        obj[0x45] = 0;
        player_spawn_weapon(1, 0x16, 0, 0);
        func_8003CEDC(obj, 0x49);
        play_sound(1, 5, obj);
        play_sound(0, 0x20, obj);
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = 0x80000;
        } else {
            *(s32*)(obj + 0x20) = 0xFFF80000;
        }
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[6]++;
    }
}

extern s32 player_nova_strike_hit_wall(PlayerObj* obj);
extern void refresh_player_palette();
extern void func_8003AA4C();

void func_80040E14(u8* obj) {
    s32 f;
    u8 t;

    f = player_nova_strike_hit_wall(obj) != 0;
    t = obj[0xF4];
    if (t == 0) {
        f = 1;
    }
    if (f) {
        if (*(s8*)(obj + 0xD3) == 0) {
            obj[0x7A] = 0;
        }
        obj[0xF3] = 0;
        D_800D1C1C = 0;
        refresh_player_palette(obj);
        func_8003AA4C(obj);
    } else {
        obj[0xF4] = t - 1;
        move_object(obj);
    }
}

s32 player_nova_strike_hit_wall(PlayerObj* a0) {
    s32 m;

    if (a0->unk89 & 4) {
        a0->unk24 = 0;
        a0->unk2C = 0;
    }
    m = 2;
    if (a0->facing != 0) {
        m = 1;
    }
    if (a0->unk89 & m) {
        a0->unk20 = 0;
        a0->unk28 = 0;
        return 1;
    }
    return 0;
}

void func_80040EF0(u8* p) {
    if (*(s8*)(p + 0x45) != 0) {
        p[0x45] &= 0x7F;
        if (*(s32*)(p + 0x20) != 0) {
            *(s32*)(p + 0x28) = -0x2000;
        }
        *(s32*)(p + 0x24) = 0x2C000;
        *(s32*)(p + 0x2C) = *(s32*)(p + 0x110);
        p[6]++;
    }
}

extern void func_800392E4();
#define D_800EEBA0_ovl00 func_80040F44
#define func_8002D720 func_800392E4
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void func_800392E4();
#define D_800EEBA0_ovl00 func_80040F64
#define func_8002D720 func_800392E4
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void player_enter_land(void);
extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_80040F84(u8* obj) {
    if (obj[0x89] & 8) {
        player_enter_land();
        return;
    }
    apply_object_motion(obj);
    if (*(signed char*)(obj + 0x46) == 0) {
        player_set_animation_shooting(obj, 0xB);
        obj[5] = 7;
        obj[6] = 0;
    }
}

void func_80040FF4(u8* p) {
    if (*(s8*)(p + 0x46) == 0) {
        func_8003B33C(p, 0xAA);
        p[6]++;
    }
}

extern s32 func_8004111C(u8* a0);
extern s32 func_8003FE6C(u8* a0);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_8004103C(u8* a0) {
    s32 n;

    if (func_8004111C(a0) == 0) {
        n = func_8003FE6C(a0);
        if (n != 0) {
            a0[6] = n + 1;
            player_set_animation_frame(a0, n + 0xAA, ((s8*)a0)[0x45]);
        }
    }
}

extern s32 func_8004111C(u8* a0);
extern s32 func_8003FE6C(u8* a0);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_80041090(u8* a0) {
    s32 n;

    if (func_8004111C(a0) == 0) {
        n = func_8003FE6C(a0);
        if (n != 0) {
            if (n != ((s8*)a0)[6] - 1) {
                a0[6] = n + 1;
                player_set_animation_frame(a0, n + 0xAA, ((s8*)a0)[0x45]);
            } else {
                move_object(a0);
            }
        } else {
            func_8003B33C(a0, 0xAA);
            a0[6] = 1;
        }
    }
}

#define func_80040B6C func_8004111C
#include "shared/player/func_80040B6C.c"
#undef func_80040B6C

void func_8004116C(u8* obj) {
    if ((u8)++obj[0xF4] < 51) {
        return;
    }
    if (obj[0x17] > 0xB0) {
        func_8003B33C(obj, 0xB2);
    } else {
        func_8003B33C(obj, 0xAF);
    }
    obj[0xF4] = random_byte() % 3 + 3;
    obj[7] = 0;
    obj[6]++;
    D_800E9548 = 0;
    play_sound(1, 0x1C, obj);
}

void func_80041238(u8* obj) {
    if (--obj[0xF4] == 0) {
        obj[0xF4] = random_byte() % 3 + 3;
        player_spawn_weapon(1, 0x31, D_800E9548, 0);
        D_800E9548 ^= 1;
    }
    if (++((s8*)obj)[7] >= 0x79) {
        obj[6]++;
        if (obj[0x17] >= 0xB1) {
            func_8003B33C(obj, 0xB3);
        } else {
            func_8003B33C(obj, 0xB0);
        }
    }
}

extern void func_8003CD08(u8* obj);

void func_80041330(u8* obj) {
    if (*(s8*)(obj + 0x46) == 0) {
        if (*(s8*)(obj + 0xD0) == 0) {
            obj[0x7A] = 0;
            D_800D1C1C = 0;
        }
        obj[0xF3] = 0;
        func_8003CD08(obj);
        obj[6]++;
    }
}

#define animate_object refresh_player_palette
#define move_object func_8003AA4C
#define func_800EF574_ovl09 func_80041394
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
#undef animate_object
#undef move_object

void func_800413C0(u8* a0) {
    if (*(s8*)(a0 + 0x45) == 2) {
        play_sound(1, 0xE, a0);
        *(s8*)(a0 + 0x45) = 0;
    }
    if (*(s8*)(a0 + 0x45) != 0) {
        a0[0xF4]++;
    }
    if (a0[0xF4] >= 0x33) {
        play_sound(1, 0xF, a0);
        func_8003B33C(a0, 0xB5);
        a0[0xF4] = 0;
        a0[6]++;
    }
}

void func_8004145C(u8* a0) {
    if (*(s8*)(a0 + 0x45) != 0) {
        a0[0xF4]++;
    }
    if (*(s8*)(a0 + 0x45) & 0x80) {
        a0[0x45] &= 0x7F;
        player_spawn_weapon(1, 0x2F, 0, 0);
    }
    if (a0[0xF4] >= 0x79) {
        a0[6]++;
        func_8003B33C(a0, 0xB6);
    }
}

extern void player_clear_attack(PlayerObj*);

s32 try_start_f_splasher(u8* obj) {
    u16 flags;
    s32 v;

    if (*(s8*)(obj + 0x8E) != 0) {
        return 0;
    }
    if (!(obj[0xC9] & 4)) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x7C) & 0x10F)) {
        return 0;
    }
    func_8003B33C(obj, 0x12);
    play_sound(1, 0xF, obj);
    flags = *(u16*)(obj + 0x7C);
    *(s32*)(obj + 0x28) = *(s32*)(obj + 0x11C);
    if (flags & 4) {
        *(s32*)(obj + 0x24) = *(s32*)(obj + 0x118) / 4;
    } else if (flags & 8) {
        *(s32*)(obj + 0x24) = -(*(s32*)(obj + 0x118) / 4);
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    *(s32*)(obj + 0x2C) = 0;
    *(s8*)(obj + 0x84) = -1;
    obj[0x85] = 0x12;
    obj[0x86] = 3;
    player_clear_attack(obj);
    v = 0x37;
    obj[5] = v;
    obj[6] = 0;
    v = *(s8*)(obj + 0x14B);
    if (v == -1) {
        obj[0x7A] = 1;
    } else {
        obj[0x7A] = 2;
    }
    obj[0x156] = 1;
    return 1;
}

extern s32 player_check_dash_jump_walk(u8* arg0);
extern s32 check_crouch_input(u8* arg0);
extern void player_enter_idle(u8* arg0);
extern void player_clear_dash(PlayerObj*);
extern void player_spawn_dash_dust(PlayerObj* obj);

void func_80041628(u8* obj) {
    s32 mask;
    s32 done;
    s32 lim;
    u8 t;

    mask = 2;
    if (obj[0x15] != 0) {
        mask = 1;
    }
    if (obj[0x89] & mask) {
        done = 1;
    } else {
        apply_object_motion(obj);
        if (obj[0x15] != 0) {
            if (*(s32*)(obj + 0x20) < *(s32*)(obj + 0x118)) {
                *(s32*)(obj + 0x20) = *(s32*)(obj + 0x118);
            }
        } else {
            lim = -*(s32*)(obj + 0x118);
            if (lim < *(s32*)(obj + 0x20)) {
                *(s32*)(obj + 0x20) = lim;
            }
        }
        done = --((s8*)obj)[0x85] == 0;
    }
    if (done) {
        if (obj[0x89] & 8) {
            obj[0x67] = 0;
            player_clear_dash(obj);
            player_enter_idle(obj);
            if (player_check_dash_jump_walk(obj) == 0) {
                check_crouch_input(obj);
            }
        } else {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x24) = 0;
            ((s8*)obj)[0x67] = -1;
            obj[0x84] = 0;
            ((s8*)obj)[0x8C] = -1;
            *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
            func_8003B33C(obj, 0x13);
            obj[6] = 3;
        }
    } else {
        t = obj[0x45];
        if (t & 0x40) {
            obj[0x45] = t & 0x3F;
            player_spawn_dash_dust(obj);
        }
    }
}

extern s32 func_80044328(u8*);
extern s32 func_800306E0(u8*);
extern void func_8003CF74(u8*, s32);
extern void player_clear_dash(PlayerObj*);
extern void func_800443A8(PlayerObj*, s8);
extern void func_8003A874(u8*);

s32 func_80041774(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, 0x6A);
    play_sound(1, 7, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 8);
    }
    player_clear_dash(arg0);
    arg0[5] = 0x3D;
    arg0[6] = 0;
    func_80043B88(arg0);
    if (*(s8*)(arg0 + 6) == 0) {
        arg0[6]++;
    } else {
        animate_object(arg0);
        func_800443A8(arg0, (arg0[0x45] & 0x7F) + 0x26);
    }
    if (*(u16*)(arg0 + 0x80) & 2) {
        arg0[0x15] = 0;
    }
    if (*(u16*)(arg0 + 0x80) & 1) {
        arg0[0x15] = 0x40;
    }
    if (*(s8*)(arg0 + 0xD3) == 0) {
        arg0[0x8E] = 0;
        if (*(u16*)(arg0 + 0x80) & 0x80) {
            func_8003A874(arg0);
            return 1;
        }
        arg0[0x8E] = 1;
    }
    if (*(s8*)(arg0 + 0x46) == 0) {
        arg0[0x8E] = 0;
        if (func_800306E0(arg0) == 0x2E) {
            arg0[5] = 0x1B;
        } else {
            arg0[5] = 0x1C;
        }
        arg0[6] = 1;
    }
    return 1;
}

extern s32 func_80044328(u8*);
extern s32 func_800306E0(u8*);
extern s32 func_8003A134(u8*, s32);
extern void func_8003CF74(u8*, s32);
extern void player_clear_dash(PlayerObj*);
extern void func_800443A8(PlayerObj*, s8);
extern void func_8003A874(u8*);

s32 func_800418DC(u8* arg0) {
    if (func_80044328(arg0) == 0) {
        return 0;
    }
    func_8003B33C(arg0, func_8003A134(arg0, func_800306E0(arg0) & 0xFF) + 0x6B);
    play_sound(1, 8, arg0);
    if (random_byte() & 4) {
        func_8003CF74(arg0, 8);
    }
    player_clear_dash(arg0);
    arg0[5] = 0x3D;
    arg0[6] = 0;
    func_80043B88(arg0);
    if (*(s8*)(arg0 + 6) == 0) {
        arg0[6]++;
    } else {
        animate_object(arg0);
        func_800443A8(arg0, (arg0[0x45] & 0x7F) + 0x26);
    }
    if (*(u16*)(arg0 + 0x80) & 2) {
        arg0[0x15] = 0;
    }
    if (*(u16*)(arg0 + 0x80) & 1) {
        arg0[0x15] = 0x40;
    }
    if (*(s8*)(arg0 + 0xD3) == 0) {
        arg0[0x8E] = 0;
        if (*(u16*)(arg0 + 0x80) & 0x80) {
            func_8003A874(arg0);
            return 1;
        }
        arg0[0x8E] = 1;
    }
    if (*(s8*)(arg0 + 0x46) == 0) {
        arg0[0x8E] = 0;
        if (func_800306E0(arg0) == 0x2E) {
            arg0[5] = 0x1B;
        } else {
            arg0[5] = 0x1C;
        }
        arg0[6] = 1;
    }
    return 1;
}

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(PlayerObj*);
extern void func_8003CF74(u8*, s32);
extern void func_80041EF8(u8* obj);

s32 func_80041A54(u8* o) {
    s8 st;

    if (((s8*)o)[2] == 0) {
        return 0;
    }
    if (((s8*)o)[0xD3] != 0) {
        return 0;
    }
    if (((s8*)o)[0x93] == 3 && ((s8*)o)[0xA6] == 0) {
        s32 r = get_weapon_energy_cost(o, 3);
        if (*(s16*)(o + 0xAE) >= r) {
            return 0;
        }
    }
    if (!(*(u16*)(o + 0x80) & 0x20)) {
        return 0;
    }
    st = ((s8*)o)[0x93];
    if (st == 2) {
        return 0;
    }
    if (((s8*)o)[0x8E] != 0) {
        return 0;
    }
    if (g_zbuster_unlocked == 0) {
        return 0;
    }
    if (st == 1) {
        return 0;
    }
    o[0x8E] = 1;
    o[0xCB] = 0;
    player_clear_dash(o);
    func_8003B33C(o, 0x6E);
    if (random_byte() & 4) {
        func_8003CF74(o, 9);
    }
    *(s32*)(o + 0x20) = 0;
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x24) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[5] = 0x3E;
    o[6] = 0;
    func_80041EF8(o);
    return 1;
}

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(PlayerObj*);
extern void stop_sound(u8, u8);
extern void func_80043DBC(u8* obj);

s32 try_fire_special_weapon(u8* obj) {
    if (*(s8*)(obj + 0x93) != 1) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x80) & 0x20)) {
        return 0;
    }
    if (*(s8*)(obj + 0xA6) != 0) {
        return 0;
    }
    if (*(s8*)(obj + 0x99) != 0) {
        return 0;
    }
    if (get_weapon_energy_cost(obj, 1) > *(s16*)(obj + 0xAA)) {
        return 0;
    }
    player_clear_dash(obj);
    func_8003B33C(obj, 0x64);
    stop_sound(0xFF, 0);
    play_sound(1, 0x13, obj);
    obj[5] = 0x3F;
    obj[6] = 0;
    *(s16*)(obj + 0xAA) -= get_weapon_energy_cost(obj, 1);
    func_80043DBC(obj);
    obj[0x98]++;
    obj[0x99]++;
    return 1;
}

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(PlayerObj*);
extern void func_8003CF74(u8*, s32);
extern void refresh_player_palette();
extern void func_80043678(u8* obj);

#if VERSION < VER_US
#define DASH_SOUND 0xA
#else
#define DASH_SOUND 0x7
#endif

s32 func_80041C80(u8* obj) {
    u16 flags;
    s32 go;
    s32 t;
    s32 m;

    if (!(obj[0xC9] & 0x20)) {
        return 0;
    }
    if (*(s8*)(obj + 0xA6) == 0) {
        t = get_weapon_energy_cost(obj, 2);
        if (*(s16*)(obj + 0xAC) < t) {
            return 0;
        }
        if (*(s8*)(obj + 0x8E) != 0) {
            return 0;
        }
        flags = *(u16*)(obj + 0x80);
        m = flags & 0x40;
        go = m != 0;
        if (*(s8*)(obj + 0x93) == 2 && (flags & 0x20)) {
            go = 1;
        }
        if (go != 0) {
            obj[0x93] = 2;
            obj[0x156] = 1;
            obj[0x8E] = 1;
            obj[0xCB] = 0;
            obj[0x8C] = 0;
            player_clear_dash(obj);
            func_8003B33C(obj, 0x67);
            func_8003CF74(obj, DASH_SOUND);
            obj[0x61] = 0;
            obj[0xA4] = 0;
            refresh_player_palette(obj);
            obj[0x67] = 1;
            obj[0x7A] = 1;
            *(s16*)(obj + 0xAC) =
                *(u16*)(obj + 0xAC) - get_weapon_energy_cost(obj, 2);
            obj[0x5] = 0x3A;
            obj[0x6] = 0;
            func_80043678(obj);
            return 1;
        }
    }
    return 0;
}
#undef DASH_SOUND

extern void player_clear_dash(PlayerObj*);
extern void func_8003CF74(u8*, s32);
extern void func_80043F10(u8* obj);
#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

s32 func_80041DB0(u8* obj) {
    u16 flags;

    if (*(s8*)(obj + 0x2) == 0) {
        return 0;
    }
    if (*(s8*)(obj + 0xD3) != 0) {
        return 0;
    }
    if (!(obj[0xC9] & 0x80)) {
        return 0;
    }
    if (!(*(u16*)(obj + 0x80) & 0x10)) {
        return 0;
    }
    if (*(s8*)(obj + 0x8E) != 0) {
        return 0;
    }
    flags = *(u16*)(obj + 0x7C);
    if (flags & 2) {
        obj[0x15] = 0;
    } else if (flags & 1) {
        obj[0x15] = 0x40;
    }
    player_clear_dash(obj);
    if (*(s8*)(obj + 0x5C) <
        (s8)(D_800D1C00_as_D1C00.unk47[*(s8*)(obj + 0x2)] / 3)) {
        func_8003B33C(obj, 6);
    } else {
        func_8003B33C(obj, 5);
    }
    play_sound(1, 0x14, obj);
    func_8003CF74(obj, 9);
    obj[0x5] = 0x3B;
    obj[0x6] = 0;
    func_80043F10(obj);
    obj[0x156] = 1;
    return 1;
}
#undef D_800D1C00_as_D1C00

extern u8* find_free_visual_obj(void);
extern u8* func_8002D078();
extern s32 player_check_dash_jump_walk(u8* arg0);
extern void func_800444B4(u8* a0);

void func_80041EF8(u8* obj) {
    u8* p;
    VisualObj* q;
    s8 t;

    if (*(s8*)(obj + 6) == 0) {
        q = find_free_visual_obj();
        if (q != 0) {
            q->base.active = 1;
            q->base.id = 3;
            q->base.unk2 = 0xE;
            q->ext.visual_main_9.unk14 = obj[0x14];
            q->ext.visual_main_9.unk3C = *(s32*)(obj + 0x3C);
            q->ext.visual_main_9.unk30 = *(s32*)(obj + 0x30);
            q->ext.visual_main_9.unk40 = *(u16*)(obj + 0x40);
            q->ext.visual_main_9.unk42 = 0x7802;
            q->ext.visual_main_9.unk16 = 0;
            q->base.x_pos.val = *(s32*)(obj + 0x8);
            q->base.y_pos.val = *(s32*)(obj + 0xC);
            q->ext.visual_main_9.unk15 = obj[0x15];
        }
        obj[6]++;
    } else if (*(s8*)(obj + 6) == 1) {
        animate_object(obj);
        if (*(s8*)(obj + 0x45) & 0x80) {
            p = func_8002D078();
            if (p != 0) {
                p[0] = 0x21;
                p[1] = 0x3A;
                p[0x14] = obj[0x14];
                p[0x15] = obj[0x15];
            }
            obj[6]++;
            play_sound(1, 0xE, obj);
        }
    } else {
        t = *(s8*)(obj + 0x45);
        if (t == 1 && *(s8*)(obj + 0xD3) == 0) {
            obj[0x8E] = 0;
            if (player_check_dash_jump_walk(obj) != 0) {
                return;
            }
            obj[0x8E] = t;
        }
        animate_object(obj);
        func_800444B4(obj);
    }
}

extern s32 get_weapon_energy_cost(void*, s8);
extern void func_800443A8(PlayerObj*, s8);
extern s32 func_80042494(u8*);
extern s32 player_check_dash_jump(PlayerObj* arg0);
extern s32 check_crouch_input(u8* arg0);
extern s32 func_80041C80(u8* p);
extern s32 func_80044228(u8* p);
extern s32 try_fire_special_weapon(u8* p);
extern s32 func_80044328(u8*);
extern void func_8003CF74(u8*, s32);
extern s32 player_check_ladder_crouch_walk(u8* arg0);
extern void func_800444B4(u8* a0);

void func_80042090(u8* p);

static inline s32 func_80042090_probe(u8* p) {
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

static inline s32 func_80042090_reset(u8* p) {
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

void func_80042090(u8* p) {
    u8* q;
    s32 r;

    if (*(s8*)(p + 2) != 0 && *(s8*)(p + 0xD3) == 0 && *(s8*)(p + 0x93) == 3 &&
        (*(u16*)(p + 0x80) & 0x20) && *(s8*)(p + 0xA6) == 0) {
        r = get_weapon_energy_cost(p, 3);
        if (!(*(s16*)(p + 0xAE) < r)) {
            q = player_spawn_weapon(1, 0x2B, 0, p);
            if (q != 0) {
                *(s16*)(p + 0xAE) -= get_weapon_energy_cost(p, 3);
                q[0x99] = 0;
            }
        }
    }
    if (*(s8*)(p + 6) == 0) {
        p[6]++;
    } else {
        animate_object(p);
        func_800443A8(p, 0x18);
        if (func_80042494(p) != 0) {
            return;
        }
    }
    if (*(s8*)(p + 0xD3) == 0) {
        p[0x8E] = 0;
        if (!(p[0x45] & 1)) {
            if (player_check_dash_jump(p) != 0) {
                return;
            }
            if (*(s8*)(p + 0xCB) < 2) {
                if (check_crouch_input(p) != 0) {
                    return;
                }
                if (p[0x45] & 0x40) {
                    if (func_80042090_probe(p) != 0) {
                        return;
                    }
                    if (func_80042090_reset(p) != 0) {
                        return;
                    }
                    if (player_check_ladder_crouch_walk(p) != 0) {
                        return;
                    }
                }
            }
        }
        p[0x8E] = 1;
    }
    func_800444B4(p);
}

extern s32 player_check_dash_jump(PlayerObj* arg0);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);
extern void func_8003CD08(u8* obj);
extern void func_8003CD60(u8* obj);
extern s32 get_weapon_energy_cost(void*, s8);
extern void func_800443A8(PlayerObj*, s8);

void func_80042304(u8* obj) {
    u8* p;
    s32 t;

    func_8003CD08(obj);
    t = *(s8*)(obj + 0x2);
    if (t != 0 && *(s8*)(obj + 0xD3) == 0 && (t = *(s8*)(obj + 0x93)) == 3 &&
        (*(u16*)(obj + 0x80) & 0x20) && *(s8*)(obj + 0xA6) == 0 &&
        get_weapon_energy_cost(obj, 3) <= *(s16*)(obj + 0xAE)) {
        p = player_spawn_weapon(1, 0x2B, 0, obj);
        if (p != 0) {
            *(u16*)(obj + 0xAE) -= get_weapon_energy_cost(obj, 3);
            p[0x99] = 0;
        }
    }
    if (*(s8*)(obj + 0x6) == 0) {
        obj[0x6]++;
    } else {
        animate_object(obj);
        func_800443A8(obj, 0x25);
    }
    if (*(u16*)(obj + 0x80) & 2) {
        obj[0x15] = 0;
    }
    if (*(u16*)(obj + 0x80) & 1) {
        obj[0x15] = 0x40;
    }
    if (*(s8*)(obj + 0xD3) == 0) {
        obj[0x8E] = 0;
        if (player_check_dash_jump(obj) == 0) {
            obj[0x8E] = 1;
            goto block_18; // !FAKE: goto kept for the matching branch layout
        }
    } else {
    block_18:
        if (*(s8*)(obj + 0x46) == 0) {
            obj[0x8E] = 0;
            player_set_animation_frame(obj, 0x51, 2);
            obj[0x5] = 0x1A;
            obj[0x6] = 1;
        }
        func_8003CD60(obj);
    }
}
