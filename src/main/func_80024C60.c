#include "types.h"
#include "addr.h"

extern X4_BackgroundObj background_objects[3];
extern struct X4_DrawInfo* D_8009E794;
extern X4_P_TAG* D_80091C50[2][4][8];

void func_80024C60(Obj80024C60* a0) {
    s16 x;
    s16 y;
    Poly80024C60* poly;
    Mode8001303C* tpage;
    Frame80024C60* frames;
    Piece80024C60* f;
    Frame80024C60* e;
    struct X4_DrawInfo* ot;
    s32 n;
    s32 idx;
    u8 flip;
    u16 base;
    u16 cbase;
    s32 layer;
    s32 hi;
    u32 t;
    s32 lo;

    if (D_1F800124 < 1000) {
        idx = a0->unk14;
        if (idx < 0) {
            x = a0->unk8.h.hi;
            y = a0->unkC.h.hi;
        } else {
            x = a0->unk8.h.hi - background_objects[idx].x_pos.i.hi;
            y = a0->unkC.h.hi - background_objects[idx].y_pos.i.hi;
        }
        poly = (Poly80024C60*)D_1F800100;
        tpage = (Mode8001303C*)D_1F800104;
        frames = a0->unk3C;
        flip = a0->unk15;
        e = &frames[a0->unk47];
        n = e->h.lo;
        f = &frames[e->h.hi].p;
        base = a0->unk40;
        cbase = a0->unk42;
        for (; n != 0; poly++, tpage++, n--, f++) {
            u8 ur;
            u8 attr;
            s16 x0;
            s16 x1;
            s16 y0;
            s16 y1;
            u16 tile;
            u16 q;
            u16 clut;
            u8 ul;
            u8 vt;
            u8 vb;
            u32 tp;

            if (D_1F800124 >= 1000) {
                return;
            }
            D_1F800124++;
            x0 = f->x;
            attr = f->attr;
            if (flip == 0) {
                x1 = x0 + 16;
            } else {
                x1 = -x0;
                x0 = -(x0 + 16);
            }
            x0 = x0 + x;
            x1 = x1 + x;
            y0 = y + f->y;
            y1 = y0 + 16;
            tile = ((attr & 3) << 8) | f->tile;
            tile += base;
            if ((a0->unk0 & 0x60) == 0x60) {
                q = tile / 160;
                tile = (q << 8) + tile % 160 + 0x710;
            } else if (a0->unk0 & 0x40) {
                q = tile / 176;
                tile = (q << 8) + tile % 176 + 0x600;
            } else if (a0->unk0 & 0x20) {
                q = tile / 80;
                tile = (q << 8) + tile % 80 + 0x5B0;
            }
            if (cbase & 0x8000) {
                clut = 0x7840;
            } else {
                clut = cbase + ((attr & 0xC) >> 2);
                if (clut & 0x30) {
                    clut += 0x30;
                }
            }
            if (!(attr & 0x80)) {
                vt = tile & 0xF0;
                if ((attr & 0x40) == flip) {
                    poly->tag.b[3] = 3;
                    poly->code = 0x7C;
                    poly->code |= 1;
                    if (a0->unk0 & 0x10) {
                        poly->code |= 2;
                    } else {
                        poly->code &= ~2;
                    }
                    poly->u0 = tile << 4;
                    poly->clut = clut;
                    poly->x0 = x0;
                    poly->y0 = y0;
                    poly->v0 = vt;
                    tp = (tile >> 8) | 0xE1000020;
                    tpage->tag.b[3] = 1;
                    tpage->code = tp;
                    t = (u32)poly & 0xFFFFFF;
                    // !FAKE: redundant second mask of the addPrim insert (C0290)
                    tpage->tag.word =
                        (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                    t = (u32)(tpage + 1) & 0xFFFFFF;
                    // !FAKE: redundant second mask of the addPrim insert (C0290)
                    poly->tag.word =
                        (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                    continue;
                }
                poly->tag.b[3] = 9;
                poly->code = 0x2C;
                poly->code |= 1;
                if (a0->unk0 & 0x10) {
                    poly->code |= 2;
                } else {
                    poly->code &= ~2;
                }
                poly->tpage = (tile >> 8) | 0x20;
                poly->clut = clut;
                ur = (tile << 4) - 1;
                ul = ur + 16;
                if (ur == 0xFF) {
                    ur = 0;
                    x1--;
                }
                vb = vt + 16;
                if (vb == 0) {
                    vb = 0xFF;
                    y1--;
                }
                poly->x0 = x0;
                poly->y0 = y0;
                poly->x1 = x1;
                poly->y1 = y0;
                poly->x2 = x0;
                poly->y2 = y1;
                poly->x3 = x1;
                poly->y3 = y1;
                poly->u0 = ul;
                poly->v0 = vt;
                poly->u1 = ur;
                poly->v1 = vt;
                poly->u2 = ul;
                poly->v2 = vb;
                poly->u3 = ur;
                poly->v3 = vb;
                tp = 0xE1000020;
                tpage->tag.b[3] = 1;
                tpage->code = tp;
                t = (u32)poly & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                tpage->tag.word =
                    (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                t = (u32)(tpage + 1) & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                poly->tag.word = (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                continue;
            } else {
                poly->tag.b[3] = 9;
                poly->code = 0x2C;
                poly->code |= 1;
                if (a0->unk0 & 0x10) {
                    poly->code |= 2;
                } else {
                    poly->code &= ~2;
                }
                poly->tpage = (tile >> 8) | 0x20;
                poly->clut = clut;
                vb = (tile & 0xF0) - 1;
                vt = vb + 16;
                if (vb == 0xFF) {
                    vb = 0;
                    y1--;
                }
                if ((attr & 0x40) == flip) {
                    ul = tile << 4;
                    ur = ul + 16;
                    if (ur == 0) {
                        ur = 0xFF;
                        x1--;
                    }
                } else {
                    ur = (tile << 4) - 1;
                    ul = ur + 16;
                    if (ur == 0xFF) {
                        ur = 0;
                        x1--;
                    }
                }
                poly->x0 = x0;
                poly->y0 = y0;
                poly->x1 = x1;
                poly->y1 = y0;
                poly->x2 = x0;
                poly->y2 = y1;
                poly->x3 = x1;
                poly->y3 = y1;
                poly->u0 = ul;
                poly->v0 = vt;
                poly->u1 = ur;
                poly->v1 = vt;
                poly->u2 = ul;
                poly->v2 = vb;
                poly->u3 = ur;
                poly->v3 = vb;
                tp = 0xE1000020;
                tpage->tag.b[3] = 1;
                tpage->code = tp;
                t = (u32)poly & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                tpage->tag.word =
                    (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                t = (u32)(tpage + 1) & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                poly->tag.word = (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
            }
        }
        layer = a0->unk16;
        if ((u8)layer == 0xFF) {
            ot = D_8009E794;
            poly[-1].tag.word =
                (poly[-1].tag.word & 0xFF000000) | ((&ot->ot)[2] & 0xFFFFFF);
            (&ot->ot)[2] =
                ((&ot->ot)[2] & 0xFF000000) | ((u32)D_1F800104 & 0xFFFFFF);
        } else {
            hi = (u8)layer >> 4;
            lo = layer & 7;
            D_80091C50[D_1F800000][hi][lo]->tag =
                (D_80091C50[D_1F800000][hi][lo]->tag & 0xFF000000) |
                ((u32)D_1F800104 & 0xFFFFFF);
            D_80091C50[D_1F800000][hi][lo] = (X4_P_TAG*)(poly - 1);
        }
        D_1F800100 = (u8*)poly;
        D_1F800104 = (u8*)tpage;
    }
}
