#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl23.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80026128.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/144A4.c:func_800241E8, AGPL-3.0; proven shared with X6 by exact signature df4775baa321 (see THIRD_PARTY.md). */
#define NULL ((void*)0)
#define SP(offset) (0x1F800000 + (offset))

void func_800272FC(void) {
    u32 buffer;
    u32 i;
    u32 j;

    buffer = D_1F800000;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            D_80093E70[buffer][i][j] = NULL;
            D_80091C50[buffer][i][j] = (X4_P_TAG*)&D_80093E70[buffer][i][j];
        }
    }
}
#undef NULL
#undef SP

void func_80026CAC(u8* p, s32 n);

void func_80027370(u8* p) {
    if (p[0xFA] == 1) {
        func_80026CAC(p, p[0x155] + 3);
        func_80026CAC(p, p[0x155]);
        func_80026CAC(p, p[0x155] + 2);
        func_80026CAC(p, p[0x155] + 1);
    } else if (p[0xFA] == 4) {
        func_80026CAC(p, p[0x155]);
    } else if (((s8*)p)[5] != 1 || p[0x47] != 0x7E) {
        func_80026CAC(p, p[0x155]);
    }
}

/* Adapted from mmx6 @a8f96d1 refs/mmx6/src/SLUS_013.95/80026028.c:func_80026204, AGPL-3.0 (THIRD_PARTY.md). */

void func_8002742C(u16 color, u8* r, u8* g, u8* b) {
    u8 c;

    c = color & 0x1F;
    *r = (c << 3) + (c >> 2);
    c = (color >> 5) & 0x1F;
    *g = (c << 3) + (c >> 2);
    c = color >> 10;
    *b = (c << 3) + (c >> 2);
}

/* u8 interpolation with unsigned divide. */

u8 func_80027474(u8 from, u8 to, u32 den, u32 t) {
    if (from == to || den == t) {
        return from;
    }
    if (t == 0) {
        return to;
    }
    if (to < from) {
        return to + (from - to) * t / den;
    }
    return from + (to - from) * (den - t) / den;
}

static inline u8 func_80027514_tile(s32 idx, u32 tx, u32 ty) {
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        return 0;
    }
    return *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
}

void func_80027514(s32 idx, s32 dx, s32 dy, s32 sx, s32 sy) {
    s32 spx;
    s32 spy;
    s32 dpx;
    s32 dpy;
    u8 src;
    u8 dst;

    spx = (sx & 0xF0) / 16;
    spy = (sy & 0xF0) / 16;
    dpx = (dx & 0xF0) / 16;
    dpy = (dy & 0xF0) / 16;
    src = func_80027514_tile(idx, sx / 256, sy / 256);
    dst = func_80027514_tile(idx, dx / 256, dy / 256);
    ((u16*)(D_1F800008 + dst * 0x200 + dpy * 32))[dpx] =
        ((u16*)(D_1F800008 + src * 0x200 + spy * 32))[spx];
}

void func_800276C4(s32 arg0, s32 arg1) {
    u32 i;
    u32 j;
    u32 k;
    u16 x;
    u8* p;

    D_800E92F8 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 0x400; j++) {
            p = &D_800BE9B0[(i << 14) + (j << 4)];
            p[3] = 3;
            p[7] = 0x7D;
        }
        for (j = 0; j < 6; j++) {
            p = D_800D15A0[i][j];
            x = 0x140;
            for (k = 0; k < 8; k++) {
                p[3] = 1;
                *(u32*)(p + 4) = ((arg0 & 3) << 7) | ((arg1 & 3) << 5) |
                                 (((x & 0x3FF) >> 6) | 0x10) | 0xE1000000;
                p += 8;
                x += 0x40;
            }
        }
        for (j = 0; j < 6; j++) {
            p = &D_800D15A0[i][j][0x40];
            x = 0x140;
            for (k = 0; k < 4; k++) {
                p[3] = 1;
                *(u32*)(p + 4) = ((arg1 & 3) << 5) |
                                 (((x & 0x3FF) >> 6) | 0x90) | 0xE1000000;
                p += 8;
                x += 0x80;
            }
        }
        for (j = 0; j < 6; j++) {
            p = &D_800D15A0[i][j][0x60];
            x = 0x180;
            for (k = 0; k < 5; k++) {
                p[3] = 1;
                *(u32*)(p + 4) = ((arg1 & 3) << 5) |
                                 (((x & 0x3FF) >> 6) | 0x80) | 0xE1000000;
                p += 8;
                x += 0x80;
            }
        }
    }
    D_1F800004 = D_8009A430;
}

