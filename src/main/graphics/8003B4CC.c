#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void player_set_animation_frame(u8* p, s32 idx, s32 a2) {
    u8 t;

    if (*(signed char*)(p + 2) == 0) {
        if (D_80078C80[idx] == 0) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)D_1F800014;
            *(u8**)(p + 0x3C) = D_1F80001C.bytes + *(s32*)D_1F80001C.bytes;
            p[0x155] = 5;
        } else {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 0x28);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x48);
            p[0x155] = 0x13;
        }
    } else {
        t = D_8007A0E4[idx];
        if (t == 0) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)D_1F800014;
            *(u8**)(p + 0x3C) = D_1F80001C.bytes + *(s32*)D_1F80001C.bytes;
        } else if (t == 1) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 4);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x14);
        } else if (t == 2) {
            *(u8**)(p + 0x38) = D_1F800014 + *(s32*)(D_1F800014 + 8);
            *(u8**)(p + 0x3C) =
                D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x1C);
        }
    }
    set_animation_frame(p, idx, a2);
}

extern void func_8003D548();
extern void func_8003B82C(u8* arg0);

void func_8003B65C(u8* arg0) {
    s8* p;

    func_8003D548();
    if (*(s32*)(arg0 + 0xFC) & 8) {
        *(s32*)(arg0 + 0x144) -= 0x1080;
    }
    if (arg0[0xFA] == 3) {
        *(s32*)(arg0 + 0x120) = 0;
        *(s32*)(arg0 + 0x114) += 0xFFFE6000;
        *(s32*)(arg0 + 0x118) += 0xFFFEF800;
        *(s32*)(arg0 + 0x11C) -= 0xC00;
        *(s32*)(arg0 + 0x13C) += 0xFFFEF800;
        *(s32*)(arg0 + 0x140) += 0xFFFEF800;
    }
    if (*(s32*)(arg0 + 0xFC) & 0x10) {
        *(s32*)(arg0 + 0x114) += 0x1A000;
        *(s32*)(arg0 + 0x118) += 0x10800;
        *(s32*)(arg0 + 0x11C) += 0xC00;
        *(s32*)(arg0 + 0x13C) += 0x10800;
        *(s32*)(arg0 + 0x140) += 0x10800;
    }
    if (*(s32*)(arg0 + 0xFC) & 4) {
        *(s32*)(arg0 + 0x100) += 0x4000;
        *(s32*)(arg0 + 0x104) += 0x10000;
    }
    if (arg0[0xFA] == 3) {
        *(s32*)(arg0 + 0x128) += 0x8000;
        *(s32*)(arg0 + 0x12C) += 0xC000;
    }
    p = g_playthrough_state.s;
    if (p[0xC] == 3) {
        switch (p[0x1D]) {
        case 0 ... 3:
        case 5 ... 6:
            func_8003B82C(arg0);
            break;
        }
    } else if (p[0xC] == 12) {
        if (p[0x1D] == 4) {
            func_8003B82C(arg0);
        }
    }
}

void func_8003B82C(u8* arg0) {
    *(s32*)(arg0 + 0x100) = (*(s32*)(arg0 + 0x100) * 2) / 3;
    *(s32*)(arg0 + 0x104) = (*(s32*)(arg0 + 0x104) * 2) / 3;
    *(s32*)(arg0 + 0x108) = (*(s32*)(arg0 + 0x108) * 2) / 3;
    *(s32*)(arg0 + 0x144) = *(s32*)(arg0 + 0x144) / 3;
    *(s32*)(arg0 + 0x10C) = (*(s32*)(arg0 + 0x10C) * 2) / 3;
    *(s32*)(arg0 + 0x110) = (*(s32*)(arg0 + 0x110) * 2) / 3;
    *(s32*)(arg0 + 0x114) = (*(s32*)(arg0 + 0x114) * 2) / 3;
    *(s32*)(arg0 + 0x118) = (*(s32*)(arg0 + 0x118) * 2) / 3;
    *(s32*)(arg0 + 0x11C) = (*(s32*)(arg0 + 0x11C) * 2) / 3;
    *(s32*)(arg0 + 0x120) = (*(s32*)(arg0 + 0x120) * 2) / 3;
    *(s32*)(arg0 + 0x124) = (*(s32*)(arg0 + 0x124) * 2) / 3;
    *(s32*)(arg0 + 0x128) = (*(s32*)(arg0 + 0x128) * 2) / 3;
    *(s32*)(arg0 + 0x12C) = (*(s32*)(arg0 + 0x12C) * 2) / 3;
    *(s32*)(arg0 + 0x130) = (*(s32*)(arg0 + 0x130) * 2) / 3;
    *(s32*)(arg0 + 0x134) = (*(s32*)(arg0 + 0x134) * 2) / 3;
    *(s32*)(arg0 + 0x138) = (*(s32*)(arg0 + 0x138) * 2) / 3;
    *(s32*)(arg0 + 0x13C) = (*(s32*)(arg0 + 0x13C) * 2) / 3;
    *(s32*)(arg0 + 0x140) = (*(s32*)(arg0 + 0x140) * 2) / 3;
}

