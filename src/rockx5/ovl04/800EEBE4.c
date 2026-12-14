#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/ovl04.h"

void func_800EEBE4_ovl04(u8* arg0) {
    PlayerObj* base = &g_Player;
    Class4Obj* p;

    if (base->unkCC != 0) {
        return;
    }
    D_80100D98_ovl04[*(s8*)(arg0 + 4)](arg0);
    if (D_80102FD4_ovl04 == 0) {
        if (arg0[0x1D] != 0) {
            if (--arg0[0x1D] != 0) {
                return;
            }
        }
        if (base->action >= 2 && base->action != 0x11) {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x18;
                p->base.unk2 = 0xB;
            }
        }
    }
    arg0[0x1D] = random_byte() % 121 + 0x78;
}

extern u8* alloc_class3_slot(void);

void func_800EECFC_ovl04(u8* arg0) {
    EffectObj* p;
    u8* q;
    PlayerObj* r;

    if (D_800D1C26 != 0) {
        func_8003D2C4();
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0xE;
            p->base.unk2 = 0xC;
            r = &g_Player;
            p->base.x_pos.val = r->x_pos.val;
            p->base.y_pos.val = r->y_pos.val;
        }
        q = background_objects.u;
        q[0x44] = 0;
        *(s32*)(arg0 + 0x14) = *(s32*)(q + 0x8);
        *(s32*)(arg0 + 0x18) = *(s32*)(q + 0xC);
        *(s16*)(q + 0x26) = *(s16*)(arg0 + 0x16);
        *(s16*)(q + 0x24) = *(s16*)(arg0 + 0x16);
        *(s16*)(q + 0x1E) = *(s16*)(arg0 + 0x16);
        *(s16*)(q + 0x1C) = *(s16*)(arg0 + 0x16);
        *(s16*)(q + 0x2A) = *(s16*)(arg0 + 0x1A);
        *(s16*)(q + 0x28) = *(s16*)(arg0 + 0x1A);
        *(s16*)(q + 0x22) = *(s16*)(arg0 + 0x1A);
        *(s16*)(q + 0x20) = *(s16*)(arg0 + 0x1A);
        arg0[6]++;
    }
}

extern void func_800F0260_ovl04(void);

void func_800EEE00_ovl04(u8* arg0) {
    s32 flag;
    s16 x;
    s16 y;
    PlayerObj* p;
    u8* q;

    flag = 0;
    p = &g_Player;
    if ((s8)p->unkF3 == 0 || (u32)(p->armor - 2) >= 2) {
        flag = 1;
    }
    if (flag != 0) {
        *(s32*)(arg0 + 0x14) += 0x8000;
    }
    x = *(s16*)(arg0 + 0x16);
    if (x < 0x521) {
        y = (((x - 0x230) * 0xB0) / 752) + 0xF0;
    } else {
        if (x < 0x550) {
            y = 0x1A0;
        } else {
            y = 0x1A0 - (((x - 0x550) * 0xB0) / 624);
        }
    }
    *(s16*)(arg0 + 0x1A) = y;
    if (x >= 0x7C0) {
        *(s16*)(arg0 + 0x1A) = 0xF0;
        *(s16*)(arg0 + 0x14) = 0;
        arg0[6]++;
        g_checkpoint = 2;
    }
    q = background_objects.u;
    *(s16*)(q + 0x26) = *(s16*)(arg0 + 0x16);
    *(s16*)(q + 0x24) = *(s16*)(arg0 + 0x16);
    *(s16*)(q + 0x2A) = *(s16*)(arg0 + 0x1A);
    *(s16*)(q + 0x28) = *(s16*)(arg0 + 0x1A);
    *(s32*)(q + 0x14) = *(s32*)(q + 0x8);
    *(s32*)(q + 0x18) = *(s32*)(q + 0xC);
    if (*(s16*)(q + 0x1C) < *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1C);
    }
    if (*(s16*)(q + 0x1E) >= *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1E);
    }
    if (*(s16*)(q + 0x20) < *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x20);
    }
    if (*(s16*)(q + 0x22) >= *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x22);
    }
    func_8002A080(q);
    func_800F0260_ovl04();
}

