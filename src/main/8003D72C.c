#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/player.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003D850.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player_common.c:player_entry_beam_in, AGPL-3.0; proven shared with X6 by exact signature 6b996a39570c (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define FIXED(x) ((s32)((x) * 0x10000))

void player_entry_beam_in(X4_Obj* self) {
    func_8003B33C(self, 1);
    play_sound(1, 0xD, self);
    self->x_vel.val = 0;
    self->unk28 = 0;
    self->y_vel.val = FIXED(-8);
    self->unk2C = 0;
    M2C_FIELD(self, s8*, 0x67) = -1;
    self->unk5 = PLAYER_BEAM_IN;
}
#undef M2C_FIELD
#undef FIXED

extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);
extern void func_8003B65C(u8* arg0);

void func_8003D784(u8* arg0) {
    u8* d;
    s32 v;

    D_800D1DC0.s[0] = 1;
    d = g_playthrough_state.u;
    v = d[0x49];
    arg0[0xFA] = v;
    *(s32*)(arg0 + 0xFC) =
        *(s32*)(g_playthrough_state.u + arg0[0xFA] * 4 + 0x88);
    if (v == 3) {
        arg0[0xC9] = 0;
        arg0[0x14A] = 0;
        player_spawn_visual(1, 0x1B, 8, 0);
        player_spawn_visual(1, 0x1B, 9, 0);
        load_buffered_palette(0x49, 0x14, 1);
    } else {
        arg0[0xC9] = d[0x4C];
        arg0[0x14A] = d[0x4B];
    }
    func_8003B65C(arg0);
    ((s8*)arg0)[0xD5] = -1;
    arg0[0x67] = 1;
    arg0[0xD8] = 0x29;
    arg0[5] = 0x12;
    arg0[6] = 1;
}

extern void stop_sound(u8, u8);
extern void start_pad_vibration(s32);

void player_death_start(u8* p) {
    u8* g;

    stop_sound(1, 5);
    stop_sound(1, 7);
    start_pad_vibration(0);
    if (((s8*)p)[0xD5] != 0) {
        p[3] = 0;
        p[0xD7] = 1;
    } else {
        g = g_playthrough_state.u;
        g[0x12] = 1;
        g[0x13] = 1;
        g[0x14] = 1;
        g[0x15] = 1;
        g[0x16] = 1;
        g[0x17] = 1;
        g[0x18] = 1;
        g[0x19] = 1;
        g[0x1A] = 1;
        p[0xD7] = 8;
        func_8003B33C(p, 0x21);
    }
    p[5]++;
}

extern void player_death_explode(u8*);

void func_8003D914(u8* p) {
    u8* g;

    if (--((s8*)p)[0xD7] == 0) {
        g = g_playthrough_state.u;
        g[0x12] = 0;
        g[0x13] = 0;
        g[0x14] = 0;
        g[0x15] = 0;
        g[0x16] = 0;
        g[0x17] = 0;
        g[0x18] = 0;
        g[0x19] = 0;
        g[0x1A] = 0;
        p[3] = 0;
        play_sound(3, 0xC, p);
        p[0xD7] = 0;
        p[0xD6] = 0;
        p[5]++;
        player_death_explode(p);
    }
}

extern void player_spawn_death_orb(s32 arg0);
extern void player_spawn_death_orbs(s32 arg0);

void player_death_explode(u8* obj) {
    u32 i;
    s8 state;
    s32 t;
    s32 m;

    if (!(obj[0xD7] & 3)) {
        i = 0;
        do {
            i++;
            t = random_byte() & 0x1F;
            m = -0x80;
            player_spawn_death_orb(t | m);
            m = 0; // !FAKE: dead second set of m stops loop.c hoisting the constant
        } while (i < 4);
    }
    state = *(s8*)(obj + 0xD6);
    if (state != 3) {
        if (*(s8*)(obj + 0xD7) == 0) {
            player_spawn_death_orbs(state);
            if (*(s8*)(obj + 0xD6) == 2) {
                player_spawn_death_orbs(3);
            }
            obj[0xD7] = 0x12;
            obj[0xD6]++;
            return;
        }
        obj[0xD7]--;
        return;
    }
    obj[0xD7] = 0x14;
    obj[5]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003DACC.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void player_death_end(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0xD7) != 0) {
        M2C_FIELD(arg0, s8*, 0xD7) = (s8)((u8)M2C_FIELD(arg0, s8*, 0xD7) - 1);
        return;
    }
    M2C_FIELD(arg0, s8*, 4) = 3;
    M2C_FIELD(arg0, s8*, 5) = 0;
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/player_spawn_death_orbs.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/player_common.c:player_spawn_death_orb, AGPL-3.0; proven shared with X6 by exact signature 76c0b9feb772 (see THIRD_PARTY.md). */
#define NULL ((void*)0)