extern void spawn_weapon_visuals(u8* p);
extern void select_buster_shots(u8* p);
extern void refresh_player_palette();
extern u8* find_free_visual_obj(void);
extern s32 func_8002B5B4(s32);

void spawn_player(void) {
    PlayerObj* p = &g_Player;
    u8* q = g_playthrough_state.u;
    u8* e;
    u8* f;
    u8* g;
    u8* prev;
    u8* o;
    VisualObj* n;
    u32 i;
    s32 k;
    s32 a;
    s32 b;
    s32 h;
    s32 m;
    s8* t;
    s8* tb;
    u8 b14;

    g_Player.unk0 = 1;
    p->unk3 = 0;
    p->bg_offset = 0;
    p->unkF8 = 0;
    p->unkF0 = 0;
    p->unk150 = 0;
    q[0x10D] = 0;
    q[0x10E] = 0;
    p->unk100 = 0x8000;
    p->unk104 = 0x20000;
    p->unk108 = 0x5D000;
    {
        // !FAKE: register pin for the constant's register
        register s32 c asm("$8") = -0x68000;
        p->unk10C = c;
    }
    p->unk110 = p->unk144 = 0x4200;
    p->unk114 = 0x68000;
    p->dash_speed = 0x42000;
    p->unk11C = -0x3000;
    p->unk120 = -0x17000;
    p->unk124 = 0x5A000;
    p->unk128 = 0x10000;
    p->unk12C = 0x18000;
    p->unk130 = 0x20000;
    p->unk134 = 0x20000;
    p->unk138 = 0x18000;
    p->unk13C = 0x42000;
    p->unk140 = 0x42000;
    p->character = q[0x44];

    switch (((s8*)q)[0x1E]) {
    case -2:
    case 0:
        t = (s8*)(q + 0x53);
        p->unk5E = p->unk5D = p->hp.u = (q + p->character)[0x47];
        p->unk148 = t[p->character] * 6;
        for (i = 0; i < 16; i++) {
            (&p->unkA8)[i] = (u16)p->unk148;
        }
        p->unkFB = 0;
        break;
    case -1:
        p->unk5E = p->unk5D = p->hp.u = q[0x46];
        for (i = 0; i < 16; i++) {
            (&p->unkA8)[i] = ((u16*)(q + 0x56))[i];
        }
        t = (s8*)(q + 0x53);
        p->weapon = q[0x7A];
        m = t[p->character];
        p->unkFB = q[0xC1];
        p->unk148 = m * 6;
        spawn_weapon_visuals(p);
        select_buster_shots(p);
        break;
    }

    if (p->character == 0) {
        p->unk30 = (s32)D_80078D60;
    } else {
        p->unk30 = (s32)D_8007A194;
    }
    p->unk38 = (s32)D_1F800014 + *(s32*)D_1F800014;
    p->unk3C = (s32)(D_1F80001C.bytes + D_1F80001C.s32s[0]);
    p->unk40 = 0x500;
    p->unk16 = 2;
    p->unk42 = 0x7800;
    p->unk49 = 3;
    refresh_player_palette(p);

    f = D_8009A2F8.r[0];
    for (i = 0; i < 3; i++) {
        f[0] = 0x11;
        f[2] = i;
        f[0x14] = p->bg_offset;
        *(s32*)(f + 0x38) = p->unk38;
        *(s32*)(f + 0x3C) = p->unk3C;
        *(u16*)(f + 0x40) = p->unk40;
        *(u16*)(f + 0x42) = D_80074864[(s8)i];
        f[0x16] = 4;
        if (i != 0) {
            *(u8**)(f + 0x50) = prev;
        } else {
            *(u8**)(f + 0x50) = &g_Player;
        }
        prev = f;
        f += 0x60;
    }

    g = D_800942A8.u;
    for (i = 0; i < 2; i++) {
        g[0] = 0x21;
        g[2] = i;
        g[0x14] = p->bg_offset;
        *(s32*)(g + 0x38) = 0;
        *(u8**)(g + 0x3C) = D_1F80001C.bytes + D_1F80001C.s32s[0x1C];
        *(u32***)(g + 0x30) = g_visual_animation_tables.p;
        *(s16*)(g + 0x40) = 0;
        *(s16*)(g + 0x42) = 0x7802;
        g[0x16] = 2;
        g[0x15] = 0;
        g += 0x50;
    }

    if (p->character == 0) {
        h = g_playthrough_state.u[0x49];
        if (h == 3) {
            g[0] = 0x21;
            g[2] = 2;
            *(s32*)(g + 0x38) = 0;
            g[0x14] = p->bg_offset;
            *(u8**)(g + 0x3C) = D_1F80001C.bytes + D_1F80001C.s32s[8];
            *(u32***)(g + 0x30) = g_visual_animation_tables.p;
            *(s16*)(g + 0x40) = 0;
            *(s16*)(g + 0x42) = 0x7803;
            g[0x16] = 2;
            g[0x15] = 0;
            g[3] = 0;
            set_animation(g, 0x2A);
        } else if (h == 2) {
            g[0] = 0x21;
            g[2] = 3;
            *(s32*)(g + 0x38) = 0;
            g[0x14] = p->bg_offset;
            *(u8**)(g + 0x3C) = D_1F80001C.bytes + D_1F80001C.s32s[8];
            *(u32***)(g + 0x30) = g_visual_animation_tables.p;
            *(s16*)(g + 0x40) = 0;
            *(s16*)(g + 0x42) = 0x7802;
            g[0x16] = h;
            g[0x15] = 0;
            g[3] = 0;
            set_animation(g, 0x2A);
        }
    }

    if (((s8*)q)[0xC] == 7) {
        for (i = 0; i < 4; i++) {
            n = find_free_visual_obj();
            if (n != 0) {
                n->base.active = 0x41;
                n->base.id = 7;
                n->base.unk2 = i;
            }
        }
    }

    tb = D_80074834;
    e = (u8*)&tb[((s8*)q)[0xD] + ((s8*)q)[0xC] * 2];
    if (*(s8*)e != 0) {
        k = *e;
        o = D_80093E10;
        o[0] = 0x41;
        o[0x16] = 1;
        o[0x14] = p->bg_offset;
        *(u16*)(o + 0x40) = D_80098118[func_8002B5B4(k)] >> 7;
        *(s32*)(o + 0x3C) =
            (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(k)];
        a = func_8002B5B4(k);
        b = func_8002B5B4(k);
        *(s16*)(o + 0x42) =
            ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
        *(u32***)(o + 0x30) = g_visual_animation_tables.p;
        if (k == 0x19) {
            set_animation(o, 0x28);
        } else {
            set_animation(o, 0x29);
        }
        o[0x15] = 0;
    } else {
        D_80093E10[0] = 0;
    }

    background_objects.u[0x44] = 0;
    background_objects.u[0x98] = 0;
    background_objects.u[0xEC] = 0;
}

