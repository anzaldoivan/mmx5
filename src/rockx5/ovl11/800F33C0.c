#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"

#define D_800EEBA0_ovl00 func_800F33C0_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F33E0_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl11.h"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);
extern u8* func_8002D210();

void func_800F33E8_ovl11(u8* p) {
    s32 a;
    s32 b;
    s32 i;
    u8* q;

    p[4] = 1;
    p[5] = 2;
    p[6] = 0;
    p[7] = 0;
    p[0] = 0x41;
    p[0x15] = 0;
    p[0x14] = g_Player.bg_offset;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x93)] >> 7;
    a = func_8002B5B4(0x93);
    *(s32*)(p + 0x3C) = (s32)D_1F800020.u32s + D_1F800020.u32s[a];
    a = func_8002B5B4(0x93);
    b = func_8002B5B4(0x93);
    *(u16*)(p + 0x42) = ((a * 4 + 0x18) % 16) | ((((b + 6) / 4) + 0x1E0) << 6);
    p[0x16] = 0x22;
    *(u8**)(p + 0x30) = D_800F9C0C_ovl11;
    p[0x60] = 0x7F;
    p[0x61] = 0;
    p[0x75] = 1;
    p[0xA2] = 1;
    p[0x65] = 0;
    *(u8**)(p + 0x58) = D_800767E0;
    p[0x84] = 0;
    p[0x85] = 0;
    switch ((s8)p[2]) {
    case 0:
        D_800D1C28[1] = 0;
        for (i = 0; i < 3; i++) {
            q = func_8002D210();
            if (q != 0) {
                q[0] = 0x41;
                q[1] = 0x12;
                *(u16*)(q + 0xA) = D_800F9C30_ovl11[i];
                *(u16*)(q + 0xE) = D_800F9C38_ovl11[i];
                q[2] = i + 3;
                *(u8**)(q + 0x7C) = p;
            }
        }
        p[5] = 2;
        p[0x47] = 9;
        *(s32*)(p + 0x20) = 0;
        *(s32*)(p + 0x24) = -0x8000;
        *(u8**)(p + 0x68) = D_800F9BA4_ovl11;
        *(u8**)(p + 0x54) = D_800F9BAC_ovl11;
        p[0x82] = 0;
        break;
    case 1:
        D_800D1C28[1] = 2;
        p[5] = 3;
        *(s32*)(p + 0x20) = 0x8000;
        *(s32*)(p + 0x24) = 0x8000;
        p[0x47] = 10;
        *(u8**)(p + 0x68) = D_800F9BA8_ovl11;
        *(u8**)(p + 0x54) = D_800F9BB0_ovl11;
        break;
    case 2:
        D_800D1C28[1] = 3;
        p[5] = 4;
        *(s32*)(p + 0x24) = 0x8000;
        p[0x47] = 9;
        *(s32*)(p + 0x20) = 0;
        *(u8**)(p + 0x68) = D_800F9BA4_ovl11;
        *(u8**)(p + 0x54) = D_800F9BB4_ovl11;
        p[0x82] = 0;
        *(s16*)(p + 0x80) = 0;
        break;
    case 3:
    case 4:
    case 5:
        p[0x16] = 0x23;
        p[5] = 9;
        if ((s8)p[2] == 5) {
            p[0x47] = 0xB;
        } else {
            p[0x47] = 0xC;
        }
        *(u8**)(p + 0x68) = D_800F9BA4_ovl11;
        *(u8**)(p + 0x54) = D_800F9BB4_ovl11;
        break;
    }
}

extern void start_pad_vibration(s32);
extern void stop_sound(u8, u8);
extern s32 func_8002A5C4(s32, s32, s32);

