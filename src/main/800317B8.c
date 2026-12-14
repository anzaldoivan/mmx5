#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/sound.h"
#include "addr.h"

extern s32 func_8002E274(u8* a0, u8* a1);
extern s32 func_80031670(u8* a0, s8 dmg);

s32 damage_player(u8* a0) {
    PlayerObj* p;
    s32 r;
    s32 n;
    s32 m;
    s32 e;
    u8* g;
    u8* h;
    u8* q;
    u8* o;
    s8 v;
    u8* b;
    s8 w;
    s8 k;
    s8 x;

#if VERSION >= VER_US
    if (D_800C9318 != 0) {
        return 0;
    }
#endif
    p = &g_Player;
    if ((s8)p->no_damage == 1) {
        return 0;
    }
    if ((s8)p->no_damage == 2 &&
        (a0 < g_projectiles.u || a0 >= g_projectiles.u + 0x1380)) {
        return 0;
    }
    v = (s8)p->ride_state;
    if (v < 0) {
        b = D_800D1DC0.u;
        if (v == -2) {
            b += 0xB0;
        }
        if (((s8*)b)[0x5C] & 0x80) {
            return 0;
        }
        if (b[0x85] != 0) {
            return 0;
        }
        if (((s8*)a0)[0x60] < 0) {
            return 0;
        }
        if (func_8002E274(a0, b) == 0) {
            return 0;
        }
        b[0x63] = 0;
        b[0x86] = 0;
        if (((s8*)a0)[0x60] < 5) {
            b[0x63] = 1;
        } else {
            b[0x63] = 2;
        }
        n = b[0x5C] - a0[0x60];
        g = g_playthrough_state.u;
        b[0x5C] = n;
        *(s32*)(g + 0xB8) += ((s8*)a0)[0x60];
        if ((s8)n > 0) {
            b[0x5C] = n | 0x80;
        } else {
            g[0x1C] = 1;
            ((s8*)b)[0x5C] = -0x80;
        }
        if (*(s16*)(b + 0xA) >= *(s16*)(a0 + 0xA)) {
            b[0x84] = 0;
        } else {
            b[0x84] = 0x40;
        }
        return 1;
    }
    if (((s8*)a0)[0x60] < 0) {
        if (p->unkFB & 0x80) {
            return 0;
        }
        w = p->unk14B;
    } else {
        if (p->hp.s & 0x80) {
            return 0;
        }
        w = (s8)p->unkA4;
    }
    if (w != 0) {
        return 0;
    }
    if (func_8002E274(a0, p) == 0) {
        return 0;
    }
    if ((s8)p->no_damage == 2) {
        p->no_damage = 0;
    }
    if (((s8*)a0)[0x60] >= 0) {
        p->unk63 = a0[0x62];
        p->unkCA = 0;
        switch (((s8*)a0)[0x62]) {
        case 0:
            if ((u8)(p->armor - 1) < 4) {
                p->unk63 = 4;
            } else if (((s8*)a0)[0x60] < 5) {
                p->unk63 = 1;
            } else {
                p->unk63 = 2;
            }
            break;
        case 3:
            p->unkCA = 1;
            break;
        case 5:
            p->unk63 = 5;
            break;
        case 6:
            p->unk63 = 6;
            break;
        case 7:
            p->unk63 = 7;
            break;
        case 8:
            p->unk63 = 8;
            break;
        case 9:
            p->unk63 = 9;
            break;
        }
    }
    r = func_80031670(p, ((s8*)a0)[0x60]);
    if (r < 0) {
        m = p->unkFB - r;
        p->unkFB = m;
        if ((u8)m >= 0x1F) {
            h = g_playthrough_state.u;
            p->unkFB = 0x9F;
            x = p->character;
            *(u16*)(h + 0xBE) += 1;
            if (x != 0) {
                if (++h[0xA9] >= 0xE) {
                    h[0xA9] = 0xD;
                }
            }
        } else {
            p->unkFB = m | 0x80;
        }
        return 1;
    }
    if (r == 0x7F) {
        q = g_playthrough_state.u;
        *(s32*)(q + 0xB8) += p->hp.s;
    } else {
        o = g_playthrough_state.u;
        *(s32*)(o + 0xB8) += r;
    }
    e = p->hp.u - r;
    p->hp.u = e;
    if ((s8)e > 0) {
        p->hp.u = e | 0x80;
    } else {
        g_playthrough_state.u[0x1C] = 1;
        p->hp.s = -0x80;
    }
    k = ((s8*)a0)[0x62];
    if (k == 3) {
        return 1;
    }
    if ((u8)(a0[0x62] - 6) < 4) {
        if (a0[0x15] == 0) {
            p->unkA5 = 0x40;
        } else {
            p->unkA5 = 0;
        }
    } else if (k == 0) {
        if (((u32)p->parts & 0x20000) ||
            (p->character != 0 && (g_playthrough_state.u[0x4A] & 0x10))) {
            p->unkA5 = p->facing;
        } else if (p->x_pos.i.hi >= *(s16*)(a0 + 0xA)) {
            p->unkA5 = 0;
        } else {
            p->unkA5 = 0x40;
        }
    } else if (p->x_pos.i.hi >= *(s16*)(a0 + 0xA)) {
        p->unkA5 = 0;
    } else {
        p->unkA5 = 0x40;
    }
    return 1;
}