extern void func_800F0260_ovl04(void);

void func_800EF00C_ovl04(u8* arg0) {
    s32 flag;
    s32 t;
    u16 v;
    s16 x;
    s16 y;
    PlayerObj* p;
    u8* q;

    flag = 0;
    p = &g_Player;
    if ((s8)p->unkF3 == 0 || (u32)(p->armor - 2) >= 2) {
        flag = 1;
    }
    if (flag != 0) {
        *(s32*)(arg0 + 0x14) += 0x4000;
    }
    q = background_objects.u;
    t = *(s32*)(q + 0x8);
    *(s16*)(q + 0x26) = *(s16*)(arg0 + 0x16);
    v = *(u16*)(arg0 + 0x16);
    *(RockBinTocPair*)(q + 0x14) = *(RockBinTocPair*)(q + 0x8);
    *(s16*)(q + 0x24) = v;
    if (*(s16*)(q + 0x1C) < *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1C);
    }
    if (*(s16*)(q + 0x1E) >= *(s16*)(q + 0xA)) {
        *(s16*)(q + 0xA) = *(s16*)(q + 0x1E);
    }
    if (*(s16*)(q + 0x20) < *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x20);
    }
    if (*(s16*)(q + 0x22) >= *(s16*)(q + 0xE)) {
        *(s16*)(q + 0xE) = *(s16*)(q + 0x22);
    }
    func_8002A080(q, t, v);
    if (*(s16*)(arg0 + 0x16) >= 0xAA0) {
        arg0[6]++;
        g_playthrough_state.u[0x26] |= 2;
        x = *(s16*)(arg0 + 0x16);
        y = *(s16*)(arg0 + 0x1A);
        *(s16*)(q + 0x26) = x;
        *(s16*)(q + 0x24) = x;
        *(s16*)(q + 0x2A) = y;
        *(s16*)(q + 0x28) = y;
        *(s16*)(q + 0xA) = x;
        *(s16*)(q + 0xE) = y;
    }
    func_800F0260_ovl04();
}

extern void func_800EF584_ovl04(void);

void func_800EF184_ovl04(u8* arg0) {
    s32 flag;
    s16 v;
    s16 w;
    PlayerObj* p;
    u8* q;
    u8* r;
    u8* o;

    func_800EF584_ovl04();
    p = &g_Player;
    flag = 0;
    if ((s8)p->unkF3 == 0 || (u32)(p->armor - 2) >= 2) {
        flag = 1;
    }
    if (flag != 0) {
        o = background_objects.u;
        *(s32*)(o + 0xC) += 0x4000;
    }
    q = background_objects.u;
    v = *(s16*)(q + 0xE);
    if (v >= 0x3C0) {
        *(s16*)(q + 0x2A) = v;
        *(s16*)(q + 0x28) = v;
        *(s16*)(q + 0x22) = v;
        *(s16*)(q + 0x20) = v;
        r = g_playthrough_state.u;
        w = *(s16*)(q + 0xA);
        r[0x26] |= 2;
        *(s16*)(q + 0x26) = w;
        *(s16*)(q + 0x24) = w;
        *(s16*)(q + 0x1E) = w;
        *(s16*)(q + 0x1C) = w;
        arg0[6]++;
    }
}

extern void func_80028A20(s32, s32, s32, u8*);
extern u8* alloc_class3_slot(void);