void player_spawn_death_orb(s32 direction) {
    X4_Obj* obj;

    direction = (s8)direction;
    obj = func_8002D27C();
    if (obj != NULL) {
        obj->active = 0x21;
        obj->id = 0x11;
        obj->unk2 = direction;
        obj->state = 0;
        obj->unk5 = 0;
        obj->unk6 = 0;
    }
}
#undef NULL

void player_spawn_death_orbs(s32 arg0) {
    s8* p;
    s8 val;
    Class4Obj* obj;
    u32 i;
    s32 kind;
    s32 sub;
    s32 idx;
    s8* base;

    i = 0;
    kind = 0x21;
    idx = (s8)arg0;
    base = D_800748B0;
    p = base + idx * 8;
    sub = 0x11;
    for (; i < 8; i++, p++) {
        val = *p;
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = kind;
            obj->base.id = sub;
            obj->base.unk2 = val;
            obj->base.unk4 = 0;
            obj->base.unk5 = 0;
            obj->base.unk6 = 0;
        }
    }
}

void func_8003DB8C(u8* obj) {
    u16 in;
    s32 m;
    s8 i;

    if (*(s8*)(obj + 0xD3) != 0) {
        return;
    }
    if (*(s8*)(obj + 0x99) != 0) {
        return;
    }
    if (*(s8*)(obj + 0xD5) != 0) {
        return;
    }
    if (D_800D1C1C != 0) {
        return;
    }
    if (obj[0xF7] != 0) {
        return;
    }
    in = *(u16*)(obj + 0x80);
    m = in & 0x600;
    if (m == 0) {
        return;
    }
    if ((*(u16*)(obj + 0x7C) & 0x600) == 0x600 || m == 0x600) {
        if (*(s8*)(obj + 0x93) != 0) {
            *(s8*)(obj + 0x93) = 0;
            play_sound(0, 0xC, 0, obj);
        }
        return;
    }
    i = D_80074A18[*(s8*)(obj + 0x93)];
    if (in & 0x200) {
        do {
            i++;
            if (i == 4) {
                i = 0;
                break;
            }
        } while (!(D_80074A10[i] & obj[0xC9]));
    } else {
        do {
            i--;
            if (i < 0) {
                i = 3;
            }
            if (i == 0) {
                break;
            }
        } while (!(D_80074A10[i] & obj[0xC9]));
    }
    i = D_80074A14[i];
    if (i != *(s8*)(obj + 0x93)) {
        *(s8*)(obj + 0x93) = i;
        play_sound(0, 0xC, 0, obj);
    }
}

extern void player_reset_charge(Class5Obj* p);

void func_8003DD3C(u8* p) {
    s32 a;
    s32 m;
    s8 i;

    if (*(s8*)(p + 0xD3) != 0) {
        return;
    }
    if (*(s8*)(p + 0xF0) != 0) {
        return;
    }
    if (*(s8*)(p + 0x99) != 0) {
        return;
    }
    if (*(s8*)(p + 0xD5) != 0) {
        return;
    }
    if (*(s8*)(p + 0xF3) != 0) {
        return;
    }
    if (D_800D1C1C != 0) {
        return;
    }
    if (p[0xF7] != 0) {
        return;
    }

    a = *(u16*)(p + 0x7C) & 0x600;
    m = *(u16*)(p + 0x80) & 0x600;
    if (a == 0x600 || m == 0x600) {
        if (*(s8*)(p + 0x93) != 0) {
            p[0x93] = 0;
            player_reset_charge(p);
            play_sound(0, 0xC, 0);
        }
    } else if (m != 0) {
        i = D_80074A34[*(s8*)(p + 0x93)];
        if (m & 0x200) {
            do {
                i++;
                if (i == 9) {
                    i = 0;
                    break;
                }
            } while (!(D_80074A1C[i] & p[0xC9]));
        } else {
            for (;;) {
                i--;
                if (i < 0) {
                    i = 8;
                }
                if (i == 0) {
                    break;
                }
                if (D_80074A1C[i] & p[0xC9]) {
                    break;
                }
            }
        }
        i = D_80074A28[i];
        if ((s8)p[0x93] != i) {
            p[0x93] = i;
            player_reset_charge(p);
            play_sound(0, 0xC, 0);
        }
    }
}