void func_80031C38(Class5Obj* arg0, u8* arg1, u16* arg2, u16* arg3) {
    u8 r;
    s16 x;
    s16 y;
    u8* p;
    u8 h;

    *arg2 = *(u16*)(arg1 + 0xA);
    *arg3 = *(u16*)(arg1 + 0xE);
    if (*(s8*)(arg1 + 1) == 0x3A) {
        if (arg1[0x15] != 0) {
            *arg2 -= *(s8*)*(u8**)(arg1 + 0x68);
            return;
        }
        *arg2 += *(s8*)*(u8**)(arg1 + 0x68);
        return;
    }
    if (arg0->unk15 != 0) {
        x = arg0->base.x_pos.u.hi - *((s8*)arg0->unk68);
    } else {
        x = arg0->base.x_pos.u.hi + *((s8*)arg0->unk68);
    }
    p = arg0->unk68;
    y = arg0->base.y_pos.u.hi + ((s8*)p)[1];
    if (arg1[0x15] != 0) {
        r = p[3];
        if (y < y - r) {
            *arg3 = y - p[3];
            return;
        }
    } else {
        r = p[3];
        if (y < y - r) {
            *arg3 = y - p[3];
            return;
        }
    }
    if (y + r < y) {
        *arg3 = p[3] + y;
        return;
    }
    h = p[2];
    if (x < x - h) {
        *arg2 = x - p[2];
        return;
    }
    if (x + h < x) {
        *arg2 = p[2] + x;
    }
}

extern s32 func_8002E408(u8* p, s32 a, u8* b, u8* c);
extern s32 func_80031F60(u8*, u8*);

s32 func_80031DD0(u8* arg0) {
    WeaponObj* p;
    PlayerObj* g;
    u8* c;
    s32 ok;
    s32 v;

    g = &g_Player;
    if (*(s8*)(arg0 + 0x7A) == 0) {
        if (*(u8**)(arg0 + 0x58) == D_80074E40) {
            ok = 0;
            if (g->character == 0) {
                ok = g->armor == 3;
            } else {
                if (g->parts & 0x10000) {
                    ok = 1;
                }
                if (g_unlock_flags & 0x10) {
                    ok = 1;
                }
            }
            if (ok == 0) {
                return 0;
            }
        }
        if (*(s8*)(arg0 + 5) != 0) {
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
        }
        for (p = D_80098120.weapon; p < D_80098120.weapon + 32; p++) {
            c = g_playthrough_state.u;
            if ((s8)p->base.active != 0 &&
                func_8002E408((u8*)p, (s32)arg0, (u8*)p + 0x80,
                              (u8*)p + 0x82) != 0) {
                v = func_80031F60(arg0, p);
                if (v == 0x7E) {
                    return 0;
                }
                if (v < 0 && *(u8**)(arg0 + 0x58) != D_80074E40) {
                    (*(s32*)(c + 0xB4))++;
                }
                if (v != 0) {
                    return v;
                }
            }
        }
    }
    arg0[0x65] = 0;
    return 0;
}

void play_hit_sound(u8* a0, s32 a1);