static inline u8 func_800278E8_tile(u8 idx, u32 tx, u32 ty) {
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        return 0;
    }
    return *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
}

void func_800278E8(u8 idx) {
    X4_BackgroundObj* obj;
    s8 link;
    s32 x;
    s32 y;
    u32 tx;
    u32 ty;
    s32 px0;
    u32 tx0;
    s32 px;
    s32 sy;
    s32 py;
    s32 sx;
    s32 sx0;
    u8 tile;
    s8 i;
    s8 j;

    link = background_objects.bg[idx].pad4C[6];
    obj = &background_objects.bg[idx];
    if (link < 0) {
        x = obj->x_pos.i.hi / 16;
        y = obj->y_pos.i.hi / 16;
    } else {
        x = (obj->x_pos.i.hi + background_objects.bg[link].x_pos.i.hi) / 16;
        y = (obj->y_pos.i.hi + background_objects.bg[link].y_pos.i.hi) / 16;
    }
    tx = x / 16;
    tx0 = tx;
    ty = y / 16;
    sx0 = x & 0x1F;
    sy = y & 0x1F;
    px0 = x & 0xF;
    py = y & 0xF;
    for (i = 0; i < 17; i++) {
        px = px0;
        sx = sx0;
        tile = func_800278E8_tile(idx, tx, ty);
        for (j = 0; j < 22; j++) {
            D_800A51A8[idx][sy][sx] =
                ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px];
            sx++;
            px++;
            sx &= 0x1F;
            if (px == 16) {
                px = 0;
                tx++;
                tile = func_800278E8_tile(idx, tx, ty);
            }
        }
        tx = tx0;
        sy = (sy + 1) & 0x1F;
        py++;
        if (py == 16) {
            py = 0;
            ty++;
        }
    }
    background_objects.bg[idx].pad4C[0] = 0;
}

void func_800278E8(u8 idx);
void func_80028278(void);
void func_80027CD8(s32 arg0);
void func_80027F88(s32 arg0);
void func_80027D84(s32 arg0);

void background_draw(void) {
    u32 i;
    X4_BackgroundObj* p;

    i = 0;
    D_1F80011C = 0;
    while (1) {
        p = &background_objects.bg[i];
        if (((u8*)p)[0x4C] != 0 || ((s8*)p)[0x52] >= 0) {
            func_800278E8(i);
        }
        i++;
        if (i >= 3) {
            break;
        }
    }
    p = background_objects.bg;
    func_80028278();
    i = 0;
    D_1F800108 = D_800BE9B0 + (D_1F800000 << 14);
    while (1) {
        if (p->unk3 != 0) {
            func_80027CD8(i);
            func_80027F88(i);
            func_80027D84(i);
        }
        i++;
        p++;
        if (i >= 3) {
            break;
        }
    }
}