extern void refresh_player_palette(u8* obj);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);

void spawn_weapon_visuals(u8* obj) {
    s8 state;

    refresh_player_palette(obj);
    state = *(s8*)(obj + 0x93);
    if (state == 1) {
        player_spawn_visual(1, 0x1B, 0, 0);
        if (obj[0xFA] == 1 || obj[0xFA] == 4) {
            player_spawn_visual(1, 0x1B, 0xC, 0);
        }
    } else if (state == 3) {
        player_spawn_visual(1, 0x1B, 1, 0);
        if (obj[0xFA] == 1 || obj[0xFA] == 4) {
            player_spawn_visual(1, 0x1B, 0xB, 0);
        }
    } else if (state == 4) {
        player_spawn_visual(1, 0x1B, 2, 0);
    } else if (state == 5) {
        player_spawn_visual(1, 0x1B, 3, 0);
        if (obj[0xFA] == 1 || obj[0xFA] == 4) {
            player_spawn_visual(1, 0x1B, 0xD, 0);
        }
    } else if (state == 7) {
        player_spawn_visual(1, 0x1B, 4, 0);
    } else if (state == 8) {
        player_spawn_visual(1, 0x1B, 5, 0);
    } else if (state == 6) {
        player_spawn_visual(1, 0x1B, 6, 0);
        if (obj[0xFA] == 1 || obj[0xFA] == 4) {
            player_spawn_visual(1, 0x1B, 0xA, 0);
        }
    }
}

extern s32 func_8003E1A8(u8*);
extern void func_8003E414(u8*);
extern void func_8003F548(u8*, s32);

s32 func_8003E0C0(u8* arg0) {
    signed char idx;

    if (*(signed char*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0x2) != 0) {
        return 0;
    }
    if (func_8003E1A8(arg0) != 0) {
        return 1;
    }
    func_8003E414(arg0);
    if (*(signed char*)(arg0 + 0x8F) == 0) {
        return 0;
    }
    idx = *(signed char*)(arg0 + 0x96);
    if (D_80074968[idx] == 0) {
        return 0;
    }
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[0x8C] = 0;
    if (idx == 6) {
        if (*(signed char*)(arg0 + 0x5) == 0x1B) {
            func_8003B33C(arg0, 0x91);
        } else {
            func_8003B33C(arg0, 0x97);
        }
        func_8003F548(arg0, 1);
    } else {
        func_8003F548(arg0, 0);
    }
    return 1;
}

extern void player_clear_dash_and_attack(Class5Obj* obj);
extern void player_reset_charge(Class5Obj* p);
extern void select_buster_shots(u8* p);
extern void spawn_weapon_visuals(u8* p);
extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);