void func_8003C0EC(u8* obj) {
    s8* d;
    s32 idx;
    u8 v;

    if (((s8*)obj)[0xF0] == 0) {
        d = g_playthrough_state.s;
        if (d[0x1E] != 0) {
            obj[3] = 1;
            d[0x1F] = 1;
            idx = 0;
            switch (d[0xC]) {
            case 6:
                if (d[0x1E] != -1 || d[0x1D] == 0) {
                    break;
                }
            case 9:
            case 10:
                idx = 1;
                break;
            case 5:
                idx = (d[0x1D] == 0) << 1;
                break;
            case 12:
                if (d[0xD] == 0) {
                    v = d[0x1D];
                    if (v >= 2 && v <= 18) {
                        idx = (s8)v != 10;
                    }
                }
                break;
            }
            obj[4]++;
            ((void (*)(u8*))D_8007486C[idx])(obj);
        }
    }
}

extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);
extern void func_8003B65C(u8* arg0);
extern void func_8003CD08(u8* obj);
extern void player_enter_idle(u8* arg0);

void func_8003C20C(u8* arg0) {
    s8* p = g_playthrough_state.s;
    u8* q;

    switch (p[0xC]) {
    case 6:
        *(u16*)(arg0 + 0xE) = 0x90B;
        break;
    case 9 ... 10:
        *(u16*)(arg0 + 0xE) = 0x18B;
        break;
    case 12:
        if (p[0xD] == 0) {
            *(u16*)(arg0 + 0xE) = D_80074878[p[0x1D]];
        } else {
            *(u16*)(arg0 + 0xE) = 0x1CB;
        }
        break;
    }
    q = (u8*)g_playthrough_state.s;
    arg0[0xFA] = q[0x49];
    *(s32*)(arg0 + 0xFC) = ((PlaythroughStateData6*)q)->f88[arg0[0xFA]];
    if (arg0[0xFA] == 3) {
        arg0[0xC9] = 0;
        arg0[0x14A] = 0;
        player_spawn_visual(1, 0x1B, 8, 0);
        player_spawn_visual(1, 0x1B, 9, 0);
        load_buffered_palette(0x49, 0x14, 1);
    } else {
        arg0[0xC9] = q[0x4C];
        arg0[0x14A] = q[0x4B];
    }
    func_8003B65C(arg0);
    if (((s8*)arg0)[2] != 0) {
        *(u16*)(arg0 + 0xE) -= 1;
    }
    *(u16*)(arg0 + 0xC) = 0;
    p[0x1C] = 0;
    func_8003CD08(arg0);
    player_enter_idle(arg0);
    background_objects.u[0x44] = 1;
    background_objects.u[0x98] = 1;
    background_objects.u[0xEC] = 1;
}