void func_80027CD8(s32 arg0) {
    s32 l;
    u32 i;

    l = arg0 + 3;
    for (i = 0; i < 17; i++) {
        D_80093F78[0][arg0][i] = 0;
        *(u32**)((u8*)D_80091D60 + i * 4 + arg0 * 68) = &D_80093F78[0][arg0][i];
        D_80093F78[1][arg0][i] = 0;
        *(u32**)((u8*)D_80091D60 + i * 4 + arg0 * 68 + 408) =
            &D_80093F78[1][arg0][i];
        D_80093F78[0][l][i] = 0;
        *(u32**)((u8*)D_80091D60 + i * 4 + l * 68) = &D_80093F78[0][l][i];
        D_80093F78[1][l][i] = 0;
        *(u32**)((u8*)D_80091D60 + i * 4 + l * 68 + 408) = &D_80093F78[1][l][i];
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80026ECC.c, AGPL-3.0 (THIRD_PARTY.md). */

#define D_800D15A0 (*(X4_P_TAG(*)[2][6][17]) & D_800D15A0)

void func_80027D84(s32 arg0) {
    struct X4_DrawInfo* info;
    u32 v;
    s32 buf;
    s32 l;
    u32 i;

    l = arg0 + 3;
    buf = D_1F800000;
    info = D_8009E794;
    for (i = 0; i < 17; i++) {
        v = D_80093F78[buf][arg0][i];
        if (v != 0) {
            v &= 0xFFFFFF; /* !FAKE: redundant pre-mask orders the mask hoist */
            D_800D15A0[buf][arg0][i].tag =
                (D_800D15A0[buf][arg0][i].tag & 0xFF000000) | (v & 0xFFFFFF);
            (*(u32**)((u8*)D_80091D60 + i * 4 + arg0 * 68 + buf * 408))[0] =
                ((*(u32**)((u8*)D_80091D60 + i * 4 + arg0 * 68 +
                           buf * 408))[0] &
                 0xFF000000) |
                ((&info->ot)[background_objects.bg[arg0].unk4A] & 0xFFFFFF);
            (&info->ot)[background_objects.bg[arg0].unk4A] =
                ((&info->ot)[background_objects.bg[arg0].unk4A] & 0xFF000000) |
                ((u32)&D_800D15A0[buf][arg0][i] & 0xFFFFFF);
        }
        v = D_80093F78[buf][l][i];
        if (v != 0) {
            v &= 0xFFFFFF; /* !FAKE: redundant pre-mask orders the mask hoist */
            D_800D15A0[buf][l][i].tag =
                (D_800D15A0[buf][l][i].tag & 0xFF000000) | (v & 0xFFFFFF);
            (*(u32**)((u8*)D_80091D60 + i * 4 + l * 68 + buf * 408))[0] =
                ((*(u32**)((u8*)D_80091D60 + i * 4 + l * 68 + buf * 408))[0] &
                 0xFF000000) |
                ((&info->ot)[background_objects.bg[arg0].unk4B] & 0xFFFFFF);
            (&info->ot)[background_objects.bg[arg0].unk4B] =
                ((&info->ot)[background_objects.bg[arg0].unk4B] & 0xFF000000) |
                ((u32)&D_800D15A0[buf][l][i] & 0xFFFFFF);
        }
    }
}
#undef D_800D15A0

void func_80027F88(s32 arg0) {
    u8* base;
    u8* obj;
    u8* par;
    u8* out;
    s32 x;
    s32 y;
    s32 col0;
    s32 col;
    s32 row;
    s16 px0;
    s16 px;
    s16 py;
    u32 i;
    u32 j;
    u32 ent;
    u32 hi;
    u16 tile;
    s32 k;
    u32** slot;
    u32* p;
    s32 bank;
    u8* tbl;
    u32 v;
    u32 h;
    u32 c;
    u32 d;

    base = background_objects.u;
    obj = base + arg0 * 0x54;
    out = D_1F800108;
    bank = D_1F800000;
    if (*(s8*)(obj + 0x52) < 0) {
        x = *(s16*)(obj + 0xA);
        y = *(s16*)(obj + 0xE);
    } else {
        par = base + *(s8*)(obj + 0x52) * 0x54;
        x = *(s16*)(obj + 0xA) + *(s16*)(par + 0xA);
        y = *(s16*)(obj + 0xE) + *(s16*)(par + 0xE);
    }
    col0 = (x / 16) & 0x1F;
    px0 = -(x & 0xF);
    row = (y / 16) & 0x1F;
    py = -(y & 0xF);
    for (i = 0; i < 16; i++) {
        col = col0;
        px = px0;
        for (j = 0; j < 21; j++) {
            tile = D_800A51A8[arg0][row][col];
            if (tile != 0) {
                if (D_1F80011C >= 1000) {
                    return;
                }
                D_1F80011C++;
                ent = ((u32*)D_1F80000C)[tile & 0x3FFF];
                hi = (ent & 0xFF000000) >> 24;
                if (hi != 0xFF) {
                    v = ((ent & 0xF000) >> 6) + 0x7900;
                    v += (hi & 0x40) << 4;
                    *(u16*)(out + 0xE) = v | ((ent & 0xF00) >> 8);
                    if (tile & 0x4000) {
                        out[7] |= 2;
                    } else {
                        out[7] &= 0xFD;
                    }
                    k = arg0;
                    c = (ent >> 12) & 0xF0;
                    d = (ent >> 16) & 0xF0;
                    do {
                    } while (
                        0); // !FAKE: fence keeps both bytes computed before the 0xC store
                    out[0xC] = c;
                    *(s16*)(out + 8) = px;
                    *(s16*)(out + 0xA) = py;
                    out[0xD] = d;
                    if (tile & 0x8000) {
                        k += 3;
                    }
                    tbl = (u8*)D_80091D60;
                    h = hi & 0x3F;
                    slot = (u32**)(tbl + ((k * 17 + h) * 4 + bank * 408));
                    p = *slot;
                    *p = (*p & 0xFF000000) | ((u32)out & 0xFFFFFF);
                    *slot = (u32*)out;
                    out += 0x10;
                }
            }
            px += 16;
            col++;
            col &= 0x1F;
        }
        py += 16;
        row++;
        row &= 0x1F;
    }
    D_1F800108 = out;
}

void func_80028328(s32 arg0, s32 x, s32 y);
void func_80028608(s32 arg0, s32 x, s32 y);

void func_80028278(void) {
    X4_BackgroundObj* p;
    s32 x;
    s32 y;
    u32 i;

    i = 0;
    p = background_objects.bg;
    for (; i < 3; i++, p++) {
        if (((s8*)p)[0x52] < 0) {
            x = p->x_pos.i.hi;
            y = p->y_pos.i.hi;
            func_80028328(i, x - 0x10, y - 0x10);
            func_80028328(i, x + 0x150, y - 0x10);
            func_80028608(i, x, y - 0x10);
            func_80028608(i, x, y + 0x100);
        }
    }
}

static inline u8 func_80028328_tile(s32 idx, u32 tx, u32 ty) {
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        return 0;
    }
    return *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
}

void func_80028328(s32 idx, s32 x, s32 y) {
    X4_BackgroundObj* base;
    X4_BackgroundObj* obj;
    X4_BackgroundObj* obj2;
    X4_BackgroundObj* base2;
    u32 n;
    u32 i;
    u32 t;
    u32 t2;
    u32 tx;
    u32 ty;
    s32 col;
    s32 row;
    s32 px;
    s32 py;
    u8 tile;
    u8 b1;
    u8 b2;
    u8 b3;

    if (x >= 0) {
        if (y < 0) {
            y = 0;
            n = 17;
        } else {
            n = 18;
        }
        tx = x / 256;
        ty = y / 256;
        col = (x % 512) / 16;
        row = (y % 512) / 16;
        py = row & 0xF;
        base = background_objects.bg;
        obj = base + idx;
        b1 = obj->pad4C[1];
        px = col & 0xF;
        if (tx < b1) {
            t = tx + 1;
            b2 = obj->pad4C[2];
            tx = t + (b2 - b1);
            if (((b1 - 1) << 8) >= obj->x_pos.i.hi) {
                obj->x_pos.i.hi = b2 << 8;
                return;
            }
        }
        base2 = background_objects.bg;
        obj2 = base2 + idx;
        b1 = obj2->pad4C[2];
        if (b1 < tx) {
            b3 = obj2->pad4C[1];
            t2 = tx - 1;
            tx = t2 - b1;
            tx += b3;
            if (obj2->x_pos.i.hi >= ((b1 + 1) << 8)) {
                obj2->x_pos.i.hi = b3 << 8;
                return;
            }
        }
        tile = func_80028328_tile(idx, tx, ty);
        for (i = 0; i < n; i++) {
            D_800A51A8[idx][row][col] =
                ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px];
            row++;
            row &= 0x1F;
            py++;
            if (py == 16) {
                py = 0;
                ty++;
                tile = func_80028328_tile(idx, tx, ty);
            }
        }
    }
}

