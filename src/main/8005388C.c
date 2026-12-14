#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void despawn_placement_object(u8* obj);
extern s32 is_far_off_screen(u8* a0);
extern void func_80054000(u8* obj);

void func_8005388C(u8* obj) {
    s32 v;
    s32 t;

    if (obj[0x85] == 0) {
        if (*(s8*)(obj + 0x67) != 0) {
            if (obj[0x70] & 8) {
                if (*(s8*)(obj + 0x6) == 0) {
                    v = *(s32*)(obj + 0x24);
                    obj[0x6] = 1;
                    *(s32*)(obj + 0x2C) = 0x8000;
                    *(s32*)(obj + 0x24) = __builtin_abs(v) >> 1;
                    apply_object_motion();
                } else {
                    obj[0x6] = 0;
                    obj[0x67] = 0;
                }
            } else {
                apply_object_motion(obj);
            }
        } else {
            if (!(obj[0x70] & 8)) {
                obj[0x6] = 0;
                *(s32*)(obj + 0x24) = 0;
                *(s32*)(obj + 0x2C) = 0x8000;
                obj[0x67] = 1;
            }
            animate_object(obj);
        }
    } else {
        animate_object(obj);
    }
    if (*(s32*)(obj + 0x10) == 0) {
        t = *(u16*)(obj + 0x80) - 1;
        *(u16*)(obj + 0x80) = t;
        if ((t & 0xFFFF) == 0) {
            obj[0x4] = 3;
            return;
        }
    }
    func_80054000(obj);
    if (is_far_off_screen(obj) != 0) {
        if (*(s32*)(obj + 0x10) != 0) {
            if (*(s8*)(obj + 0x2) == 0x29) {
                ZeroObjectState(obj);
                return;
            }
            despawn_placement_object(obj);
            return;
        }
        obj[0x4] = 3;
        obj[0x5] = 0;
        return;
    }
    obj[0x3] = 0;
    if (*(u16*)(obj + 0x80) >= 0x3C || !(D_8009A420_as_s32 & 1)) {
        is_on_screen(obj);
    }
}
#undef D_8009A420_as_s32

void func_800545DC(s32);

void func_80053A4C(u8* a0) {
    u8* p;
    u8* q;
    u8* r;
    PlayerObj* t;
    u8* tbl;
    s32 v;
    s8 hi;

    if (((s8*)a0)[6] == 0) {
        q = a0 + 0x80;
        q[4] = a0[0x84] - 1;
        p = q;
        if (q[4] == 0) {
            a0[0x84] = 2;
            t = &g_Player;
            v = t->hp.u;
            hi = v & 0x80;
            r = g_playthrough_state.u;
            tbl = r + 0x47;
            q = tbl; /* load-bearing: dropping it gives diff 59 of 71 words */
            if ((v & 0x7F) >= ((s8*)tbl)[t->character]) {
                a0[6] = 1;
                t->hp.u = hi | tbl[t->character];
            } else {
                t->hp.u = hi | (v + 1);
            }
            play_sound(0, 0xD, 0);
            p[3] = a0[0x83] - 1;
            if (p[3] == 0) {
                a0[6] = 1;
                a0[3] = 0;
            }
        }
    } else {
        func_800545DC(0);
        a0[4] = 3;
        a0[5] = 0;
        a0[0] &= 0xF7;
    }
}

