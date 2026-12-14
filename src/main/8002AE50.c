#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80029D18.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_8002B070(s16, s16, s16, s16, u8);

void func_8002AE50(void) {
    X4_BackgroundObj* bg = background_objects.bg;

    if (bg->unk14.i.hi != bg->x_pos.i.hi) {
        if (bg->unk14.i.hi < bg->x_pos.i.hi) {
            func_8002B070(bg->x_pos.i.hi + 0x150, bg->x_pos.i.hi + 0x170,
                          bg->y_pos.i.hi - 0x30, bg->y_pos.i.hi + 0x120, 1);
        } else {
            func_8002B070(bg->x_pos.i.hi - 0x30, bg->x_pos.i.hi - 0x10,
                          bg->y_pos.i.hi - 0x30, bg->y_pos.i.hi + 0x120, 2);
        }
    }
    if (bg->unk18.i.hi != bg->y_pos.i.hi) {
        if (bg->unk18.i.hi < bg->y_pos.i.hi) {
            func_8002B070(bg->x_pos.i.hi - 0x30, bg->x_pos.i.hi + 0x170,
                          bg->y_pos.i.hi + 0x100, bg->y_pos.i.hi + 0x120, 3);
        } else {
            func_8002B070(bg->x_pos.i.hi - 0x30, bg->x_pos.i.hi + 0x170,
                          bg->y_pos.i.hi - 0x30, bg->y_pos.i.hi - 0x10, 4);
        }
    }
}

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/80029D18.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_80029F38(s16, s16, s16, s16, u8);

s32 func_8002AFB4(X5Data2* rec) {
    u32 n;
    u8 g;
    u8 t;
    s32 hi;

    n = rec->b[3] & 0xF;
    if (n >= 3 || (g = g_difficulty.b) == 3) {
        return 0;
    }
    if (g < n) {
        return 1;
    }
    t = rec->b[3];
    hi = t & 0xF0;
    switch (hi) {
    case 0:
        rec->b[3] = t + 0x10;
        return 0;
    case 0x20:
        rec->b[3] = t + 0x10;
        return 1;
    case 0x40:
        if (g == 0) {
            return 1;
        }
        rec->b[3] = (t & 0xF) + 0x10;
        return 0;
    case 0x60:
        if (g == 0) {
            return 1;
        }
        rec->b[3] = (t & 0xF) + 0x30;
        return 1;
    }
    return 1;
}

extern s32 func_8002AFB4(X5Data2*);
extern u8* make_object(s32);
extern u8 func_8002B5B4(u8);

void func_8002B070(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4) {
    u8* p;
    u8* o;
    s16 x0, x1, y0, y1;
    s16 d;
    s16 lx0, lx1, ly0, ly1;
    s16 px;
    s32 t, u;
    s32 ok;
    u8 b;
    s32 c;
    s32 e;
    u8* bg;

    p = D_80072EAC[g_playthrough_state.s[0xC]][g_playthrough_state.s[0xD]];
    bg = background_objects.u;
    lx0 = *(u16*)(bg + 0xA) - 0x30;
    lx1 = *(u16*)(bg + 0xA) + 0x170;
    ly0 = *(u16*)(bg + 0xE) - 0x30;
    ly1 = *(u16*)(bg + 0xE) + 0x120;

    while (p[3] != 0xF) {
        b = p[0];
        if (!(b & 0x81)) {
            x0 = arg0;
            x1 = arg1;
            y0 = arg2;
            y1 = arg3;
            if (b & 0x70) {
                d = D_80072DC8[(b >> 4) - 1];
                switch (arg4) {
                case 1:
                    x1 += d;
                    x0 += d;
                    break;
                case 2:
                    x0 -= d;
                    x1 -= d;
                    break;
                case 3:
                    y1 += d;
                    y0 += d;
                    break;
                case 4:
                    y0 -= d;
                    y1 -= d;
                    break;
                }
            }
            if (x0 < *(s16*)(p + 4) && *(s16*)(p + 4) < x1 &&
                y0 < *(s16*)(p + 6) && *(s16*)(p + 6) < y1) {
                if (func_8002AFB4((X5Data2*)p) == 0) {
                    o = make_object(p[3]);
                    if (o != 0) {
                        o[0] = 0x41;
                        o[1] = p[1];
                        o[2] = p[2];
                        *(s16*)(o + 0xA) = *(s16*)(p + 4);
                        *(s16*)(o + 0xE) = *(s16*)(p + 6);
                        *(u8**)(o + 0x10) = p;
                        if ((p[3] & 0xF) < 3) {
                            *(u16*)(o + 0x40) =
                                D_80098118[func_8002B5B4(p[1])] >> 7;
                            t = func_8002B5B4(p[1]);
                            u = func_8002B5B4(p[1]);
                            *(u16*)(o + 0x42) = ((t * 4 + 0x18) % 16) |
                                                (((u + 6) / 4 + 0x1E0) << 6);
                            *(s32*)(o + 0x3C) =
                                (s32)D_1F800020.s32s +
                                D_1F800020.s32s[func_8002B5B4(p[1])];
                        }
                        p[0] |= 1;
                    }
                }
            } else {
                e = p[3];
                // test before the copy, and e reused for the y read below: keeps c a separate copy in a1
                ok = (u32)(e & 0xF) < 3;
                c = e;
                if (ok) {
                    px = *(s16*)(p + 4);
                    if (px < lx0 || lx1 < px || (e = *(s16*)(p + 6)) < ly0 ||
                        ly1 < e) {
                        switch (p[3] & 0xF0) {
                        case 0x10:
                        case 0x30:
                        case 0x50:
                            p[3] = c + 0x10;
                            break;
                        }
                    }
                }
            }
        }
        p += 8;
    }
}