s32 func_80031F60(u8* a0, u8* a1) {
    s8 idx;
    s8 dmg;
    u8* tbl;
    s16 t;
    u8* g;
    u8* g2;

    idx = ((s8*)a1)[1];
    if (((s8*)a1)[0x64] != 0) {
        if (((s8*)a1)[0x64] == ((s8*)a0)[0x65]) {
            return 0x7E;
        }
        a0[0x65] = a1[0x64];
    } else {
        a0[0x65] = 0;
    }
    tbl = *(u8**)(a0 + 0x58);
    a0[0x63] = tbl[idx * 2];
    if (((s8*)a0)[0x63] == 2) {
        return 0;
    }
    switch (idx) {
    case 26:
    case 27:
    case 28:
    case 30:
    case 31:
    case 32:
    case 35:
    case 36:
    case 61:
    case 62:
        if (((s8*)a0)[0x63] != 7) {
            g_Player.unkCD = 1;
        }
        break;
    }
    if (((s8*)a0)[0x63] == 8) {
        a1[0x98] = 1;
        return 0x7F;
    }
    if (((s8*)a0)[0x63] == -1) {
        play_hit_sound(a1, -1);
        return 0x7F;
    }
    if (((s8*)a0)[0x63] == 7) {
        a1[0x70] |= 0xF;
        return 0x7F;
    }
    dmg = ((s8*)tbl)[idx * 2 + 1];
    if (dmg != 0) {
        if (g_Player.parts & 0x100) {
            switch (idx) {
            case 0:
            case 9:
            case 18:
            case 19:
            case 20:
            case 45:
            case 46:
            case 48:
            case 58:
                dmg++;
                break;
            }
        } else if (g_Player.parts & 0x4000) {
            switch (idx) {
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 30:
            case 31:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
                dmg++;
                break;
            }
        }
        g = g_playthrough_state.u;
        if (g[0xA0] == 0) {
            t = dmg;
            t += dmg / 4;
            if (t > 0x7F) {
                t = 0x7F;
            }
            dmg = t;
        }
    }
    g2 = g_playthrough_state.u;
    if (*(s16*)(g2 + 0xBC) < dmg) {
        *(s16*)(g2 + 0xBC) = dmg;
    }
    a0[0x5C] -= dmg;
    *(u16*)(a0 + 0x42) |= 0x8000;
    if (((s8*)a0)[0x5C] <= 0) {
        a0[0x5C] = 0;
        play_hit_sound(a1, 1);
        return ~idx;
    }
    if (((s8*)a0)[0x63] != 0) {
        a0[5] = 0;
        a0[6] = 0;
    }
    play_hit_sound(a1, 0);
    return (s8)(idx + 1);
}

extern u8* find_free_visual_obj(void);

void play_hit_sound(u8* arg0, s32 arg1) {
    s32 id;
    VisualObj* p;

    id = (s8)arg0[1];
    if (D_800731D4[id][1] == 4) {
        return;
    }
    if (arg1 < 0) {
        if (id == 0x17) {
            return;
        }
        if (D_800731D4[id][2] != 0) {
            *(s8*)(arg0 + 0x98) = -1;
        }
        play_sound(0, 6, arg0);
        id = 0;
    } else {
        if (D_800731D4[id][2] != 0) {
            if (arg1 == 0) {
                arg0[0x98] = 1;
            } else if (D_800731D4[id][3] == 0) {
                arg0[0x98] = 1;
            }
        }
        switch (D_800731D4[id][1]) {
        case 0:
            play_sound(1, (u8)D_800731D4[id][4], arg0);
            break;
        case 1:
            if (arg1 == 0) {
                play_sound(1, 9, arg0);
            } else {
                play_sound(1, 10, arg0);
            }
            break;
        case 2:
        case 3:
            play_sound(5, (u8)D_800731D4[id][4], arg0);
            break;
        case 4:
            break;
        }
        id = D_800731D4[id][0];
    }
    p = find_free_visual_obj();
    if (p == 0) {
        return;
    }
    p->base.active = 0x21;
    p->base.id = 3;
    p->base.unk2 = id;
    if ((s8)arg0[0x14] < 0) {
        p->ext.visual_main_1.unk14 = 0;
    } else {
        p->ext.visual_main_1.unk14 = arg0[0x14];
    }
    p->ext.visual_main_1.unk3C = D_1F80001C.bytes + D_1F80001C.s32s[1];
    p->ext.visual_main_1.unk30 = g_visual_animation_tables.p;
    p->ext.visual_main_1.unk40 = 0;
    p->ext.visual_main_1.unk42 = 0x7802;
    p->ext.visual_main_1.unk16 = 1;
    p->base.x_pos.u.hi = *(u16*)(arg0 + 0x80);
    p->base.y_pos.u.hi = *(u16*)(arg0 + 0x82);
    p->ext.visual_main_1.unk15 = arg0[0x15] ^ 0x40;
}