void func_80053B68(s32 arg0, u8 arg1) {
    PlayerObj* base;
    u8* r;
    s16* p;
    u32 i;
    u16 n;
    s32 lvl;

    if (arg1 == 5) {
        PlayerObj* q;

        n = 4;
        lvl = 1;
        q = &g_Player;
        if (q->parts & 0x40) {
            n = 6;
            lvl = 2;
        }
    } else if (arg1 == 6) {
        PlayerObj* q;

        n = 0x10;
        lvl = 2;
        q = &g_Player;
        if (q->parts & 0x40) {
            n = 0x16;
            lvl = 3;
        }
    } else {
        lvl = 0;
        if (arg1 == 7) {
            PlayerObj* q;

            q = &g_Player;
            n = (u16)q->unk148;
            lvl = 4;
        } else {
            n = 0;
        }
    }
    n = n * 6;
    base = &g_Player;
    if (base->character == 0) {
        p = &base->unkA8;
        for (i = 1; i < 9; i++) {
            if ((s8)base->weapon == i) {
                if (p[i] < base->unk148) {
                    p[i] = p[i] + n;
                    if (p[i] >= base->unk148) {
                        play_sound(0, 0x16, 0);
                    }
                }
            } else {
                p[i] = p[i] + (n >> 1);
            }
            if (p[i] > base->unk148) {
                p[i] = base->unk148;
            }
        }
    } else {
        if ((s8)base->weapon == 1) {
            base->unkAA = n + base->unkAA;
        } else {
            base->unkAA = base->unkAA + (n >> 1);
        }
        if ((s16)base->unkAA >= base->unk148) {
            if ((s8)base->weapon == 1) {
                play_sound(0, 0x16, 0);
            }
            base->unkAA = (u16)base->unk148;
        }
        if ((s8)base->weapon == 3) {
            base->unkAE = n + base->unkAE;
        } else {
            base->unkAE = base->unkAE + (n >> 1);
        }
        if ((s16)base->unkAE >= base->unk148) {
            if ((s8)base->weapon == 3) {
                play_sound(0, 0x16, 0);
            }
            base->unkAE = (u16)base->unk148;
        }
    }
    r = g_playthrough_state.u;
    if (*(u16*)(r + 0x7E) & 0x4000) {
        r[0x78] = r[0x78] + lvl * 2;
        if (*(s8*)(r + 0x78) > 0x20) {
            r[0x78] = 0x20;
        }
    }
}

extern void func_800545DC(s32);
#define D_800D1C00_as_Gm1C00 (*(PlaythroughStateGm*)&g_playthrough_state)

void func_80053E3C(u8* obj, u8 arg1, u8 arg2) {
    PlayerObj* b;
    PlaythroughStateGm* c;
    u8 hi;
    s8 i;
    u8* p;
    s8 t;
    u8 v;

    hi = g_Player.hp.u & 0x80;
    if ((g_Player.hp.u & 0x7F) <
        (s8)D_800D1C00_as_Gm1C00.lim[g_Player.character]) {
        func_800545DC(1);
        obj[0x83] = arg1;
        obj[0x84] = 2;
        obj[4] = 2;
        obj[5] = 0;
        obj[6] = 0;
        obj[0] |= 8;
    } else {
        obj[4] = 3;
    }
    b = &g_Player;
    c = &D_800D1C00_as_Gm1C00;
    v = c->lim[b->character];
    if (!((b->hp.u & 0x7F) < (s8)v)) {
        b->hp.u = hi | v;
    }
    b->unkA8 += arg1 * 6;
    if (b->unk148 < b->unkA8) {
        b->unkA8 = (u16)b->unk148;
    }
    for (i = 0; i < 2; i++) {
        p = c->cnt + i;
        if (*(volatile u16*)&c->flags &
            (0x1000 << i)) { // !FAKE: volatile keeps the per-pass reload
            t = *p & 0x7F;
            if (t < 0x20) {
                t += arg2 * 2;
                if (t >= 0x20) {
                    t = 0x20;
                    play_sound(0, 0x18, 0);
                } else {
                    play_sound(0, 0x17, 0);
                }
                *p = t | 0x80;
                break;
            }
        }
    }
}
#undef D_800D1C00_as_Gm1C00

extern s32 hitboxes_overlap(u8*, u8*);
extern void func_80053E3C(u8* obj, u8 arg1, u8 arg2);
extern void func_80053B68(s32 arg0, u8 arg1);
#define D_800D1C00_as_Gm1C00 (*(PlaythroughStateGm*)&g_playthrough_state)