void reset_placements(void) {
    u8* p = D_80072EAC[g_playthrough_state.s[0xC]][g_playthrough_state.s[0xD]];

    while (p[3] != 0xF) {
        p[3] &= 0xF;
        p[0] &= 0x70;
        p += 8;
    }
}

u8* make_object(s32 arg0) {
    return ((u8 * (*)(void)) D_80072E8C[arg0 & 0xF])();
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002A3E8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/195B4.c:func_80028F58, AGPL-3.0; proven shared with X6 by exact signature a578409ab919 (see THIRD_PARTY.md). */
#define D_800D1C00_as_X4_EngineObj (*(X4_EngineObj*)&g_playthrough_state)
void func_8002B070(s16, s16, s16, s16, u8);
void spawn_placement_objects(u8*);

void init_placements(void) {
    func_8002B070(background_objects.bg[0].x_pos.i.hi - 0x30,
                  background_objects.bg[0].x_pos.i.hi + 0x170,
                  background_objects.bg[0].y_pos.i.hi - 0x30,
                  background_objects.bg[0].y_pos.i.hi + 0x120, 0);
    spawn_placement_objects(D_80072F64[D_800D1C00_as_X4_EngineObj.stage]
                                      [D_800D1C00_as_X4_EngineObj.substage]);
}
#undef D_800D1C00_as_X4_EngineObj

u8 func_8002B5B4(u8 arg0) {
    u8* p = D_80072DD4[g_playthrough_state.s[0xC]][g_playthrough_state.s[0xD]];
    u8 i;
    u8 c;

    for (i = 0;; i++) {
        c = p[i];
        if (c == 0xFF || c == arg0) {
            return i;
        }
    }
}

extern u8* make_object(s32);

void spawn_placement_objects(u8* p) {
    u8* q;

    while (p[3] != 0xF) {
        q = make_object(p[3]);
        if (q != 0) {
            q[0] = 1;
            q[1] = p[1];
            q[2] = p[2];
            *(u16*)(q + 0xA) = *(u16*)(p + 4);
            *(u16*)(q + 0xE) = *(u16*)(p + 6);
            *(u8**)(q + 0x10) = p;
        }
        p += 8;
    }
}

extern void start_fade_in(s32);
extern s32 func_8002002C(s32);
extern u8* func_8002D2DC(void);

void enter_pad_config(void) {
    u8* o;
    u8* p;

    o = func_8002D2DC();
    if (o != 0) {
        o[0] = 1;
        o[1] = 0;
        o[2] = 0x20;
        o[0x47] = 0;
        *(s16*)(o + 0xE) = 0x18;
    }
    o = func_8002D2DC();
    if (o != 0) {
        o[0] = 1;
        o[1] = 0;
        ((s8*)o)[2] = -1;
        *(s16*)(o + 0xA) = 0x20;
        *(u8**)(o + 0x50) = D_80073088;
    }
    if (D_8009A420[8] != 0) {
        p = D_80073040;
    } else {
        p = D_80073064;
    }
    while (*p != 0xFF) {
        o = func_8002D2DC();
        if (o != 0) {
            o[0] = 1;
            o[1] = 0;
            o[2] = 0x10;
            o[0x47] = p[0];
            *(s16*)(o + 0xE) = p[1];
            o[7] = p[2];
        }
        p += 3;
    }
    for (p = D_80073088; *p != 0xFF; p += 2) {
        o = func_8002D2DC();
        if (o != 0) {
            o[0] = 1;
            o[1] = 0;
            o[2] = p[1];
            *(s16*)(o + 0xE) = p[0] + 8;
        }
        if (p[1] == 9) {
            break;
        }
    }
    o = func_8002D2DC();
    if (o != 0) {
        o[0] = 1;
        o[1] = 0;
        ((s8*)o)[2] = -2;
    }
    if (D_8009A420[8] == 0) {
        func_8002002C(0);
        if (D_8009A420[8] == 0) {
            D_8006FADB = D_800D1D10;
        }
    }
    D_8009A420[7] = 0;
    start_fade_in(8);
    D_800E9300.u++;
}

#define D_8009A420_as_Sel800218E0 (*(X5Sel*)&D_8009A420)
#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

extern void start_fade_out(s8 arg);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20
#else
#define CONFIRM_MASK 0x40
#endif

void confirm_pad_config(void) {
    u8 i;
    u8 j;
    u8 slot;
    u16 tmp;
    u16 btn;
    u16 val;

    if (D_8009A420_as_Sel800218E0.unk4 != 0) {
        return;
    }
    if ((D_800C931C_as_Pad800218E0.unk4 & 0x800) ||
        ((D_800C931C_as_Pad800218E0.unk4 & CONFIRM_MASK) &&
         D_8009A420_as_Sel800218E0.unk7.u == 10)) {
        play_sound(0, 0x22, 0);
        start_fade_out(8);
        D_800E9300.u++;
        return;
    }
    if (D_800C931C_as_Pad800218E0.unk4 & 0x1000) {
        play_sound(0, 0xC, 0);
        if (D_8009A420_as_Sel800218E0.unk7.u == 0) {
            D_8009A420_as_Sel800218E0.unk7.u = 10;
        } else {
            D_8009A420_as_Sel800218E0.unk7.u--;
        }
    }
    if (D_800C931C_as_Pad800218E0.unk4 & 0x4000) {
        play_sound(0, 0xC, 0);
        if (D_8009A420_as_Sel800218E0.unk7.u == 10) {
            D_8009A420_as_Sel800218E0.unk7.u = 0;
        } else {
            D_8009A420_as_Sel800218E0.unk7.u++;
        }
    }
    if (D_8009A420_as_Sel800218E0.unk7.u < 7) {
        slot = 0xFF;
        for (i = 4; i < 16; i++) {
            if ((1 << i) == D_80073020[D_8009A420_as_Sel800218E0.unk7.u]) {
                slot = i;
                break;
            }
        }
        if (slot != 0xFF) {
            btn = D_800C931C_as_Pad800218E0.unk4;
            for (i = 0; i < 8; i++) {
                if (btn == D_80073030[i]) {
                    play_sound(0, 0x22, 0);
                    val = D_80073030[i];
                    tmp = g_button_map[slot];
                    g_button_map[slot] = val;
                    if (g_button_map[0] != 0) {
                        j = 0;
                        do {
                            if (j != slot && g_button_map[j] == D_80073030[i]) {
                                g_button_map[j] = tmp;
                            }
                        } while (g_button_map[++j] != 0);
                    }
                    return;
                }
            }
        }
    } else if (D_8009A420_as_Sel800218E0.unk7.u < 10) {
        if (D_800C931C_as_Pad800218E0.unk4 & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            D_8006FADB ^= D_8007301C[D_8009A420_as_Sel800218E0.unk7.u - 7];
        }
    }
}
#undef D_8009A420_as_Sel800218E0
#undef D_800C931C_as_Pad800218E0
#undef CONFIRM_MASK

void func_8002BBF8(void) {
    u8* b;
    u16 i;
    u16 j;
    u8 z;

    z = 0;

    for (i = 0; i < 32; i++) {
        b = (u8*)&D_800994A0.class4[i];
        for (j = sizeof(Class4Obj) - 1; j != 0xFFFF; j--) {
            *b++ = z;
        }
    }
}

extern s32 func_8002002C(s32);

void func_8002BC50(u8* arg0) {
    u8* b;
    u16 i;
    u16 j;
    u8 z;
    u8* p;

    p = D_8009A420;
    if (((s8*)p)[4] != 0) {
        return;
    }
    if (p[8] != 0) {
        arg0[0] = 8;
        arg0[1] = 0;
        arg0[2] = 0;
        arg0[3] = 0;
    } else {
        arg0[6]++;
        D_800D1D10 = D_8006FADB;
    }

    z = 0;

    for (i = 0; i < 32; i++) {
        b = (u8*)&D_800994A0.class4[i];
        for (j = sizeof(Class4Obj) - 1; j != 0xFFFF; j--) {
            *b++ = z;
        }
    }

    if (D_8009A420[8] != 0) {
        func_8002002C(1);
    }
    D_800E9300.u = 0;
}

extern void func_800231B4(void);
extern void func_80027120(void);
extern void func_800176DC(void);

void func_8002BD34(s32 arg0) {
    D_800730A0[D_800E9300.u](arg0);
    func_800231B4();
    func_80027120();
    func_800176DC();
}

void func_8002BD8C(void) {
    u16 r0 = D_800D50DE;
    u16 g0 = D_8009A42E;
    u16 b0 = D_80093E68;
    u16* src;
    u16* dst;
    u32 n;
    u32 i;
    u32 j;
    s32 mask;
    u16 c;
    u32 r;
    u32 g;
    u32 b;
    u32 t;

    if ((r0 | g0 | b0) == 0 && !(D_800C9310.b & 4)) {
        return;
    }
    if (D_8009A74C == r0 && D_800CD588 == g0 && D_800A51A6 == b0 &&
        D_800C9310.b == 0) {
        return;
    }
    if (g_Player.dark_hold_state) {
        src = D_8009A790.h;
    } else {
        src = (u16*)D_1F800028;
    }
    dst = D_800A11A0.h;
    n = 0x140;
    if (g_stage.s == 11) {
        n = 0x200;
    }
    for (i = 0; i < n; i++) {
        if ((i & 0x1F) == 0) {
            mask = D_80093DD0[i >> 5];
        }
        if (mask < 0) {
            for (j = 0; j < 16; j++) {
                c = *src++;
                if (c != 0) {
                    if (D_800D50DC) {
                        t = c & 0x1F;
                        r = (t < D_800D50DE) ? 0 : t - D_800D50DE;
                    } else {
                        r = (c & 0x1F) + D_800D50DE;
                        if (r >= 0x20) {
                            r = 0x1F;
                        }
                    }
                    if (D_8009A42C) {
                        t = c & 0x3E0;
                        g = (t < D_8009A42E) ? 0 : t - D_8009A42E;
                    } else {
                        g = (c & 0x3E0) + D_8009A42E;
                        if (g >= 0x3E1) {
                            g = 0x3E0;
                        }
                    }
                    if (D_80093E66) {
                        t = c & 0x7C00;
                        b = (t < D_80093E68) ? 0 : t - D_80093E68;
                    } else {
                        b = (c & 0x7C00) + D_80093E68;
                        if (b >= 0x7C01) {
                            b = 0x7C00;
                        }
                    }
                    *dst++ = r | g | b | (c & 0x8000);
                } else {
                    dst++;
                }
            }
        } else {
            for (j = 0; j < 16; j++) {
                *dst++ = *src++;
            }
        }
        mask <<= 1;
    }
    D_800C9310.b = 8;
    D_8009A74C = D_800D50DE;
    D_800CD588 = D_8009A42E;
    D_800A51A6 = D_80093E68;
}

void func_8002C088(u32 arg0, u32 arg1) {
    u32* tbl;
    u16* src;
    u16* dst;
    u32 bits;
    u16 c;
    s32 r, g, b;
    s32 i;
    u32 n;

    tbl =
        D_800730AC[g_playthrough_state.s[0xC] * 2 + g_playthrough_state.s[0xD]];
    if (tbl != 0) {
        src = (u16*)D_1F800028;
        dst = D_8009A790.h;
        for (n = arg0; n < arg1; n++) {
            if ((n & 0x1F) == 0) {
                bits = *tbl++;
            }
            if (bits & 1) {
                for (i = 0; i < 16; i++) {
                    c = *src++;
                    r = (0x1F - (c & 0x1F)) & 0x1F;
                    g = (0x3E0 - (c & 0x3E0)) & 0x3E0;
                    b = (0x7C00 - (c & 0x7C00)) & 0x7C00;
                    if (c == 0) {
                        *dst++ = 0;
                    } else if (r + g + b == 0) {
                        *dst++ = 0x8000;
                    } else {
                        *dst++ = r | g | b | (c & 0x8000);
                    }
                }
            } else {
                for (i = 0; i < 16; i++) {
                    *dst++ = *src++;
                }
            }
            bits >>= 1;
        }
        D_800C9310.b = 2;
    }
}

void func_8002C1C8(void) {
    s32 i;

    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    for (i = 0; i < 16; i++) {
        D_80093DD0[i] = 0;
    }
    D_800C9310.b |= 1;
}

void func_8002C218(void) {
    s32 i;

    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    for (i = 0; i < 10; i++) {
        D_80093DD0[i] = -1;
    }
    for (i = 10; i < 16; i++) {
        D_80093DD0[i] = 0;
    }
}

void func_8002C27C(void) {
    s32 i;

    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    for (i = 0; i < 16; i++) {
        D_80093DD0[i] = -1;
    }
}

extern void func_8002C088(u32, u32);

void func_8002C2C0(void) {
    PlayerObj* p = &g_Player;
    u8 s = p->dark_hold_state;

    if (s != 0) {
        if (s == 1) {
            func_8002C088(0, 0x200);
            p->dark_hold_state = 2;
        } else if (D_800C9310.b != 0) {
            func_8002C088(0, 2);
            func_8002C088(0x13, 0x15);
        }
    }
}