extern s32 func_80032844(u8* a, u8* b);
extern void func_80032B00(Class5Obj* a, u8* b, s32 flags);
extern void func_8002ECB0(Class5Obj* a, u8* b, s32 c);

#if VERSION < VER_US
#define FUNC_8003240C_GUARD 1
#else
#define FUNC_8003240C_GUARD (D_800C9318 == 0)
#endif

void func_8003240C(Class5Obj* arg0) {
    PlayerObj* p;
    register u8* q asm("$17"); // !FAKE: pin keeps the base in s1
    s16 x;
    s16 y;

    if (*(s32*)&arg0->unk68 != 0 && FUNC_8003240C_GUARD) {
        p = &g_Player;
        x = p->x_pos.i.hi;
        y = p->y_pos.i.hi;
        if (func_80032844(arg0, p) == 0) {
            if (arg0->unk76 > 0) {
                func_80032B00(arg0, p, arg0->unk72);
            }
            func_8002ECB0(arg0, p, 0);
            func_8002FB58(p);
            if ((p->unk70 & 0xC) != 0xC && (p->unk70 & 3) != 3) {
                p->previous_x.val = p->x_pos.val;
                p->previous_y.val = p->y_pos.val;
            } else {
                p->x_pos.i.hi = x;
                p->y_pos.i.hi = y;
            }
        }
        if (D_800D1DC0.s[0] != 0) {
            q = (u8*)D_800D1DC0.s;
            func_80032844(arg0, q);
            if (*(s8*)&arg0->unk77 > 0) {
                func_80032B00(arg0, q, arg0->unk73);
            }
            func_8002ECB0(arg0, q, 1);
        }
        if (D_800D1E70[0] != 0) {
            q = (u8*)D_800D1E70;
            func_80032844(arg0, q);
            if (*(s8*)&arg0->unk78 > 0) {
                func_80032B00(arg0, q, arg0->unk74);
            }
            func_8002ECB0(arg0, q, 2);
        }
    }
}
#undef FUNC_8003240C_GUARD

extern s32 func_80032A0C(Class5Obj* arg0, u8* arg1);
extern void func_80033160(Class5Obj* arg0, u8* arg1);
extern s32 func_8002F150(void* arg0, void* arg1);

void func_8003258C(Class5Obj* arg0) {
    u8* p;
    s32* word;
    s32 mask;
    s32 save8;
    s32 saveC;
    s32 i;
    s32 idx;
    s32 base;
    u8 flags;

    i = 0;
    if (*(s32*)&arg0->unk68 != 0) {
        p = D_80092090;
        do {
            if (*(s8*)p != 0) {
                save8 = *(s32*)(p + 8);
                saveC = *(s32*)(p + 0xC);
                func_80032A0C(arg0, p);
                idx = (i >> 5) << 2;
                base = (s32)arg0 + 0x98;
                word = (s32*)(base + idx);
                mask = 1 << (i & 0x1F);
                if (*word & mask) {
                    func_80033160(arg0, p);
                }
                if (func_8002F150(arg0, p) == 8) {
                    *word |= mask;
                } else {
                    *word &= ~mask;
                    flags = p[0x70];
                    if ((flags & 0xC) == 0xC || (flags & 3) == 3) {
                        *(s32*)(p + 8) = save8;
                        *(s32*)(p + 0xC) = saveC;
                    }
                }
            }
            i++;
            p += 0x9C;
        } while (i < 0x30);
    }
}

extern s32 func_80032844(u8* a, u8* b);
extern void func_800330C4(Class5Obj* a, u8* b);
extern s32 func_8002EF68(u8* a, u8* b);

void func_800326BC(Class5Obj* obj) {
    u8* p;
    s32 mask;
    u32 i;

    mask = 1;
    if (*(s32*)&obj->unk68 != 0) {
        i = 0;
        p = g_projectiles.u;
        do {
            if (((s8*)p)[0] != 0 && ((s8*)p)[1] == 0x22) {
                func_80032844(obj, p);
                if (obj->ext.class5_main_4.unk90 & mask) {
                    func_800330C4(obj, p);
                }
                if (func_8002EF68(obj, p) == 8) {
                    obj->ext.class5_main_4.unk90 =
                        obj->ext.class5_main_4.unk90 | mask;
                } else {
                    obj->ext.class5_main_4.unk90 =
                        obj->ext.class5_main_4.unk90 & ~mask;
                }
            }
            p += 0x9C;
            i++;
            mask <<= 1;
        } while (i < 0x20);
        mask = 1;
        i = 0;
        p = D_80098120.u;
        do {
            if (((s8*)p)[0] != 0 && (((s8*)p)[1] == 3 || ((s8*)p)[1] == 5)) {
                func_80032844(obj, p);
                if (obj->ext.class5_main_4.unk94 & mask) {
                    func_800330C4(obj, p);
                }
                if (func_8002EF68(obj, p) == 8) {
                    obj->ext.class5_main_4.unk94 =
                        obj->ext.class5_main_4.unk94 | mask;
                } else {
                    obj->ext.class5_main_4.unk94 =
                        obj->ext.class5_main_4.unk94 & ~mask;
                }
            }
            p += 0x9C;
            i++;
            mask <<= 1;
        } while (i < 0x20);
    }
}