void func_80054000(u8* obj) {
    u8* p;
    u8 hi;
    PlayerObj* b = &g_Player;

    if ((s8)b->ride_state != 0) {
        p = D_800D1DC0.u;
        if (*(s8*)(p + 5) == 0) {
            p += 0xB0;
        }
    } else {
        p = b;
    }
    if ((p[0x5C] & 0x7F) == 0) {
        return;
    }
    if (hitboxes_overlap(obj, p) == 0) {
        return;
    }
    obj[5] = 0;
    switch (obj[0x82]) {
    case 0: {
        PlayerObj* q;
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        s32 m;

        m = 1 << *(s8*)(obj + 2);
        if (*(s32*)(c + 0x80) & m) {
            break;
        }
        *(s32*)(c + 0x80) |= m;
        q = &g_Player;
        ((PlaythroughStateGm*)c)->lim[q->character] += 2;
        ((void (*)())play_sound)(0, 0x15, 0);
        break;
    }
    case 1: {
        PlayerObj* q;
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        s32 m;

        m = 0x10000 << (*(s8*)(obj + 2) - 0x10);
        if (*(s32*)(c + 0x80) & m) {
            break;
        }
        *(s32*)(c + 0x80) |= m;
        q = &g_Player;
        ((PlaythroughStateGm*)(c + 0xC))->lim[q->character] += 2;
        play_sound(0, 0x15, 0);
        break;
    }
    case 2: {
        PlayerObj* q = &g_Player;

        if (q->parts & 0x40) {
            func_80053E3C(obj, 5, 2);
        } else {
            func_80053E3C(obj, 4, 1);
        }
        return;
    }
    case 3: {
        PlayerObj* q = &g_Player;

        if (q->parts & 0x40) {
            func_80053E3C(obj, 0x14, 3);
        } else {
            func_80053E3C(obj, 0x10, 2);
        }
        return;
    }
    case 4: {
        PlaythroughStateGm* c = &D_800D1C00_as_Gm1C00;
        PlayerObj* q = &g_Player;

        func_80053E3C(obj, c->lim[q->character], 4);
        return;
    }
    case 5:
    case 6:
    case 7:
        func_80053B68((s32)obj, obj[0x82]);
        break;
    case 8: {
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        c[0x45]++;
        if (*(s8*)(c + 0x45) >= 10) {
            c[0x45] = 9;
            break;
        }
        ((void (*)())play_sound)(0, 0x15, 0);
        break;
    }
    case 9: {
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        s32 m;
        u16 h;

        m = 0x1000 << (*(s8*)(obj + 2) - 0x27);
        h = *(u16*)(c + 0x7E);
        if (h & m) {
            return;
        }
        *(u16*)(c + 0x7E) = h | m;
        obj[4] = 3;
        if (*(s8*)(obj + 2) == 0x27) {
            *(s8*)(c + 0x76) = -0x80;
        } else {
            *(s8*)(c + 0x77) = -0x80;
        }
        ((void (*)())play_sound)(0, 0x15, 0);
        return;
    }
    case 10: {
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        u16 h;
        h = *(u16*)(c + 0x7E);
        if (h & 0x4000) {
            return;
        }
        *(u16*)(c + 0x7E) = h | 0x4000;
        obj[4] = 3;
        ((void (*)())play_sound)(0, 0x15, 0);
        c[0x78] = 0;
        return;
    }
    case 11: {
        u8* c = (u8*)&D_800D1C00_as_Gm1C00;
        u16 h;
        h = *(u16*)(c + 0x7E);
        if (h & 0x8000) {
            return;
        }
        *(u16*)(c + 0x7E) = h | 0x8000;
        obj[4] = 3;
        ((void (*)())play_sound)(0, 0x15, 0);
        return;
    }
    case 12: {
        u32 n = 4;
        u8 t;

        p = (u8*)&g_Player; // !FAKE: p is reused; a PlayerObj* local or b moves the regalloc
        hi = p[0xFB];
        t = hi & 0x7F;
        hi &= 0x80;
        p[0xFB] = t;
        if (t > n) {
            p[0xFB] = t - n;
        } else {
            p[0xFB] = 0;
        }
        p[0xFB] |= hi;
        obj[4] = 3;
        return;
    }
    case 13: {
        u32 n = 0x10;
        u8 t;

        p = (u8*)&g_Player; // !FAKE: p is reused; a PlayerObj* local or b moves the regalloc
        hi = p[0xFB];
        t = hi & 0x7F;
        hi &= 0x80;
        p[0xFB] = t;
        if (t > n) {
            p[0xFB] = t - n;
        } else {
            p[0xFB] = 0;
        }
        p[0xFB] |= hi;
        obj[4] = 3;
        return;
    }
    }
    obj[4] = 3;
}