void func_800F36E8_ovl11(u8* a0) {
    PlayerObj* g;
    PlayerObj* h;
    u8 t;

    g = &g_Player;
    if ((s8)g->unkF3 == 0) {
        move_object(a0);
    } else if ((u32)(g->armor - 2) >= 2U) {
        move_object(a0);
    }
    if (*(s16*)(a0 + 0xE) == 0x490 && a0[0x82] == 0) {
        start_pad_vibration(3);
        ((s32(*)())func_80028B18)(0, 0x800, 0x4B0, D_800F9BB8_ovl11);
        D_8009A244 = 1;
        a0[7] = 3;
        a0[0x82]++;
    } else if (*(s16*)(a0 + 0xE) == 0x580 && (t = a0[0x82]) == 1) {
        start_pad_vibration(3);
        ((s32(*)())func_80028B18)(0, 0x7A0, 0x5A0, D_800F9BC0_ovl11);
        a0[7] = 4;
        D_8009A244 = 1;
        a0[0x82]++;
    } else if (*(s16*)(a0 + 0xE) == 0x670 && a0[0x82] == 2) {
        start_pad_vibration(3);
        ((s32(*)())func_80028B18)(0, 0x800, 0x690, D_800F9BC8_ovl11);
        a0[7] = 5;
        D_8009A244 = 1;
    }
    h = &g_Player;
    if (h->x_pos.i.hi >= 0x930 && g_playthrough_state.s[0x29] == 0) {
        stop_sound(5, 0x1D);
        g_playthrough_state.s[0x29] = 1;
    }
    if (*(s16*)(a0 + 0xE) >= 0x850) {
        a0[5] = 8;
        if (g_playthrough_state.s[0x1D] < 2) {
            if (g_playthrough_state.s[0x29] == 0) {
                stop_sound(5, 0x1D);
                g_playthrough_state.s[0x29] = 1;
            }
            play_sound(5, 0x1B, a0);
            func_8002A5C4(0x20, 4, 1);
        }
    }
}

extern void stop_sound(u8, u8);
extern s32 func_8002A5C4(s32, s32, s32);

void func_800F3930_ovl11(u8* a0) {
    PlayerObj* g;
    u8* h;
    u8* k;
    u8* m;
    u8* f;
    PlayerObj* e;
    s32 t;
    u16 c;
    s32 d;
    s32 x;
    s32 y;

    f = background_objects.u;
    if (*(s16*)(f + 0x28) == 0x750) {
        func_80028B18(0, 0x920, 0x840, D_800F9BE8_ovl11);
    }
    e = &g_Player;
    x = *(s16*)(a0 + 0xA);
    y = e->x_pos.i.hi;
    d = x - y;
    if (d >= 0 ? d < 0x60 : (y - x) < 0x60) {
        g = &g_Player;
        if ((s8)g->unkF3 == 0) {
            h = background_objects.u;
            t = a0[0x85] + 1;
            a0[0x85] = t;
            c = *(u16*)(h + 0x28);
            if ((s16)c > 0x5A0 && g_checkpoint == 2) {
                if (!(t & 1)) {
                    *(s16*)(h + 0x28) = c - 1;
                }
            } else {
                k = background_objects.u;
                *(s16*)(k + 0x28) = 0x5A0;
            }
            move_object(a0, h, t, c);
        } else if ((u32)(g->armor - 2) >= 2U) {
            h = background_objects.u;
            t = a0[0x85] + 1;
            a0[0x85] = t;
            c = *(u16*)(h + 0x28);
            if ((s16)c > 0x5A0 && g_checkpoint == 2) {
                if (!(t & 1)) {
                    *(s16*)(h + 0x28) = c - 1;
                }
            } else {
                m = background_objects.u;
                *(s16*)(m + 0x28) = 0x5A0;
            }
            move_object(a0, h, t, c);
        }
    } else {
        stop_sound(5, 0x1C);
        a0[5] = 3;
    }
    if (*(s16*)(a0 + 0xA) >= 0xD28) {
        if (D_800D1C28[1] < 3) {
            stop_sound(5, 0x1C);
        }
        play_sound(5, 0x1B, a0);
        a0[5] = 8;
        func_8002A5C4(0x20, 2, 1);
    }
}

extern void stop_sound(u8, u8);
extern void func_8002A600(s32, s32, s32);