s32 func_80032844(u8* arg0, u8* arg1) {
    MainObj* obj = (MainObj*)arg1;
    MainObj* self = (MainObj*)arg0;
    s8 saved;
    u8 dir;
    s8 cur;
    s32 t;
    s32 uy;
    s16 ax;
    s16 ay;

    if (obj->terrain_box == 0) {
        return 1;
    }
    if ((s8)self->unk66 == 0) {
        if (func_8002E964((u8*)self, (u8*)obj) != 0) {
            obj->unk71 = 0xF;
            g_Player.unkF9 = self->unk60;
            return 1;
        }
    }
    saved = self->unk66;
    if (hitboxes_overlap((u8*)self, (u8*)obj) != 0) {
        dir = self->unk66;
        if ((u8)(dir + 3) >= 7) {
            if (func_8002E964((u8*)self, (u8*)obj) == 0) {
                self->unk66 = 0;
            } else if ((s8)self->unk66 > 0) {
                self->unk66 = self->unk66 - 2;
            } else {
                self->unk66 = self->unk66 + 2;
            }
        } else if ((u8)(dir + 1) >= 3) {
            if (func_8002E964((u8*)self, (u8*)obj) == 0) {
                if ((s8)self->unk66 > 0) {
                    self->unk66 = 1;
                } else {
                    *(s8*)&self->unk66 = -1;
                }
            }
        }
        func_8002EAB0((u8*)self, (u8*)obj);
        func_8002EBEC((Class5Obj*)self, (u8*)obj);
        t = obj->unk6C;
        ax = t;
        if (t < 0) {
            ax = -(u16)obj->unk6C;
        }
        uy = (u16)obj->unk6E;
        if (obj->unk6E < 0) {
            ay = -uy;
        } else {
            ay = obj->unk6E;
        }
        cur = self->unk66;
        if (cur == 0 ? ax < ay : cur > 0) {
            obj->base.x_pos.i.hi += obj->unk6C;
        } else {
            obj->base.y_pos.i.hi += uy;
        }
    }
    self->unk66 = saved;
    return 0;
}

extern s32 hitboxes_overlap(u8*, u8*);
extern void func_8002EAB0(u8*, u8*);
extern void func_8002EBEC(Class5Obj*, u8*);

s32 func_80032A0C(Class5Obj* arg0, u8* arg1) {
    s32 t;
    s16 x;
    s32 uy;
    s16 y;
    s8 dir;

    if (*(s32*)(arg1 + 0x68) == 0) {
        return 0;
    }
    if (hitboxes_overlap(arg0, arg1) != 0) {
        func_8002EAB0(arg0, arg1);
        func_8002EBEC(arg0, arg1);
        t = *(s16*)(arg1 + 0x6C);
        x = t;
        if (t < 0) {
            x = -*(u16*)(arg1 + 0x6C);
        }
        y = *(s16*)(arg1 + 0x6E);
        uy = *(u16*)(arg1 + 0x6E);
        if (y < 0) {
            y = -uy;
        }
        dir = *(s8*)&arg0->unk66;
        if (dir == 0 ? x < y : dir > 0) {
            *(u16*)(arg1 + 0xA) += *(u16*)(arg1 + 0x6C);
        } else {
            *(u16*)(arg1 + 0xE) += uy;
        }
        return 1;
    }
    return 0;
}