void func_8003C3A8(u8* o, s32 n) {
    u8 k;

    if (((s8*)o)[2] == 0) {
        if (((s8*)o)[0xF0] != 0) {
            *(s32**)(o + 0x54) = 0;
            return;
        }
        if (D_80078C80[o[0x17]] == 0) {
            n = D_80077E48[o[0x47]];
        } else if (o[0xFA] == 2) {
            n = D_80078048[o[0x47]];
        } else {
            n = D_80077F48[o[0x47]];
        }
        if (n == 0) {
            *(s32**)(o + 0x54) = 0;
            return;
        }
        *(s32**)(o + 0x54) = &D_80078148[n];
        return;
    }
    k = D_8007A0E4[o[0x17]];
    if (k == 0) {
        n = D_8007903C[o[0x47]];
    } else if (k == 1) {
        n = D_8007913C[o[0x47]];
    } else if (k == 2) {
        n = D_8007923C[o[0x47]];
    }
    if (n == 0) {
        *(s32**)(o + 0x54) = 0;
        return;
    }
    *(s32**)(o + 0x54) = &D_8007933C[n];
}

extern void refresh_player_palette();
extern void func_8003CEDC(u8* arg0, s32 arg1);

void func_8003C4C0(u8* p) {
    s8 st;
    s8 a1;

    st = *(s8*)(p + 5);
    if (st == 0) {
        return;
    }
    if (st == 1) {
        return;
    }
    if (*(s8*)(p + 0xA4) > 0) {
        return;
    }
    if (*(s8*)(p + 0xA2) != 0) {
        p[0xA2] = p[0xA2] - 1;
        if ((*(s8*)(p + 0xA2) << 24) == 0) {
            refresh_player_palette();
        }
    }
    if (*(s8*)(p + 0xA4) < 0) {
        p[0xA1] = 0x23;
    } else {
        s8 k = *(s8*)(p + 0x14B);
        if (k != 0) {
            if (k > 0) {
                p[0xA1] = 0x50;
            } else {
                func_8003CEDC(p, 0x50);
                return;
            }
        }
    }
    a1 = *(s8*)(p + 0xA1);
    if (a1 != 0) {
        if (*(s8*)(p + 0x9F) != 0) {
            p[0x9F] = p[0x9F] - 1;
        } else {
            if (*(s8*)(p + 0xA0) == 0) {
                func_8003CEDC(p, a1);
            } else {
                refresh_player_palette(p);
            }
            p[0x9F] = 1;
            p[0xA0] ^= 1;
        }
        p[0xA1] = 0;
    }
}

extern void func_8003CEDC(u8* arg0, s32 arg1);

static inline void inl_8003CEAC(s32 idx, s32 id, s32 n) {
    load_palette(id, D_1F800024 + idx * 32, n);
}

void refresh_player_palette(u8* arg0) {
    s32 flags;
    s8 idx;

    if (((s8*)arg0)[2] == 0) {
        if (((s8*)arg0)[0xF0] == 0) {
            idx = ((s8*)arg0)[0x93];
            if (idx == 0) {
                func_8003CEDC(arg0, 0);
            } else {
                if (idx != 7) {
                    inl_8003CEAC(idx * 4 - 1, 1, 1);
                }
                inl_8003CEAC(((s8*)arg0)[0x93] * 4, 0, 1);
                inl_8003CEAC(((s8*)arg0)[0x93] * 4 + 1, 0x13, 1);
            }
            if (arg0[0xFA] != 3) {
                flags = *(s32*)(arg0 + 0xFC);
                if (flags & 0x100) {
                    inl_8003CEAC(0x4F, 0x14, 1);
                    return;
                }
                if (flags & 0x200) {
                    inl_8003CEAC(0x4E, 0x14, 1);
                    return;
                }
                if (flags & 0x800) {
                    inl_8003CEAC(0x4D, 0x14, 1);
                }
            }
        }
    } else {
        if (g_unlock_flags & 0x10) {
            inl_8003CEAC(0xD, 0, 1);
            inl_8003CEAC(0x5C, 0xD, 3);
            return;
        }
        inl_8003CEAC(0, 0, 1);
    }
}