void func_800F3B04_ovl11(u8* arg0) {
    PlayerObj* g = &g_Player;

    if ((s8)g->unkF3 == 0) {
        if (!(++arg0[0x85] & 1)) {
            u8* p = background_objects.u;
            *(u16*)(p + 0x28) -= 1;
            *(u16*)(p + 0x2A) -= 1;
        }
        move_object(arg0);
    } else if ((u8)(g->armor - 2) >= 2) {
        if (!(++arg0[0x85] & 1)) {
            u8* q = background_objects.u;
            *(u16*)(q + 0x28) -= 1;
            *(u16*)(q + 0x2A) -= 1;
        }
        move_object(arg0);
    }
    if (*(s16*)(arg0 + 0xE) == 0x490) {
        u8* r;
        arg0[6]++;
        r = background_objects.u;
        if (*(s16*)(r + 0x2A) == *(s16*)(r + 0x28)) {
            stop_sound(5, 0x1D);
            play_sound(5, 0x1B, arg0);
            func_8002A600(0x20, 2, 1);
        }
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);
extern void stop_sound(u8, u8);
extern void func_8002A600(s32, s32, s32);

static inline void func_800F3C34_ovl11_se(s32 a, u8 d) {
    if (d != 0xFF) {
        play_sound(a, d, 0);
    }
}

void func_800F3C34_ovl11(u8* o) {
    PlayerObj* g = &g_Player;
    u8 t;
    Class4Obj* p;
    s32 i;

    if ((s8)g->unkF3 == 0) {
        o[0x85]++;
        if (!(o[0x85] & 1)) {
            u8* q = background_objects.u;
            (*(s16*)(q + 0x28))--;
            (*(s16*)(q + 0x2A))--;
        }
        move_object(o);
    } else if ((u8)(g->armor - 2) >= 2) {
        o[0x85]++;
        if (!(o[0x85] & 1)) {
            u8* q = background_objects.u;
            (*(s16*)(q + 0x28))--;
            (*(s16*)(q + 0x2A))--;
        }
        move_object(o);
    }

    if (*(s16*)(o + 0xE) == 0x388 && o[0x82] == 0) {
        if (random_byte() & 1) {
            t = 0;
        } else {
            t = 1;
        }
        func_800F3C34_ovl11_se(0, t);
        func_80028B18(0, 0xE10, 0x330, D_800F9BD0_ovl11);
        D_8009A244 = 1;
        o[0x82] = 1;
        for (i = 0; i < 20; i++) {
            p = func_8002D27C();
            if (p != 0) {
                PlayerObj* h;
                p->base.active = 0x41;
                p->base.id = 0x31;
                p->ext.class4_ovl11_4.unk15 = random_byte() & 0x40;
                p->base.unk2 = 1;
                p->base.x_pos.i.hi =
                    D_800F9C40_ovl11[random_byte() & 3] + 0xE10;
                p->base.y_pos.i.hi =
                    D_800F9C48_ovl11[random_byte() & 7] + 0x340;
                p->ext.class4_ovl11_4.unk40 = *(s16*)(o + 0x40);
                p->ext.class4_ovl11_4.unk3C = *(s32*)(o + 0x3C);
                p->ext.class4_ovl11_4.unk42 = *(s16*)(o + 0x42);
                h = &g_Player;
                p->ext.class4_ovl11_4.unk14 = h->bg_offset;
            }
            p = find_free_visual_obj();
            if (p != 0 && i % 5 == 0) {
                p->base.active = 0x21;
                p->base.id = 4;
                p->base.x_pos.i.hi = func_8002DFB0() % 48 + 0xE10;
                p->base.y_pos.i.hi = func_8002DFB0() % 48 + 0x330;
                p->ext.class4_ovl11_4.unk16 = 1;
            }
        }
    }

    if (*(s16*)(o + 0xE) == 0x2B0) {
        o[6]++;
        {
            u8* q = background_objects.u;
            if (*(s16*)(q + 0x2A) == *(s16*)(q + 0x28)) {
                stop_sound(5, 0x1D);
                play_sound(5, 0x1B, o);
                func_8002A600(0x20, 2, 1);
            }
        }
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);
extern void stop_sound(u8, u8);
extern void func_8002A600(s32, s32, s32);

static inline void func_800F3F88_ovl11_se(s32 a, u8 d) {
    if (d != 0xFF) {
        play_sound(a, d, 0);
    }
}

void func_800F3F88_ovl11(u8* o) {
    PlayerObj* g = &g_Player;
    u8 t;
    Class4Obj* p;
    s32 i;

    if ((s8)g->unkF3 == 0) {
        o[0x85]++;
        if (*(s16*)(o + 0x80) == 0) {
            if (!(o[0x85] & 1)) {
                u8* q = background_objects.u;
                (*(s16*)(q + 0x28))--;
                (*(s16*)(q + 0x2A))--;
            }
        } else if (g->y_pos.i.hi < 0xC1) {
            *(s16*)(o + 0x80) = 1;
        }
        move_object(o);
    } else if ((u8)(g->armor - 2) >= 2) {
        o[0x85]++;
        if (*(s16*)(o + 0x80) == 0) {
            if (!(o[0x85] & 1)) {
                u8* q = background_objects.u;
                (*(s16*)(q + 0x28))--;
                (*(s16*)(q + 0x2A))--;
            }
        } else if (g->y_pos.i.hi < 0xC1) {
            *(s16*)(o + 0x80) = 1;
        }
        move_object(o);
    }

    if (*(s16*)(o + 0xE) == 0x1C8 && o[0x82] == 1) {
        func_80028B18(0, 0xE40, 0x170, D_800F9BD8_ovl11);
        {
            s32 v = 2;
            D_8009A244 = 1;
            do {
                do {
                    o[0x82] = v;
                } while (
                    0); // !FAKE: loop depth raises the constant's regalloc priority
            } while (
                0); // !FAKE: loop depth raises the constant's regalloc priority
        }
        if (random_byte() & 1) {
            t = 0;
        } else {
            t = 1;
        }
        func_800F3F88_ovl11_se(0, t);
        for (i = 0; i < 20; i++) {
            p = func_8002D27C();
            if (p != 0) {
                PlayerObj* h;
                p->base.active = 0x41;
                p->base.id = 0x31;
                p->ext.class4_ovl11_4.unk15 = random_byte() & 0x40;
                p->base.unk2 = 1;
                p->base.x_pos.i.hi =
                    D_800F9C40_ovl11[random_byte() & 3] + 0xE40;
                p->base.y_pos.i.hi =
                    D_800F9C48_ovl11[random_byte() & 7] + 0x180;
                p->ext.class4_ovl11_4.unk40 = *(s16*)(o + 0x40);
                p->ext.class4_ovl11_4.unk3C = *(s32*)(o + 0x3C);
                p->ext.class4_ovl11_4.unk42 = *(s16*)(o + 0x42);
                h = &g_Player;
                p->ext.class4_ovl11_4.unk14 = h->bg_offset;
            }
            p = find_free_visual_obj();
            if (p != 0 && i % 5 == 0) {
                p->base.active = 0x21;
                p->base.id = 4;
                p->base.x_pos.i.hi = func_8002DFB0() % 48 + 0xE40;
                p->base.y_pos.i.hi = func_8002DFB0() % 48 + 0x170;
                p->ext.class4_ovl11_4.unk16 = 1;
            }
        }
    }

    if (*(s16*)(o + 0xE) == 0x158 && o[0x82] == 2) {
        func_80028B18(0, 0xDE0, 0x100, D_800F9BE0_ovl11);
        D_8009A244 = 1;
        if (random_byte() & 1) {
            t = 0;
        } else {
            t = 1;
        }
        func_800F3F88_ovl11_se(0, t);
        for (i = 0; i < 20; i++) {
            p = func_8002D27C();
            if (p != 0) {
                PlayerObj* h;
                p->base.active = 0x41;
                p->base.id = 0x31;
                p->ext.class4_ovl11_4.unk15 = random_byte() & 0x40;
                p->base.unk2 = 1;
                p->base.x_pos.i.hi =
                    D_800F9C40_ovl11[random_byte() & 3] + 0xDE0;
                p->base.y_pos.i.hi =
                    D_800F9C48_ovl11[random_byte() & 7] + 0x110;
                p->ext.class4_ovl11_4.unk40 = *(s16*)(o + 0x40);
                p->ext.class4_ovl11_4.unk3C = *(s32*)(o + 0x3C);
                p->ext.class4_ovl11_4.unk42 = *(s16*)(o + 0x42);
                h = &g_Player;
                p->ext.class4_ovl11_4.unk14 = h->bg_offset;
            }
            p = find_free_visual_obj();
            if (p != 0 && i % 5 == 0) {
                p->base.active = 0x21;
                p->base.id = 4;
                p->base.x_pos.i.hi = func_8002DFB0() % 48 + 0xDE0;
                p->base.y_pos.i.hi = func_8002DFB0() % 48 + 0x100;
                p->ext.class4_ovl11_4.unk16 = 1;
            }
        }
    }

    {
        PlayerObj* e = &g_Player;
        if (e->x_pos.i.hi >= 0xF10 && e->y_pos.i.hi < 0xC1) {
            stop_sound(5, 0x1D);
        }
    }

    if (*(s16*)(o + 0xE) == 0xD0) {
        o[5] = 8;
        if (g_checkpoint < 4) {
            u8* q = background_objects.u;
            if (*(s16*)(q + 0x2A) == *(s16*)(q + 0x28)) {
                stop_sound(5, 0x1D);
                play_sound(5, 0x1B, o);
                func_8002A600(0x20, 4, 1);
            }
        }
    }
}

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);

void func_800F4538_ovl11(u8* arg0) {
    Class4Obj* p;
    s32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 e;
    s32 g;
    s32 h;

    i = 11;
    if ((*(s8**)(arg0 + 0x7C))[7] == *(s8*)(arg0 + 2)) {
        do {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x31;
                p->ext.class4_ovl11_4.unk15 = random_byte() & 0x40;
                p->base.unk2 = 4;
                if (*(s8*)(arg0 + 2) == 5) {
                    a = func_8002DFB0() % 192 - 0x60;
                    p->base.x_pos.i.hi = *(s16*)(arg0 + 0xA) + a;
                } else {
                    a = func_8002DFB0() % 288 - 0x90;
                    p->base.x_pos.i.hi = *(s16*)(arg0 + 0xA) + a;
                }
                b = func_8002DFB0();
                g = b % 64 - 0x40;
                p->base.y_pos.i.hi = *(s16*)(arg0 + 0xE) + g;
                p->ext.class4_ovl11_4.unk40 = *(s16*)(arg0 + 0x40);
                p->ext.class4_ovl11_4.unk3C = *(s32*)(arg0 + 0x3C);
                p->ext.class4_ovl11_4.unk42 = *(s16*)(arg0 + 0x42);
                p->ext.class4_ovl11_4.unk14 = g_Player.bg_offset;
            }
            p = find_free_visual_obj();
            if (p != 0) {
                p->base.active = 0x21;
                p->base.id = 4;
                p->base.unk2 = 0;
                p->base.unk4 = 0;
                p->base.unk5 = 0;
                p->base.unk6 = 0;
                if (*(s8*)(arg0 + 2) == 5) {
                    c = func_8002DFB0() % 192 - 0x60;
                    p->base.x_pos.i.hi = *(s16*)(arg0 + 0xA) + c;
                } else {
                    c = func_8002DFB0() % 288 - 0x90;
                    p->base.x_pos.i.hi = *(s16*)(arg0 + 0xA) + c;
                }
                e = func_8002DFB0();
                h = e % 64 - 0x20;
                p->base.y_pos.i.hi = *(s16*)(arg0 + 0xE) + h;
                p->ext.class4_ovl11_4.unk15 = 0;
                p->ext.class4_ovl11_4.unk14 = 0;
                p->ext.class4_ovl11_4.unk16 = 1;
            }
            i--;
        } while (i >= 0);
        arg0[3] = 0;
        arg0[4] = 2;
    }
}