void func_80032B00(Class5Obj* a, u8* b, s32 flags) {
    u8* p;
    s16 x;
    s16 y;
    s32 t;

    flags &= 0xFF;
    if (flags & 8) {
        if (a->base.x_pos.val != a->unk18.w) {
            x = *(u16*)(b + 0xA) - *(u16*)(b + 0x1A);
            y = *(u16*)&a->unk18.b[2] - *(u16*)(b + 0x1A);
            *(u16*)(b + 0xA) = x + (a->base.x_pos.u.hi - y);
        }
        t = a->base.y_pos.val - a->unk1C.w;
        if (t > 0) {
            x = *(u16*)(b + 0xE) - *(u16*)(b + 0x1E);
            y = *(u16*)&a->unk1C.b[2] - *(u16*)(b + 0x1E);
            *(u16*)(b + 0xE) = x + (a->base.y_pos.u.hi - y);
        }
    } else {
        s8 kind = *(s8*)(b + 0x5);
        if (kind == 0xB || kind == 0x34 || kind == 9) {
            if (a->base.x_pos.val != a->unk18.w) {
                if (flags & 2) {
                    if (a->unk15 == 0x40) {
                        p = a->unk68;
                        *(u16*)(b + 0xA) =
                            (*(u8**)(b + 0x68))[2] +
                            (p[2] + (a->base.x_pos.u.hi - (s8)p[0]));
                    } else {
                        p = a->unk68;
                        *(u16*)(b + 0xA) =
                            (*(u8**)(b + 0x68))[2] +
                            (p[2] + (a->base.x_pos.u.hi + (s8)p[0]));
                    }
                } else {
                    if (a->unk15 == 0x40) {
                        p = a->unk68;
                        *(u16*)(b + 0xA) =
                            ((a->base.x_pos.u.hi - (s8)p[0]) - p[2]) -
                            (*(u8**)(b + 0x68))[2];
                    } else {
                        p = a->unk68;
                        *(u16*)(b + 0xA) =
                            ((a->base.x_pos.u.hi + (s8)p[0]) - p[2]) -
                            (*(u8**)(b + 0x68))[2];
                    }
                }
            }
            t = a->base.y_pos.val - a->unk1C.w;
            if (t > 0 || b[0xFA] == 3) {
                x = *(u16*)(b + 0xE) - *(u16*)(b + 0x1E);
                y = *(u16*)&a->unk1C.b[2] - *(u16*)(b + 0x1E);
                *(u16*)(b + 0xE) = x + (a->base.y_pos.u.hi - y);
            }
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800328B0.c, AGPL-3.0 (THIRD_PARTY.md). */

/* !FAKE: pinned offsets; X4_BackgroundObj (types.h) lacks s8 unk3 @0x03, s16 unk1E..unk32 @0x1E-0x32, s8 unk37 @0x37 */
#define BG_S8(o, off) (*(s8*)((u8*)(o) + (off)))
#define BG_S16(o, off) (*(s16*)((u8*)(o) + (off)))

void func_80032CEC() {
    // !FAKE: pins a0 to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
    register X4_BackgroundObj* a0 asm("$4");
    // !FAKE: pins o to $8; gcc 2.7.2 allocates another register without it (byte mismatch)
    register X4_BackgroundObj* o asm("$8") = a0;
    s16 dx;
    s16 dy;

    BG_S8(o, 0x03) = 0;
    if (BG_S8(o, 0x37) < 0) {
        dx = o->unk14.i.hi + o->x_pos.i.hi;
        dy = o->unk18.i.hi + o->y_pos.i.hi;
    } else {
        dx = o->unk14.i.hi + o->x_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].x_pos.i.hi;
        dy = o->unk18.i.hi + o->y_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].y_pos.i.hi;
    }
    if ((u16)dx < 320 && (u16)dy < 240) {
        BG_S8(o, 0x03) = 1;
        return;
    }
    if (BG_S8(o, 0x37) < 0) {
        dx = BG_S16(o, 0x1E) + o->x_pos.i.hi;
        dy = BG_S16(o, 0x22) + o->y_pos.i.hi;
    } else {
        dx = BG_S16(o, 0x1E) + o->x_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].x_pos.i.hi;
        dy = BG_S16(o, 0x22) + o->y_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].y_pos.i.hi;
    }
    if ((u16)dx < 320 && (u16)dy < 240) {
        BG_S8(o, 0x03) = 1;
        return;
    }
    if (BG_S8(o, 0x37) < 0) {
        dx = BG_S16(o, 0x26) + o->x_pos.i.hi;
        dy = BG_S16(o, 0x2A) + o->y_pos.i.hi;
    } else {
        dx = BG_S16(o, 0x26) + o->x_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].x_pos.i.hi;
        dy = BG_S16(o, 0x2A) + o->y_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].y_pos.i.hi;
    }
    if ((u16)dx < 320 && (u16)dy < 240) {
        BG_S8(o, 0x03) = 1;
        return;
    }
    if (BG_S8(o, 0x37) < 0) {
        dx = BG_S16(o, 0x2E) + o->x_pos.i.hi;
        dy = BG_S16(o, 0x32) + o->y_pos.i.hi;
    } else {
        dx = BG_S16(o, 0x2E) + o->x_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].x_pos.i.hi;
        dy = BG_S16(o, 0x32) + o->y_pos.i.hi -
             background_objects.bg[BG_S8(o, 0x37)].y_pos.i.hi;
    }
    if ((u16)dx < 320 && (u16)dy < 240) {
        BG_S8(o, 0x03) = 1;
        return;
    }
}
#undef BG_S8
#undef BG_S16