static inline u8 func_80028608_tile(s32 idx, u32 tx, u32 ty) {
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        return 0;
    }
    return *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
}

void func_80028608(s32 idx, s32 x, s32 y) {
    u32 i;
    u32 tx;
    u32 ty;
    s32 col;
    s32 row;
    s32 px;
    s32 py;
    u8 tile;

    if (y >= 0) {
        tx = x / 256;
        ty = y / 256;
        col = (x % 512) / 16;
        row = (y % 512) / 16;
        px = col & 0xF;
        py = row & 0xF;
        tile = func_80028608_tile(idx, tx, ty);
        for (i = 0; i < 21; i++) {
            D_800A51A8[idx][row][col] =
                ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px];
            col++;
            col &= 0x1F;
            px++;
            if (px == 16) {
                px = 0;
                tx++;
                tile = func_80028608_tile(idx, tx, ty);
            }
        }
    }
}

void func_800288B4(s32);

void copy_layout(void) {
    u8* p = g_playthrough_state.u;
    u8* src;
    u8* dst;
    u32 i;

    if ((s8)p[0xC] == 11) {
        src = D_800EF330_ovl23[(s8)p[0x1D]];
    } else {
        src = D_8007755C[(s8)p[0xC]][(s8)p[0xD]];
    }
    dst = D_1F800004;
    for (i = 0; i < g_tilemap_layer_stride * 3; i++) {
        *dst++ = *src++;
    }
    func_800288B4(-1);
}