s32 func_8003E1A8(u8* p) {
    u8 t;
    s32 m;

    if (*(s8*)(p + 0x2) != 0) {
        return 0;
    }
    if (p[0x92] != 0) {
        return 0;
    }
    if (*(s16*)(p + 0xA8) != *(s16*)(p + 0x148)) {
        return 0;
    }
    if (*(s8*)(p + 0x14B) < 0) {
        return 0;
    }
    if (!(*(u16*)(p + 0x80) & 0x40)) {
        return 0;
    }
    t = p[0xFA];
    if ((u32)(t - 2) >= 3) {
        return 0;
    }
    if (t == 4) {
        if (*(s8*)(p + 0x86) != 0) {
            return 0;
        }
        m = 2;
        if (p[0x15] != 0) {
            m = 1;
        }
        if (p[0x89] & m) {
            return 0;
        }
    }
    player_clear_dash_and_attack(p);
    if (*(s8*)(p + 0x2) == 0) {
        if (*(s8*)(p + 0x93) == 6) {
            if (p[0x91] != 0) {
                p[0x91] = 1;
            }
            if (p[0x92] != 0) {
                p[0x92] = 1;
            }
        }
        p[0x93] = 0;
        player_reset_charge(p);
        select_buster_shots(p);
        spawn_weapon_visuals(p);
    }
    p[0x67] = 1;
    p[0x61] = 0;
    p[0xA4] = 0;
    p[0x154] = 0;
    p[0x14B] = 0;
    if (p[0xFA] != 4) {
        *(s16*)(p + 0xA8) = 0;
    }
    t = p[0xFA];
    if (t == 2) {
        if (p[0x89] & 8) {
            func_8003B33C(p, 0xAE);
        } else {
            func_8003B33C(p, 0xB1);
        }
        p[0x5] = 0x24;
        player_spawn_visual(1, 0x1B, 7, 0);
        p[0x86] = 5;
        p[0xF4] = 0;
        *(s32*)(p + 0x68) = 0;
    } else if (t == 3) {
        func_8003B33C(p, 0xB4);
        p[0x5] = 0x25;
        p[0x86] = 5;
        p[0xF4] = 0;
        *(s32*)(p + 0x68) = 0;
    } else {
        func_8003B33C(p, 0x6A);
        p[0x5] = 0x22;
        p[0x84] = 0;
        p[0x8C] = 0;
        p[0x86] = 5;
        p[0xF4] = 0x18;
        if (p[0x15] != 0) {
            *(s32*)(p + 0x20) = 0x28000;
        } else {
            *(s32*)(p + 0x20) = -0x28000;
        }
        *(s32*)(p + 0x28) = 0;
        *(s32*)(p + 0x24) = 0x38000;
        *(s32*)(p + 0x2C) = *(s32*)(p + 0x110);
    }
    p[0x7A] = 1;
    p[0xF3] = 1;
    D_800D1C1C = 1;
    p[0x6] = 0;
    return 1;
}

extern void func_8003F608();
extern void func_8003F70C(u8* a0);
extern void func_8003F7F8(u8* arg0, s32 arg1);

void func_8003E414(u8* o) {
    s8 idx;
    s32 tbl;
    s8 lim;

    if (*(u8*)(o + 0x92) != 0) {
        return;
    }
    *(s8*)(o + 0x96) = -1;
    func_8003F608();
    func_8003F70C(o);
    idx = *(s8*)(o + 0x96);
    if (idx == -1) {
        return;
    }
    if (*(u8*)(o + 0xF7) != 0 || *(s8*)(o + 0xA6) != 0) {
        tbl = (s32)D_80074B98;
    } else {
        tbl = (s32)D_80074B60;
    }
    lim = *(s8*)(idx + tbl);
    if (idx == 0 && (*(s32*)(o + 0xFC) & 0x800)) {
        lim = 5;
    }
    if (*(s8*)(o + 0x98) >= lim) {
        return;
    }
    if (D_80074BD0[idx] != 0 && *(s8*)(o + 0x99) != 0) {
        return;
    }
    if (D_800749D8[idx] != 0 && *(s8*)(o + 0x99) != 0 &&
        *(s8*)(o + 0x97) == idx) {
        return;
    }
    if (*(s8*)(o + 0xA6) != 0 && (idx == 0xA || idx == 0xE)) {
        return;
    }
    ((void (*)(u8*))D_80074AA0[idx])(o);
    *(u8*)(o + 0x156) = 1;
    *(u8*)(o + 0x8E) = 1;
    *(u8*)(o + 0x8F) = 1;
    *(s8*)(o + 0x97) = idx;
    *(u8*)(o + 0x90) = 0;
    *(u8*)(o + 0x91) = D_80074A40[idx * 2];
    *(u8*)(o + 0x92) = (D_80074A40 + 1)[idx * 2];
    if ((*(s32*)(o + 0xFC) & 0x1000) && idx != 0xF) {
        if ((u32)(idx - 1) >= 7) {
            *(u8*)(o + 0x92) = (D_80074A40 + 1)[idx * 2] * 4;
        }
    }
    if (D_80074C08[idx] != 0) {
        *(s8*)(o + 0x98) += 1;
    }
    if (D_80074C40[idx] != 0) {
        *(s8*)(o + 0x99) += 1;
    }
    if (++*(s8*)(o + 0x9A) == 3) {
        *(s8*)(o + 0x9A) = 0;
    }
    func_8003F7F8(o, idx);
    if (*(s8*)(o + 0xF0) == 0 && *(s8*)(o + 0x93) == 0 &&
        *(s8*)(o + 0xA4) == 0) {
        if (idx == 0) {
            *(u8*)(o + 0xA2) = 6;
        }
        if (idx == 9) {
            *(u8*)(o + 0xA2) = 5;
        }
        if (idx == 0x12) {
            *(u8*)(o + 0xA2) = 7;
        }
        if (idx == 0x2D) {
            *(u8*)(o + 0xA2) = 6;
        }
        if (idx == 0x2E) {
            *(u8*)(o + 0xA2) = 7;
        }
    }
}