extern s32 hitboxes_overlap(u8*, u8*);
extern void func_80031C38(Class5Obj*, u8*, u16*, u16*);
extern s32 func_80031F60(u8*, u8*);

s32 func_80032F70(Class5Obj* arg0) {
    WeaponObj* p;
    s32 v;

    for (p = D_80098120.weapon; p < D_80098120.weapon + 32; p++) {
        if ((s8)p->base.active != 0 && hitboxes_overlap((u8*)p, arg0) != 0) {
            func_80031C38(arg0, (u8*)p, (u16*)((u8*)p + 0x80),
                          (u16*)((u8*)p + 0x82));
            v = func_80031F60((u8*)arg0, (u8*)p);
            if (v == 0x7E) {
                return 0;
            }
            if (v != 0) {
                return v;
            }
        }
    }
    arg0->unk65 = 0;
    return 0;
}

extern s32 func_8002E408(u8* p, s32 a, u8* b, u8* c);

s32 func_80033024(s32 arg0) {
    u8* p;
    s32 ret;

    ret = 0;
    for (p = (u8*)g_projectiles.shot; p < (u8*)g_projectiles.shot + 0x1380;
         p += 0x9C) {
        if (*(s8*)p != 0) {
            if (func_8002E408(p, arg0, p + 0x80, p + 0x82) != 0) {
                ret = ((s8*)p)[1];
                p[0x70] |= 0xF;
            }
        }
    }
    return ret;
}

void func_800330C4(Class5Obj* a, u8* b) {
    s16 d;
    s16 e;

    if (a->base.x_pos.i.hi != a->unk18.h[1]) {
        d = *(s16*)(b + 0xA) - *(s16*)(b + 0x1A);
        e = a->unk18.h[1] - *(s16*)(b + 0x1A);
        *(s16*)(b + 0xA) = d + (a->base.x_pos.i.hi - e);
    }
    if (a->base.y_pos.i.hi - a->unk1C.h[1] > 0) {
        d = *(s16*)(b + 0xE) - *(s16*)(b + 0x1E);
        e = a->unk1C.h[1] - *(s16*)(b + 0x1E);
        *(s16*)(b + 0xE) = d + (a->base.y_pos.i.hi - e);
    }
}

void func_80033160(Class5Obj* a, u8* b) {
    s32 d;
    s32 m;
    s16 t;
    s16 u;

    d = a->base.x_pos.i.hi - a->unk18.h[1];
    if (d != 0) {
        if (d > 0) {
            m = b[0x70] & 1;
        } else {
            m = b[0x70] & 2;
        }
        if (m == 0) {
            t = *(u16*)(b + 0xA) - *(u16*)(b + 0x1A);
            u = *(u16*)&a->unk18.b[2] - *(u16*)(b + 0x1A);
            *(s16*)(b + 0xA) = t + (a->base.x_pos.u.hi - u);
        }
    }
    if (a->base.y_pos.i.hi - a->unk1C.h[1] > 0) {
        t = *(u16*)(b + 0xE) - *(u16*)(b + 0x1E);
        u = *(u16*)&a->unk1C.b[2] - *(u16*)(b + 0x1E);
        *(s16*)(b + 0xE) = t + (a->base.y_pos.u.hi - u);
    }
}

extern void func_800272B4(void);
extern void func_800183B4(void);
extern void start_fade_in(s32);

