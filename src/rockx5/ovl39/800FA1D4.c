#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl39.h"
#include "mmx5/ovl05.h"

extern u8* find_free_visual_obj(void);
extern void func_800FCE1C_ovl39(void* arg0, u8 arg1);

void func_800FA1D4_ovl39(u8* a0) {
    s32 r;
    VisualObj* p;
    u8* d;
    u8 t;

    d = background_objects.u;
    if (*(s16*)(d + 0x96) != 0x100) {
        *(u8**)(a0 + 0x54) = D_800FE804_ovl39;
    } else {
        *(u8**)(a0 + 0x54) = 0;
    }
    if (D_1F80004C.bytes[0x8F] != 0) {
        if (!(D_1F80004C.bytes[0x8F] & 1)) {
            u8* d1 = background_objects.u;
            *(s16*)(d1 + 0x94) = 4;
        } else {
            u8* d2 = background_objects.u;
            *(s16*)(d2 + 0x94) = 0;
        }
        {
            u8* d3 = background_objects.u;
            d3[0xA0] = 1;
        }
        if (--D_1F80004C.bytes[0x8F] == 0) {
            *(u8**)(a0 + 0x58) = D_800766A0;
        }
    }
    ((void (*)(u8*))D_800FEB74_ovl39[(s8)a0[5]])(a0);
    if (D_1F80004C.bytes[0x85] == 0) {
        return;
    }
    r = func_80031DD0(a0);
    if (r < 0) {
        g_Player.no_damage = 1;
        a0[4] = 2;
        a0[5] = 0;
        return;
    }
    if (r > 0 && r != 0x7F) {
        *(u8**)(a0 + 0x58) = D_80074EE0;
        if ((u32)(r - 0x19) < 2) {
            D_1F80004C.bytes[0x84] = 2;
        } else {
            D_1F80004C.bytes[0x84] = 0x1E;
        }
        if (r == 8 || r == 0x11 || r == 0x2C) {
            if (D_1F80004C.bytes[0x8F] == 0) {
                D_1F80004C.bytes[0x8F] = 0x78;
                *(u8**)(a0 + 0x58) = D_80074EE0;
                p = find_free_visual_obj();
                if (p != 0) {
                    u8 k;
                    p->base.active = 0x61;
                    p->base.id = 0x15;
                    p->base.unk2 = 6;
                    p->ext.visual_ovl39_1.unk40 = *(u16*)(a0 + 0x40);
                    p->ext.visual_ovl39_1.unk30 = *(s32*)(a0 + 0x30);
                    p->ext.visual_ovl39_1.unk3C = *(s32*)(a0 + 0x3C);
                    p->ext.visual_ovl39_1.unk42 = *(u16*)(a0 + 0x42) & 0x7FFF;
                    k = a0[0x15];
                    p->base.x_pos.i.hi = 0x1228;
                    p->base.y_pos.i.hi = 0x798;
                    p->ext.visual_ovl39_1.unk50 = a0;
                    p->ext.visual_ovl39_1.unk15 = k;
                }
            }
        }
    }
    t = D_1F80004C.bytes[0x84];
    if (t != 0) {
        D_1F80004C.bytes[0x84] = t + 0xFF;
        if (t & 2) {
            u8* d4 = background_objects.u;
            *(s16*)(d4 + 0x96) = 0x200;
            d4[0xA0] = 1;
        } else {
            func_800FCE1C_ovl39(a0, D_1F80004C.bytes[0x88]);
        }
        if (D_1F80004C.bytes[0x84] == 0) {
            func_800FCE1C_ovl39(a0, D_1F80004C.bytes[0x88]);
            *(u8**)(a0 + 0x58) = D_800766A0;
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8* alloc_class3_slot(void);

void func_800FA490_ovl39(u8* arg0) {
    EffectObj* child;

    if (!(D_8009A420_as_s32 & 1)) {
        u8* p = background_objects.u;
        *(s16*)(p + 0x94) = 4;
    } else {
        u8* p = background_objects.u;
        *(s16*)(p + 0x94) = 0;
    }
    background_objects.u[0xA0] = 1;
    if (--*(s16*)(arg0 + 0x7C) == 0) {
        arg0[5]++;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            child->base.x_pos.u.hi = *(u16*)(arg0 + 0xA);
            child->base.y_pos.u.hi = *(u16*)(arg0 + 0xE);
            D_1F80004C.scr1334->unk80 = child;
        }
    }
    if (--*(s16*)(arg0 + 0x7E) == -1) {
        *(u16*)(arg0 + 0x42) ^= 0x8000;
        if (*(u16*)(arg0 + 0x42) & 0x8000) {
            u8* p = background_objects.u;
            *(s16*)(p + 0x96) = 0x200;
        } else {
            u8* p = background_objects.u;
            *(s16*)(p + 0x96) = 0;
        }
        background_objects.u[0xA0] = 1;
        arg0[0x61] -= 5;
        if ((s8)arg0[0x61] >= 0x1A) {
            arg0[0x61] = 0;
        }
        *(s16*)(arg0 + 0x7E) = ((s8)arg0[0x61] < 6) ? 5 : (s8)arg0[0x61];
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FA60C_ovl39(u8* arg0) {
    s8* obj;
    u8* base;
    s32 one;

    if (!(D_8009A420_as_s32 & 1)) {
        u8* p = background_objects.u;
        *(s16*)(p + 0x94) = 4;
    } else {
        u8* p = background_objects.u;
        *(s16*)(p + 0x94) = 0;
    }
    base = background_objects.u;
    one = 1;
    base[0xA0] = one;
    if (D_800D50DE == 0x1F) {
        *(s16*)(base + 0x96) = 0x300;
        base[0xA0] =
            one; // !FAKE: redundant store (deleted post-reload) keeps one global in $a3
    }
    arg0[3] = 0;
    obj = D_1F80004C.scr1334->unk80;
    if (obj[0] != 0) {
        if (obj[7] == 0) {
            if (--*(s16*)(arg0 + 0x7E) == -1) {
                *(u16*)(arg0 + 0x42) ^= 0x8000;
                if (*(u16*)(arg0 + 0x42) & 0x8000) {
                    *(s16*)(background_objects.u + 0x96) = 0x200;
                } else {
                    *(s16*)(background_objects.u + 0x96) = 0;
                }
                background_objects.u[0xA0] = 1;
                *(s16*)(arg0 + 0x7E) = 5;
            }
        }
    } else {
        arg0[5]++;
    }
}
#undef D_8009A420_as_s32

static inline void func_800FA71C_ovl39_clr_bit(s32 n) {
    s32 m = 1 << (31 - n % 32);

    D_80093DD0[n / 32] &= ~m;
}

void func_800FA71C_ovl39(u8* arg0) {
    s32 i;

    D_800D50DC = 1;
    D_8009A42C = 1;
    D_80093E66 = 1;
    func_8002C218();
    for (i = 0; i < 0x17; i++) {
        func_800FA71C_ovl39_clr_bit(i);
    }
    for (i = 0x1C; i < 0x3F; i++) {
        func_800FA71C_ovl39_clr_bit(i);
    }
    D_80093DD0[9] = -0x10;
    *(s16*)(arg0 + 0x7C) = 0;
    arg0[6]++;
}

extern u8* func_8002D210();

void func_800FA828_ovl39(u8* arg0) {
    u32 r;
    u8* p;
    u8* q;
    u8* o;
    s32 v;
    s32 i;

    r = random_byte() & 0xF;
    if (g_boss_bar_size / 2 < ((s8*)arg0)[0x5C]) {
        D_1F80004C.bytes[0x86] = 0;
    } else if (r < 7) {
        D_1F80004C.bytes[0x86] = 1;
    } else {
        D_1F80004C.bytes[0x86] = 2;
    }
    if (D_1F80004C.bytes[0x8C] == 0) {
        if (!(*(s32*)(D_1F80004C.bytes + 0x8C) & 0xFFFF00)) {
            v = (random_byte() & 1) + 2;
            q = D_1F80004C.bytes;
            q[0x8E] = v;
            q[0x8D] = v;
            if (((s8*)arg0)[7] == 0) {
                D_1F80004C.bytes[0x89] = 0;
                D_1F80004C.bytes[0x8A] = 0;
                D_1F80004C.bytes[0x8B] = 0;
                D_1F80004C.bytes[0x88] = 1;
                for (i = 0; i < 2; i++) {
                    o = func_8002D210();
                    if (o != 0) {
                        o[0] = 0x61;
                        o[1] = 0x1D;
                        o[2] = i;
                        *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
                        *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
                        *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
                        *(u16*)(o + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
                        *(u8**)(o + 0x7C) = arg0;
                        o[4] = 0;
                    }
                }
                arg0[7] = 0x11;
            }
        }
    } else if (((s8*)arg0)[7] == 0 && D_1F80004C.bytes[0x88] == 0) {
        D_1F80004C.bytes[0x8C] = D_1F80004C.bytes[0x8C] - 1;
        goto end; // !FAKE: goto kept for the matching branch layout
    }
    D_1F80004C.bytes[0x86] = 3;
end:
    D_1F80004C.bytes[0x87] = 0;
    p = D_1F80004C.bytes;
    arg0[5] = D_800FEB34_ovl39[p[0x87] + p[0x86] * 2];
    arg0[6] = 0;
}

extern u8* find_free_visual_obj(void);

void func_800FAA5C_ovl39(u8* obj) {
    VisualObj* p;
    u8* q;
    u8 id;

    obj[0x16] = 3;
    id = g_Player.bg_offset;
    obj[0x60] = 8;
    obj[0x5C] = 0x20;
    *(u8**)(obj + 0x54) = D_800FEC18_ovl39;
    *(s32*)(obj + 0x50) = 0;
    *(u8**)(obj + 0x68) = D_800FEC14_ovl39;
    *(u8**)(obj + 0x58) = D_800750C0;
    obj[0x75] = 1;
    obj[0x76] = 0;
    obj[0x66] = 0;
    obj[0x4] = 1;
    obj[0x5] = 1;
    obj[0x6] = 0;
    obj[0x87] = 0;
    obj[0x88] = 0;
    obj[0x89] = 0;
    obj[0x8A] = 0;
    obj[0x14] = id;
    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x61;
        p->base.id = 0x15;
        p->base.unk2 = 1;
        p->ext.visual_ovl39_1.unk40 = *(u16*)(obj + 0x40);
        p->ext.visual_ovl39_1.unk30 = *(s32*)(obj + 0x30);
        p->ext.visual_ovl39_1.unk3C = *(s32*)(obj + 0x3C);
        p->ext.visual_ovl39_1.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
        p->ext.visual_ovl39_1.unk50 = obj;
    }
    q = func_8002D1A4();
    if (q != 0) {
        q[0] = 0x61;
        q[1] = 0x28;
        q[2] = 0xD;
        *(u16*)(q + 0x40) = *(u16*)(obj + 0x40);
        *(s32*)(q + 0x30) = *(s32*)(obj + 0x30);
        *(s32*)(q + 0x3C) = *(s32*)(obj + 0x3C);
        *(u16*)(q + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
        q[0x15] = obj[0x15];
        if (((s8*)obj)[2] == 0) {
            *(u16*)(q + 0xA) = *(u16*)(obj + 0xA) - 0x38;
        } else {
            *(u16*)(q + 0xA) = *(u16*)(obj + 0xA) + 0x38;
        }
        *(u16*)(q + 0xE) = *(u16*)(obj + 0xE);
        *(u8**)(q + 0x7C) = obj;
    }
    if (((s8*)obj)[2] == 0) {
        *(s16*)(obj + 0x80) = 0;
    } else {
        *(s16*)(obj + 0x80) = 0x800;
    }
    set_animation(obj, 0);
}

extern s32 rsin(s32);

void func_800FAC18_ovl39(u8* o) {
    s32 s;
    s32 v;
    u8* p;
    u8 t;

    set_animation(o, 0);
    s = rsin(*(s16*)(o + 0x80));
    v = s << 4;
    *(s16*)(o + 0x80) = (*(s16*)(o + 0x80) + 0x10) & 0xFFF;
    if (v != 0) {
        v = s << 9;
    }
    *(s32*)(o + 0xC) = 0x8200000 - v;
    if (*(s16*)(o + 0x82) != 0) {
        *(s16*)(o + 0x82) -= 1;
        return;
    }
    if (*(s16*)(o + 0xE) == 0x820) {
        p = *(u8**)(o + 0x7C);
        t = p[0x89];
        if (t == 1) {
            o[0x87] = 6;
            o[0x88] = t;
        }
        if (*(s8*)(*(u8**)(o + 0x7C) + 7) != 0x11) {
            o[5] = 7;
        } else {
            o[5] = D_800FEB3C_ovl39[o[0x87]][++o[0x88]];
        }
        o[6] = 0;
        if (*(s8*)(o + 5) == 2) {
            *(s16*)(o + 0x82) = 0xB4;
        }
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FAD28_ovl39(u8* obj) {
    PlayerObj* d = &g_Player;
    s32 a;

    a = (ratan2(d->y_pos.i.hi - *(s16*)(obj + 0xE),
                d->x_pos.i.hi - *(s16*)(obj + 0xA)) +
         0x1000) &
        0xFFF;
    if (*(s8*)(obj + 2) == 0) {
        if (a < 0x800) {
            a = 0x800;
        } else if (a >= 0x956) {
            a = 0x955;
        }
    } else if ((u32)(a - 1) < 0x3FF) {
        a = 0;
    } else if (a < 0xEAB) {
        a = 0xEAB;
    }
    *(s32*)(obj + 0x20) = rcos(a) * 0x50;
    *(s32*)(obj + 0x24) = (-rsin(a) * 0x50) >> 1;
    *(s32*)(obj + 0x20) = *(s32*)(obj + 0x20) >> 1;
    set_animation(obj, 0);
    obj[6]++;
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

static inline void func_800FAE2C_ovl39_aim(u8* a0, s32 x) {
    s32 ang;

    ang = ratan2(0x820 - *(s16*)(a0 + 0xE), x - *(s16*)(a0 + 0xA));
    *(s32*)(a0 + 0x20) = rcos(ang) * 0x30;
    *(s32*)(a0 + 0x24) = (-rsin(ang) * 0x30) >> 1;
    *(s32*)(a0 + 0x20) = *(s32*)(a0 + 0x20) >> 1;
    a0[6]++;
}

void func_800FAE2C_ovl39(u8* a0) {
    move_object(a0);
    if (*(s8*)(a0 + 2) == 0 && *(s16*)(a0 + 0xA) < 0x11C1) {
        func_800FAE2C_ovl39_aim(a0, 0x1290);
    } else if (*(s8*)(a0 + 2) == 1 && *(s16*)(a0 + 0xA) >= 0x1260) {
        func_800FAE2C_ovl39_aim(a0, 0x1190);
    }
}

void func_800FAF08_ovl39(u8* arg0) {
    u8* o;
    u8* p;
    u8 v;
    u32 r;

    r = random_byte() & 0xF;
    if (g_boss_bar_size / 2 < ((s8*)*(u8**)(arg0 + 0x7C))[0x5C]) {
        if (r < 2) {
            arg0[0x87] = 0;
        } else if (r < 7) {
            arg0[0x87] = 1;
        } else if (r < 9) {
            arg0[0x87] = 2;
        } else {
            arg0[0x87] = 3;
        }
    } else if (r < 7) {
        arg0[0x87] = 4;
    } else if (r < 8) {
        arg0[0x87] = 5;
    } else if (r < 10) {
        arg0[0x87] = 6;
    } else {
        arg0[0x87] = 7;
    }
    p = *(u8**)(arg0 + 0x7C) + 0x8D;
    if (p[((s8*)arg0)[2]] == 0 ||
        (p[((s8*)arg0)[2]]--, o = *(u8**)(arg0 + 0x7C),
         (o + ((s8*)arg0)[2])[0x8D] == 0)) {
        arg0[5] = 7;
        arg0[6] = 0;
        return;
    }
    v = o[0x89];
    if (v == 1) {
        arg0[0x87] = 6;
        arg0[0x88] = v;
    }
    arg0[0x88] = 0;
    if (((s8*)*(u8**)(arg0 + 0x7C))[7] != 0x11) {
        arg0[5] = 7;
    } else {
        arg0[5] = D_800FEB3C_ovl39[arg0[0x87]][0];
    }
    arg0[6] = 0;
    if (((s8*)arg0)[5] == 2) {
        *(s16*)(arg0 + 0x82) = 0xB4;
    }
}

extern s32 func_80032F70(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);

void func_800FB07C_ovl39(u8* p) {
    s32 r;
    u8 t;
    PlayerObj* g;
    PlayerObj* h;

    *(u16*)(p + 0x42) &= 0x7FFF;
    D_800FECAC_ovl39[((s8*)p)[5]](p);
    g = &g_Player;
    if (g->character != 0) {
        r = func_80031DD0(p);
    } else {
        r = func_80032F70(p);
    }
    if (r < 0) {
        p[0x84] = 0x78;
        p[4] = 2;
        return;
    }
    if (r > 0 && r != 0x7F) {
        *(u8**)(p + 0x58) = D_80074EE0;
        p[0x86] = (u32)(r - 0x19) < 2 ? 2 : 0x1E;
    }
    t = p[0x86];
    if (t != 0) {
        p[0x86] = t + 0xFF;
        if (t & 2) {
            *(u16*)(p + 0x42) |= 0x8000;
        } else {
            *(u16*)(p + 0x42) &= 0x7FFF;
        }
        if (p[0x86] == 0) {
            *(u8**)(p + 0x58) = D_800750C0;
            *(u16*)(p + 0x42) &= 0x7FFF;
        }
    }
    func_8002D9EC(p, 0x60, 0x60);
    h = &g_Player;
    if (h->unkF8 == 0) {
        func_8003240C(p);
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800FB1DC_ovl39(u8* a0) {
    u8* q;
    VisualObj* o;
    u8* p;
    u8* b;
    s32 i;
    s32 d;
    u8 t;

    *(u16*)(a0 + 0x42) &= 0x7FFF;
    if (*(s8*)(a0 + 0x84) == 0) {
        if (*(s8*)(a0 + 2) == 0) {
            p = *(u8**)(a0 + 0x7C);
            t = p[7] & 0x10;
        } else {
            p = *(u8**)(a0 + 0x7C);
            t = p[7] & 1;
        }
        p[7] = t;
        b = *(u8**)(a0 + 0x7C);
        b += *(s8*)(a0 + 2);
        b[0x8D] = 0;
        if ((*(u8**)(a0 + 0x7C))[0x8C] == 0) {
            (*(u8**)(a0 + 0x7C))[0x8C] = (random_byte() & 1) + 2;
        }
        ZeroObjectState(a0);
        return;
    }
    q = a0 + 0x7C;
    if (!(a0[0x84] & 0xF)) {
        for (i = 0; i < 6; i++) {
            o = find_free_visual_obj();
            if (o != 0) {
                o->base.active = 0x21;
                o->base.id = 4;
                o->base.unk2 = 0;
                o->base.unk4 = 0;
                o->base.unk5 = 0;
                o->base.unk6 = 0;
                if (a0[0x8A] == 0) {
                    d = func_8002DFB0() % 160 - 0x50;
                    o->base.x_pos.i.hi = *(s16*)(a0 + 0xA) + d;
                    d = func_8002DFB0() % 96 - 0x30;
                    o->base.y_pos.i.hi = *(s16*)(a0 + 0xE) + d;
                } else {
                    d = func_8002DFB0() % 96 - 0x30;
                    o->base.x_pos.i.hi = *(s16*)(a0 + 0xA) + d;
                    o->base.y_pos.i.hi =
                        *(s16*)(a0 + 0xE) + func_8002DFB0() % 160 - 0x20;
                }
                o->ext.visual_ovl39_1.unk15 = 0;
                o->ext.visual_ovl39_1.unk14 = 0;
                o->ext.visual_ovl39_1.unk16 = 1;
            }
        }
    }
    a0[3] ^= 1;
    q[8] = a0[0x84] - 1;
    if (*(s8*)(q + 8) == 0) {
        if (a0[0x8A] == 1) {
            *(s16*)(a0 + 0xE) += 0x30;
        }
        a0[3] = 0;
        func_8004D4F4(6, D_800FEB2C_ovl39, a0);
        func_80054440(a0, 0x16);
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FB498_ovl39(u8* obj) {
    u8* p;
    s32 i;
    s32 ang;
    s16 v;
    s8 b;
    PlayerObj* d;
    PlayerObj* d1;
    PlayerObj* d2;
    s32 st;

    obj[3] = 1;
    obj[0x16] = 1;
    d = &g_Player;
    st = (s8)obj[2];
    obj[0x14] = d->bg_offset;
    switch (st) {
    case 0:
        *(u8**)(obj + 0x50) = D_800FECCC_ovl39;
        *(u8**)(obj + 0x54) = D_800FECCC_ovl39;
        *(u8**)(obj + 0x68) = D_800FECD0_ovl39;
        *(u8**)(obj + 0x58) = D_80074E40;
        obj[0x60] = 8;
        if (obj[0x15] == 0) {
            *(s32*)(obj + 0x20) = 0xFFF60000;
        } else {
            *(s32*)(obj + 0x20) = 0xA0000;
        }
        *(s32*)(obj + 0x24) = 0;
        set_animation(obj, 9);
        obj[5] = 0;
        play_sound(2, 0xA6, obj);
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x61;
                p[1] = 0x28;
                p[2] = i + 0xB;
                *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
                *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
                *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
                *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
                *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
                *(u16*)(p + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
                *(s32*)(p + 0x7C) = *(s32*)(obj + 0x7C);
            }
        }
        play_sound(2, 0xA7, obj);
    case 11:
    case 12:
        obj[0x16] = 4;
        *(s16*)(obj + 0xE) = 0x824;
        obj[0x60] = 0xC;
        *(s32*)(obj + 0x68) = 0;
        *(s32*)(obj + 0x54) = 0;
        if ((s8)obj[2] == 1) {
            *(s16*)(obj + 0x90) = -4;
            obj[0x15] = 0;
            *(u8**)(obj + 0x50) = D_800FECDC_ovl39;
            set_animation(obj, 0xF);
        } else if ((s8)obj[2] == 0xC) {
            *(s16*)(obj + 0x90) = -0x28;
            obj[0x15] = 0;
            *(u8**)(obj + 0x50) = D_800FECD8_ovl39;
            set_animation(obj, 0xE);
        } else {
            *(s16*)(obj + 0x90) = 0x18;
            obj[0x15] = 0x40;
            *(u8**)(obj + 0x50) = D_800FECE0_ovl39;
            set_animation(obj, 0xE);
        }
        obj[5] = 1;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        ang = ratan2(0x830 - *(s16*)(obj + 0xE),
                     D_800FECF4_ovl39[(s8)obj[2] - 2] - *(s16*)(obj + 0xA));
        *(s32*)(obj + 0x20) = rcos(ang) * 0x60;
        *(s32*)(obj + 0x24) = -rsin(ang) * 0x60;
        *(u8**)(obj + 0x50) = D_800FECE4_ovl39;
        *(u8**)(obj + 0x68) = D_800FECEC_ovl39;
        *(u8**)(obj + 0x58) = D_80074E40;
        *(s32*)(obj + 0x54) = 0;
        obj[0x60] = 8;
        set_animation(obj, 0x11);
        obj[5] = 3;
        play_sound(2, 0xA8, obj);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        obj[0x15] = 0;
        obj[0x16] = 5;
        d1 = &g_Player;
        v = d1->x_pos.i.hi;
        if (v > 0x1240) {
            *(s16*)(obj + 0xA) = 0x1268;
        } else if (v >= 0x11E0) {
            *(s16*)(obj + 0xA) = 0x1218;
        } else {
            *(s16*)(obj + 0xA) = 0x11B8;
        }
        d2 = &g_Player;
        if (d2->y_pos.i.hi < 0x7F0) {
            *(s16*)(obj + 0xE) = 0x7B8;
        } else {
            b = (u8)d2->action;
            if (b == 0xC || b == 0x1A || b == 0x3C) {
                *(s16*)(obj + 0xE) = 0x7EC;
            } else {
                *(s16*)(obj + 0xE) = 0x808;
            }
        }
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x68) = 0;
        *(u8**)(obj + 0x58) = D_80074E40;
        obj[0x60] = 0x14;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        set_animation(obj, 0x10);
        obj[5] = 9;
        play_sound(2, 0xA9, obj);
        break;
    case 13:
        obj[0x60] = 8;
        obj[0x16] = 5;
        *(u8**)(obj + 0x50) = D_800FECF0_ovl39;
        obj[0x47] = 0x46;
        obj[5] = 0xD;
        obj[3] = 0;
        break;
    }
    obj[4]++;
}

extern u8* find_free_visual_obj(void);

void func_800FB8A0_ovl39(u8* obj) {
    s32 hit;
    VisualObj* child;
    u8 f;

    hit = damage_player(obj);
    animate_object(obj);
    move_object(obj);
    if (func_80031DD0(obj) >= 0) {
        if (obj[0x70] == 0) {
            func_8002F8FC(obj);
        }
        if (hit != 0 || (((f = obj[0x70]) & 1) && *(s32*)(obj + 0x20) > 0) ||
            ((f & 2) && *(s32*)(obj + 0x20) < 0)) {
            child = find_free_visual_obj();
            if (child != 0) {
                child->base.active = 0x61;
                child->base.id = 0x15;
                child->base.unk2 = 0;
                child->ext.visual_ovl39_1.unk40 = *(u16*)(obj + 0x40);
                child->ext.visual_ovl39_1.unk30 = *(s32*)(obj + 0x30);
                child->ext.visual_ovl39_1.unk3C = *(s32*)(obj + 0x3C);
                child->ext.visual_ovl39_1.unk42 = *(u16*)(obj + 0x42) & 0x7FFF;
                if (obj[0x15] != 0) {
                    child->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                } else {
                    child->base.x_pos.u.hi = *(u16*)(obj + 0xA);
                }
                child->ext.visual_ovl39_1.unk15 = obj[0x15];
                child->base.y_pos.u.hi = *(u16*)(obj + 0xE);
                child->ext.visual_ovl39_1.unk50 = obj;
            }
        } else {
            goto other; // !FAKE: goto kept for the matching branch layout
        }
    }
    obj[4]++;
    return;
other: // !FAKE: label kept for the matching branch layout
    is_on_screen(obj);
}

void func_800FB9E8_ovl39(u8* obj) {
    PlayerObj* p;
    PlayerObj* q;
    s32 d;

    animate_object(obj);
    damage_player(obj);
    if (--*(u16*)(obj + 0x8C) != 0) {
        return;
    }
    if (*(s8*)(obj + 2) == 10) {
        p = &g_Player;
        d = p->x_pos.i.hi - *(s16*)(obj + 0xA);
        if ((d >= 0) ? (d >= 0x30)
                     : (*(s16*)(obj + 0xA) - p->x_pos.i.hi >= 0x30)) {
            q = &g_Player;
            if (q->x_pos.i.hi > *(s16*)(obj + 0xA)) {
                *(s32*)(obj + 0x28) = -0x2800;
            } else {
                *(s32*)(obj + 0x28) = 0x2800;
            }
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = 0;
            *(s32*)(obj + 0x2C) = 0;
        } else {
            if (*(s16*)(obj + 0xE) >= 0x821) {
                *(s32*)(obj + 0x2C) = -0x2800;
            } else {
                *(s32*)(obj + 0x2C) = 0x2800;
            }
            *(s32*)(obj + 0x24) = 0;
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
        }
        *(u16*)(obj + 0x8C) = 0;
        obj[0x8E] = 0;
        obj[5]++;
    } else {
        obj[4] = 2;
    }
}

void func_800FBAF8_ovl39(u8* arg0) {
    s16 e;
    s16 x;
    PlayerObj* g;
    PlayerObj* h;
    PlayerObj* q;
    PlayerObj* r;

    g = &g_Player;
    if ((g->y_pos.i.hi >= 0x7E0 && *(s16*)(arg0 + 0xE) >= 0x7E0) ||
        (g->y_pos.i.hi < 0x7E0 && *(s16*)(arg0 + 0xE) < 0x7E0)) {
        h = &g_Player;
        if (h->x_pos.i.hi > *(s16*)(arg0 + 0xA)) {
            *(s32*)(arg0 + 0x28) = -0x2800;
            *(s32*)(arg0 + 0x2C) = 0;
        } else if (*(s16*)(arg0 + 0xA) != 0x11B8) {
            *(s32*)(arg0 + 0x28) = 0x2800;
            *(s32*)(arg0 + 0x2C) = 0;
        }
        x = *(s16*)(arg0 + 0xA);
        if ((x == 0x1268 && *(s32*)(arg0 + 0x28) == -0x2800) ||
            (x == 0x11B8 && *(s32*)(arg0 + 0x28) == 0x2800)) {
            e = *(s16*)(arg0 + 0xE);
            if (e == 0x808) {
                *(s32*)(arg0 + 0x2C) = -0x2800;
            } else if (e == 0x7B8) {
                *(s32*)(arg0 + 0x2C) = 0x2800;
            } else if (q = &g_Player, e < q->y_pos.i.hi) {
                *(s32*)(arg0 + 0x2C) = 0x2800;
            } else {
                *(s32*)(arg0 + 0x2C) = -0x2800;
            }
            *(s32*)(arg0 + 0x28) = 0;
        }
    } else if ((u8)(((u32(*)())random_byte)() % 3) == 0) {
        if (*(s16*)(arg0 + 0xA) == 0x1268) {
            *(s32*)(arg0 + 0x28) = 0x2800;
        } else {
            *(s32*)(arg0 + 0x28) = -0x2800;
        }
        *(s32*)(arg0 + 0x2C) = 0;
    } else {
        e = *(s16*)(arg0 + 0xE);
        if (e == 0x808) {
            *(s32*)(arg0 + 0x2C) = -0x2800;
        } else if (e == 0x7B8) {
            *(s32*)(arg0 + 0x2C) = 0x2800;
        } else if (r = &g_Player, e < r->y_pos.i.hi) {
            *(s32*)(arg0 + 0x2C) = 0x2800;
        } else {
            *(s32*)(arg0 + 0x2C) = -0x2800;
        }
        *(s32*)(arg0 + 0x28) = 0;
    }
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x24) = 0;
    *(s16*)(arg0 + 0x8C) = 0x32;
    arg0[0x8E]++;
}

extern void start_pad_vibration(s32);
extern s32 func_8002A5C4(s32, s32, s32);
extern s32 func_8002A600(s32, s32, s32);
extern void func_800FBAF8_ovl39(u8* obj);

void func_800FBCBC_ovl39(u8* obj) {
    u16 t;

    animate_object(obj);
    damage_player(obj);
    t = *(u16*)(obj + 0x8C);
    if (t != 0) {
        *(u16*)(obj + 0x8C) = t - 1;
        return;
    }
    if (*(s32*)(obj + 0x24) > 0x7FFFF) {
        *(s32*)(obj + 0x24) = 0x80000;
    } else if (*(s32*)(obj + 0x24) <= -0x80000) {
        *(s32*)(obj + 0x24) = -0x80000;
    }
    if (*(s32*)(obj + 0x20) > 0x7FFFF) {
        *(s32*)(obj + 0x20) = 0x80000;
    } else if (*(s32*)(obj + 0x20) <= -0x80000) {
        *(s32*)(obj + 0x20) = -0x80000;
    }
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x20) > 0) {
        if (*(s16*)(obj + 0xA) >= 0x1268) {
            play_sound(2, 0xAA, obj);
            start_pad_vibration(5);
            func_8002A5C4(0x20, 4, 1);
            *(s16*)(obj + 0xA) = 0x1268;
            func_800FBAF8_ovl39(obj);
        }
    } else if (*(s32*)(obj + 0x20) < 0) {
        if (*(s16*)(obj + 0xA) < 0x11B9) {
            play_sound(2, 0xAA, obj);
            start_pad_vibration(5);
            func_8002A5C4(0x20, 4, 1);
            *(s16*)(obj + 0xA) = 0x11B8;
            func_800FBAF8_ovl39(obj);
        }
    } else if (*(s32*)(obj + 0x24) < 0) {
        if (*(s16*)(obj + 0xE) >= 0x808) {
            play_sound(2, 0xAA, obj);
            start_pad_vibration(5);
            func_8002A600(0x20, 4, 1);
            *(s16*)(obj + 0xE) = 0x808;
            func_800FBAF8_ovl39(obj);
        }
    } else if (*(s16*)(obj + 0xE) < 0x7B9) {
        play_sound(2, 0xAA, obj);
        start_pad_vibration(5);
        func_8002A600(0x20, 4, 1);
        *(s16*)(obj + 0xE) = 0x7B8;
        func_800FBAF8_ovl39(obj);
    }
    if (obj[0x8E] == 4) {
        set_animation(obj, 0x19);
        obj[5]++;
    }
}

void func_800FBEE0_ovl39(u8* obj) {
    obj[0x14] = g_Player.bg_offset;
    switch (((s8*)obj)[2]) {
    case 0:
        obj[0x16] = 1;
        obj[3] = 1;
        obj[6] = 0;
        set_animation(obj, 10);
        break;
    case 1:
        obj[0x16] = 5;
        obj[3] = 0;
        obj[6] = 1;
        set_animation(obj, 1);
        obj[0x5C] = 0;
        break;
    case 2:
        obj[0x16] = 1;
        set_animation(obj, 7);
        obj[3] = 1;
        obj[6] = 2;
        break;
    case 3:
    case 4:
    case 5:
        obj[0x16] = 1;
        set_animation(obj, 13);
        obj[3] = 1;
        obj[6] = 3;
        break;
    case 6:
        obj[0x16] = 1;
        obj[3] = 1;
        set_animation(obj, 0x12);
        obj[0x5C] = 60;
        obj[6] = 4;
        break;
    }
    obj[4] = 1;
    obj[5] = 2;
}

#define D_800F4FC8_ovl05 D_800FEB68_ovl39

#define func_800EF244_ovl05 func_800FC004_ovl39
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