s16 get_weapon_energy_cost(u8* arg0, s8 arg1) {
    s16 v;
    s32 n;

    if (*(s8*)(arg0 + 2) != 0) {
        if (*(s32*)(arg0 + 0xFC) & 0x20) {
            return D_80074960[arg1] * 3;
        }
        if (g_unlock_flags & 0x10) {
            return D_80074960[arg1] * 4;
        }
        return D_80074960[arg1] * 6;
    }
    v = D_800748F4[arg1] * 6;
    if (v == 0) {
        return 0;
    }
    if (*(s32*)(arg0 + 0xFC) & 0x20) {
        v = v / 2;
    } else {
        n = arg0[0xFA];
        if (n < 5) {
            if (n != 0) {
                v = v * 2 / 3;
            }
        }
    }
    if (v == 0) {
        v = 1;
    }
    return v;
}

extern void refresh_player_palette(u8* obj);
extern void func_8003CEDC(u8* arg0, s32 arg1);
extern s32 func_8003E96C(u8* p);
extern void func_8003EA98(u8* p);
extern void player_reset_charge(Class5Obj* p);
extern s32 player_set_charge_flash(u8* p, s32 i);
extern void update_buster_charge(u8* p);

void func_8003E85C(u8* p) {
    s8 st;

    if (((s8*)p)[2] != 0) {
        return;
    }
    if (((s8*)p)[0xF0] != 0) {
        return;
    }
    if (((s8*)p)[0xF3] != 0) {
        return;
    }
    st = ((s8*)p)[5];
    if (st == 0) {
        return;
    }
    if (st == 1) {
        return;
    }
    if (st == 0x19) {
        return;
    }
    if (st == 0x18) {
        return;
    }
    if (((s8*)p)[0xD5] != 0) {
        return;
    }
    if (func_8003E96C(p) != 0) {
        player_reset_charge(p);
        if (((s8*)p)[0xA2] != 0) {
            func_8003CEDC(p, 0x32);
        } else {
            refresh_player_palette(p);
        }
        return;
    }
    if (!(*(s32*)(p + 0xFC) & 0x1000)) {
        func_8003EA98(p);
        update_buster_charge(p);
        if (player_set_charge_flash(p, 0) == 0) {
            player_set_charge_flash(p, 1);
        }
    }
}

s32 func_8003E96C(u8* p) {
    u16 f80;
    u8* g;

    f80 = *(u16*)(p + 0x80);
    if (f80 & 0x10) {
        return 1;
    }
    if (f80 & 0x20) {
        return 1;
    }
    if (*(u16*)(p + 0x7C) & 0x10) {
        g = g_playthrough_state.u;
        if (g[0x110] & 2) {
            return 1;
        }
    }
    g = g_playthrough_state.u;
    if (*(u16*)(p + 0x7C) & 0x20) {
        if (g[0x110] & 2) {
            return 1;
        }
    }
    g = g_playthrough_state.u;
    if ((g[0x110] & 1) && ((s8*)p)[0x93] == 0) {
        if ((*(s32*)(p + 0x7C) & 0x100010) == 0x100000) {
            return 1;
        }
        if ((*(s32*)(p + 0x7C) & 0x200020) == 0x200000) {
            return 1;
        }
    } else {
        if ((*(s32*)(p + 0x7C) & 0x100010) == 0x100000) {
            return 1;
        }
        if ((*(s32*)(p + 0x7C) & 0x200020) == 0x200000) {
            return 1;
        }
        if (p[0x9D] != 0 && !(*(u16*)(p + 0x7C) & 0x10)) {
            return 1;
        }
        if (p[0x9E] != 0 && !(*(u16*)(p + 0x7C) & 0x20)) {
            return 1;
        }
    }
    return 0;
}