void setup_pause_weapon_slots(u8* a0) {
    PlayerObj* g = &g_Player;
    u8 *d1, *d2, *d3, *d4, *d5, *d6;
    PlayerObj *e1, *e2, *e3;
    u8* q;
    u8 *f2, *f3, *f4;
    s32 y;
    u8* flags;
    s32 i;
    s32 n;
    u32 k;
    s32 x;
    u8 c;

    if (g_fade_dir != 0) {
        func_800272B4();
        return;
    }
    func_800183B4();
    start_fade_in(8);
    a0[5] = 2;
    a0[0x14] = 0;
    if (g->character == 0) {
        a0[0x16] = 1;
        flags = a0 + 0x16;
        for (i = 1; i < 9; i++) {
            if (g->stages_cleared & D_8007337C[D_80073364[i]]) {
                flags[i] = 1;
            } else {
                flags[i] = 0;
            }
        }
        if ((u8)(g->armor - 2) < 3) {
            a0[0x1F] = 1;
        } else {
            a0[0x1F] = 0;
        }
    } else {
        d1 = g_playthrough_state.u;
        if (d1[0x1BA] != 0) {
            a0[0x16] = 1;
        } else {
            a0[0x16] = 2;
        }
        flags = a0 + 0x16;
        for (i = 1; i < 9; i++) {
            y = D_80073364[i];
            y = D_80073384[y];
            if (g->stages_cleared & D_8007337C[y]) {
                flags[i] = 1;
            } else {
                flags[i] = 0;
            }
        }
        a0[0x1F] = 0;
    }
    d2 = g_playthrough_state.u;
    a0[0x20] = 0;
    a0[0x21] = 0;
    if (*(u16*)(d2 + 0x7E) & 0x3000) {
        if (*(u16*)(d2 + 0x7E) & 0x1000) {
            a0[0x20] = 1;
            d2[0x76] |= 0x80;
        }
        if (*(u16*)(d2 + 0x7E) & 0x2000) {
            a0[0x21] = 1;
            d2[0x77] |= 0x80;
        }
    }
    d3 = g_playthrough_state.u;
    if (*(u16*)(d3 + 0x7E) & 0x4000) {
        a0[0x22] = 1;
    } else {
        a0[0x22] = 0;
    }
    d4 = g_playthrough_state.u;
    c = d4[0xC];
    if ((u8)(c - 1) < 8) {
        if ((d4[0x4C] >> ((s8)c - 1)) & 1) {
            a0[0x23] = 1;
        } else {
            a0[0x23] = 0;
        }
    }
    a0[0x24] = 1;
    a0[0x25] = 1;
    a0[0x26] = 1;
    d5 = g_playthrough_state.u;
    a0[2] = 0;
    if ((((s8*)d5)[0xC] == 5 && ((s8*)d5)[0x1D] == 0) ||
        (e1 = &g_Player, (s8)e1->ride_state < 0)) {
        a0[2] = 1;
    }
    if (((s8*)a0)[2] != 0) {
        f2 = a0 + 0x16;
        for (k = 10; k < 17; k++) {
            if (f2[k]) {
                a0[0x14] = k;
                break;
            }
        }
    } else if (e2 = &g_Player, e2->character == 0) {
        for (i = 0; i < 8; i++) {
            if ((s8)g->weapon == D_80073370[i]) {
                break;
            }
        }
        a0[0x14] = i;
    } else {
        x = (s8)g->weapon;
        if (x != 0) {
            if (x == 1) {
                a0[0x14] = 5;
            } else if (x == 2) {
                a0[0x14] = 6;
            } else {
                a0[0x14] = 3;
            }
        } else {
            f3 = a0 + 0x16;
            for (k = 0; k < 17; k++) {
                if (f3[k]) {
                    a0[0x14] = k;
                    break;
                }
            }
        }
    }
    f4 = a0 + 0x16;
    d6 = g_playthrough_state.u;
    if (*(u16*)(d6 + 0x7E) & 0x8000) {
        a0[0x27] = 1;
    } else {
        a0[0x27] = 0;
    }
    a0[0x28] = 0;
    a0[0x29] = 0;
    a0[0x2A] = 0;
    a0[0x2B] = 0;
    n = 0;
    i = 0;
    q = f4 + 0x12;
    for (; i < 16; i++) {
        if ((u32)g->parts & (4 << i)) {
            *q = i + 1;
            q++;
            n++;
        }
        if (n >= 4) {
            break;
        }
    }
    a0[0x2C] =
        ((PlaythroughStateData3*)g_playthrough_state.u)->unkAA[g->character];
    e3 = &g_Player;
    D_800E9528 = e3->weapon;
    *(s32*)(a0 + 0x30) = 0;
    *(s32*)(a0 + 0x34) = 0;
    *(s32*)(a0 + 0x38) = 0;
}