void func_800EF258_ovl04(u8* obj) {
    EffectObj* p;
    u8* g = background_objects.u;
    PlayerObj* q;
    s32 t;

    t = *(u16*)(g + 0x62) - 1;
    *(s16*)(g + 0x62) = t;
    // !FAKE: write through the const extern
    (*(s16*)&D_80102FD4_ovl04)++;
    if ((t << 16) <= 0) {
        play_sound(5, 0x14, 0);
        func_8003D2C4();
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0xE;
            p->base.unk2 = 0xD;
            q = &g_Player;
            p->base.x_pos.val = q->x_pos.val;
            p->base.y_pos.val = q->y_pos.val;
            D_80102FD8_ovl04 = p;
        }
        obj[6]++;
    }
    if (++obj[0x1C] >= 0x18) {
        obj[0x1C] = 0;
    }
    if (obj[0x1C] % 6 == 0) {
        func_80028A20(1, 0x370, 0xF0,
                      D_80100DBC_ovl04 + (u8)(obj[0x1C] / 6) * 8);
    }
}

extern void func_80028A20(s32, s32, s32, u8*);
extern u8* func_8002C938();
extern void func_8003B65C(u8*);

void func_800EF390_ovl04(u8* obj) {
    u8* g = background_objects.u;
    u8* p;
    s32 t;

    t = *(u16*)(g + 0x62) + 1;
    *(s16*)(g + 0x62) = t;
    // !FAKE: write through the const extern
    (*(s16*)&D_80102FD4_ovl04)--;
    if ((s16)t >= 0x100) {
        play_sound(5, 0x14, 0);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x1E;
            p[2] = 0x10;
        }
        D_800D1C26 = 0;
        func_8003B65C(&g_Player);
        obj[6]++;
    }
    if (++obj[0x1C] >= 0x18) {
        obj[0x1C] = 0;
    }
    if (obj[0x1C] % 6 == 0) {
        func_80028A20(1, 0x370, 0xF0,
                      D_80100DBC_ovl04 + (u8)(obj[0x1C] / 6) * 8);
    }
}

extern void func_800F02CC_ovl04(void);

void func_800EF4B8_ovl04(u8* arg0) {
    s32 flag;
    s16 v;
    s16 w;
    PlayerObj* p;
    u8* q;
    u8* r;
    u8* o;

    func_800F02CC_ovl04();
    p = &g_Player;
    flag = 0;
    if ((s8)p->unkF3 == 0 || (u32)(p->armor - 2) >= 2) {
        flag = 1;
    }
    if (flag != 0) {
        o = background_objects.u;
        *(s32*)(o + 0xC) -= 0x4000;
    }
    q = background_objects.u;
    v = *(s16*)(q + 0xE);
    if (v <= 0) {
        *(s16*)(q + 0x2A) = v;
        *(s16*)(q + 0x28) = v;
        *(s16*)(q + 0x22) = v;
        *(s16*)(q + 0x20) = v;
        r = g_playthrough_state.u;
        w = *(s16*)(q + 0xA);
        r[0x26] |= 2;
        *(s16*)(q + 0x26) = w;
        *(s16*)(q + 0x24) = w;
        *(s16*)(q + 0x1E) = w;
        *(s16*)(q + 0x1C) = w;
        arg0[6]++;
    }
}

void func_800EF584_ovl04(void) {
    PlayerObj* a = &g_Player;
    u8* b = background_objects.u;
    PlayerObj* a2;
    u8* b2;
    PlayerObj* a3;
    u8* b3;
    u8* c;
    s16 d;
    u8 t;

    d = a->y_pos.u.hi - *(u16*)(b + 0xE);
    if (d >= 0xDB) {
        a->y_pos.u.hi = *(u16*)(b + 0xE) + 0xDB;
    }
    if (d < -4) {
        if ((a->unk89 & 8) && a->action != 11 && (s8)a->unkD3 == 0) {
            t = a->hp.u;
            a->hp.s = -0x80;
            c = g_playthrough_state.u;
            *(s32*)(c + 0xB8) += t & 0x7F;
        } else {
            b2 = background_objects.u;
            a2 = &g_Player;
            a2->y_pos.u.hi = *(u16*)(b2 + 0xE) - 4;
        }
    }
    a3 = &g_Player;
    b3 = background_objects.u;
    if (a3->x_pos.i.hi < *(s16*)(b3 + 0xA)) {
        a3->x_pos.i.hi = *(s16*)(b3 + 0xA);
    }
}