void func_80028CE4(s32 idx, s32 x, s32 y);

void func_800288B4(s32 arg0) {
    u32 i;
    u32 j;
    u32 k;
    s32 x;
    s32 y;

    for (i = 0; i < 3; i++) {
        y = background_objects.bg[i].y_pos.i.hi / 16 + arg0;
        for (j = 0; j < 32; y++, j++) {
            if (y >= 0) {
                x = background_objects.bg[i].x_pos.i.hi / 16 + arg0;
                for (k = 0; k < 32; k++, x++) {
                    if (x >= 0) {
                        func_80028CE4(i, x, y);
                    }
                }
            }
        }
    }
}

extern s32 LoadImage(void*, void*);

void func_800289D8(void) {
    if (D_800E92F8 == 1) {
        LoadImage(D_800718D8, D_1F800044);
        D_800E92F8 = 2;
    }
}

#include "shared/title/func_80028A20.c"

#define func_80028DFC func_80027514

#define func_80028A20 func_80028B18
#include "shared/title/func_80028A20.c"
#undef func_80028A20
#undef func_80028DFC

void func_80028F1C(s32 arg0, s32 x, s32 y);

void func_80028C10(s32 arg0, s16 arg1, s16 arg2, u8* arg3) {
    s32 x;
    s32 y;
    s32 i;
    s32 j;

    y = arg2;
    for (j = 0; j < *(u16*)(arg3 + 6); y += 0x10) {
        x = arg1;
        for (i = 0; i < *(u16*)(arg3 + 4); x += 0x10) {
            func_80028F1C(arg0, x, y);
            i++;
        }
        j++;
    }
}

void func_80028CE4(s32 idx, s32 x, s32 y) {
    u32 tx;
    u32 ty;
    s32 col;
    s32 row;
    s32 px;
    s32 py;
    u8 tile;

    tx = x / 16;
    ty = y / 16;
    col = x % 32;
    row = y % 32;
    px = col & 0xF;
    py = row & 0xF;
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        tile = 0;
    } else {
        tile =
            *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
    }
    D_800A51A8[idx][row][col] =
        ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px];
}

void func_80028DFC(s32 idx, s32 x, s32 y, s32 wx, s32 wy) {
    s32 col;
    s32 row;
    s32 px;
    s32 py;
    u32 tx;
    u32 ty;
    u8 tile;

    col = (x & 0x1FF) / 16;
    row = (y & 0x1FF) / 16;
    px = (wx & 0xF0) / 16;
    py = (wy & 0xF0) / 16;
    tx = wx / 256;
    ty = wy / 256;
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        tile = 0;
    } else {
        tile =
            *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
    }
    D_800A51A8[idx][row][col] =
        ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px];
}

void func_80028F1C(s32 idx, s32 wx, s32 wy) {
    s32 px;
    s32 py;
    u32 tx;
    u32 ty;
    u8 tile;

    px = (wx & 0xF0) / 16;
    py = (wy & 0xF0) / 16;
    tx = wx / 256;
    ty = wy / 256;
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        tile = 0;
    } else {
        tile =
            *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
    }
    ((u16*)(D_1F800008 + tile * 0x200 + py * 32))[px] = 0;
}

u8 get_layout_tile(s32 idx, u32 tx, u32 ty) {
    if (tx >= D_800D1DBC || ty >= D_800D1DBD) {
        return 0;
    }
    return *(D_1F800004 + idx * g_tilemap_layer_stride + D_800D1DBC * ty + tx);
}

void func_8002906C(void) {
    u8* o;
    u32 i;
    u8* p;

    o = background_objects.u;
    for (i = 0; i < 3; i++) {
        o[0] = 1;
        o[3] = 1;
        o[0x44] = 1;
        ((s8*)o)[0x52] = -1;
        o[0x4D] = 0;
        o[0x4F] = 0;
        o[0x4E] = D_800D1DBC - 1;
        o[0x50] = D_800D1DBD - 1;
        o += 0x54;
    }
    p = &D_80071940[g_playthrough_state.s[0xC] * 20 +
                    g_playthrough_state.s[0xD] * 10];
    D_800D1F20[0] = *p++;
    D_800D1F20[1] = *p++;
    D_800D1F20[2] = *p++;
    D_800D1F20[3] = *p++;
    background_objects.u[0x4B] = *p++;
    background_objects.u[0x4A] = *p++;
    background_objects.u[0x9F] = *p++;
    background_objects.u[0x9E] = *p++;
    background_objects.u[0xF3] = *p++;
    background_objects.u[0xF2] = *p++;
}

void func_80029184(u8* o) {
    PlayerObj* p;
    PlayerObj* p1;
    PlayerObj* p2;
    PlayerObj* p4;
    s16 lim;

    if (*(s16*)(o + 0x1C) < *(s16*)(o + 0xA)) {
        *(s16*)(o + 0xA) = *(u16*)(o + 0x1C);
        if (g_stage.s == 5 && (s8)g_Player.ride_state != 0) {
            goto skip; // !FAKE: goto kept for the matching branch layout
        }
        lim = *(u16*)(o + 0x1C) + 0x140;
        p1 = &g_Player;
        if (p1->x_pos.i.hi + 8 >= lim) {
            p1->x_pos.i.hi = *(u16*)(o + 0x1C) + 0x138;
        }
    }
    if (*(s16*)(o + 0x1E) >= *(s16*)(o + 0xA)) {
        *(s16*)(o + 0xA) = *(u16*)(o + 0x1E);
        if (g_stage.s == 5 && (s8)g_Player.ride_state != 0) {
            goto skip; // !FAKE: goto kept for the matching branch layout
        }
        p2 = &g_Player;
        if (p2->x_pos.i.hi - 8 < *(s16*)(o + 0x1E)) {
            p2->x_pos.i.hi = *(u16*)(o + 0x1E) + 8;
        }
    }
skip:
    p = &g_Player;
    if (p->y_pos.i.hi < 0 && D_800D1C0F == 0) {
        p->y_pos.i.hi = 0;
    }
    if (*(s16*)(o + 0x20) < *(s16*)(o + 0xE)) {
        *(s16*)(o + 0xE) = *(u16*)(o + 0x20);
        lim = *(u16*)(o + 0x20) + 0x100;
        p4 = &g_Player;
        if (p4->y_pos.i.hi - 8 >= lim) {
            u8 t = p4->hp.u;
            u8* q = g_playthrough_state.u;
            p4->hp.s = -0x80;
            *(s32*)(q + 0xB8) += t & 0x7F;
        }
    } else if (*(s16*)(o + 0x22) >= *(s16*)(o + 0xE)) {
        *(s16*)(o + 0xE) = *(u16*)(o + 0x22);
    }
}

#include "shared/title/func_80029304.c"
