#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/collision.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D454.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/object_motion.c:func_8002B9F0, AGPL-3.0; proven shared with X6 by exact signature 5e8e8871519a (see THIRD_PARTY.md). */

void func_8002E0F8(s32* arg0, s32* arg1, u8 arg2) {
    s16 var_a3, var_v0;
    s16 var_v1;

    if (arg2 < 0x10) {
        var_a3 = 1;
        if (arg2 < 8) {
            var_v1 = 8 - arg2;
            var_v0 = 1;
        } else {
            var_v1 = arg2 - 8;
            var_v0 = -1;
        }
    } else {
        var_a3 = -1;
        if (arg2 < 0x18) {
            var_v1 = 0x18 - arg2;
            var_v0 = -1;
        } else {
            var_v1 = arg2 - 0x18;
            var_v0 = 1;
        }
    }
    *arg0 = g_angle_x_speeds[var_v1] * var_v0;
    *arg1 = g_angle_y_speeds[var_v1] * var_a3;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D4F4.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8002E198(void) {
    s32 var_v0;

    var_v0 = (g_Player.pad_pressed & 0xF) != 0;
    if (g_Player.pad_pressed & 0x1B0) {
        var_v0 += 1;
    }
    return var_v0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D51C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/object_motion.c:get_layout_screen, AGPL-3.0; proven shared with X6 by exact signature b57657e8090d (see THIRD_PARTY.md). */
#define SP(offset) (0x1F800000 + (offset))
#define SP_BG_TILEMAP (*(u8**)SP(0x004))

s16 get_layout_screen(s16 arg0, s16 arg1, s16 arg2) {
    X4_BackgroundObj* temp_v1 = &background_objects.bg[arg0];
    s16 var_x, var_y;
    s16 temp;

    var_x = (temp_v1->x_pos.i.hi + arg1) / 256;
    var_y = (temp_v1->y_pos.i.hi + arg2) / 256;
    temp = var_x + (arg0 * g_tilemap_layer_stride + D_800D1DBC * var_y);

    return SP_BG_TILEMAP[temp];
}
#undef SP
#undef SP_BG_TILEMAP

s32 func_8002E274(u8* a, u8* b) {
    u8* h1;
    u8* h2;
    s32 sum;
    s32 w1;
    s32 w2;
    s32 x1;
    s32 x2;
    s32 d;

    if (*(s8*)(b + 0x61) != 0) {
        return 0;
    }
    h1 = *(u8**)(a + 0x50);
    if (h1 == 0) {
        return 0;
    }
    h2 = *(u8**)(b + 0x54);
    if (h2 == 0) {
        return 0;
    }
    sum = (u16)(h1[2] + h2[2]);
    w1 = h1[2];
    w2 = h2[2];
    if (a[0x15] & 0x40) {
        x1 = ((ObjBase*)a)->x_pos.i.hi - *(s8*)(h1 + 0);
    } else {
        x1 = ((ObjBase*)a)->x_pos.i.hi + *(s8*)(h1 + 0);
    }
    if (b[0x15] & 0x40) {
        x2 = ((ObjBase*)b)->x_pos.i.hi - *(s8*)(h2 + 0);
    } else {
        x2 = ((ObjBase*)b)->x_pos.i.hi + *(s8*)(h2 + 0);
    }
    d = x2 - x1;
    if (d < 0) {
        d = x1 - x2;
    }
    if (x2 < x1) {
        if (a[0x15] & 0x40) {
            if (b[0x15] & 0x40) {
                if (d >= w1) {
                    return 0;
                }
            } else {
                if (d >= sum) {
                    return 0;
                }
            }
        } else {
            if (b[0x15] & 0x40) {
                return 0;
            }
            if (d >= w2) {
                return 0;
            }
        }
    } else {
        if (a[0x15] & 0x40) {
            if (!(b[0x15] & 0x40)) {
                return 0;
            }
            if (d >= w2) {
                return 0;
            }
        } else {
            if (b[0x15] & 0x40) {
                if (d >= sum) {
                    return 0;
                }
            } else {
                if (d >= w1) {
                    return 0;
                }
            }
        }
    }
    x1 = ((ObjBase*)a)->y_pos.i.hi + *(s8*)(h1 + 1);
    x2 = ((ObjBase*)b)->y_pos.i.hi + *(s8*)(h2 + 1);
    d = x2 - x1;
    if (d < 0) {
        d = x1 - x2;
    }
    if (x2 < x1) {
        if (d >= h2[3]) {
            return 0;
        }
    } else {
        if (d >= h1[3]) {
            return 0;
        }
    }
    return 1;
}

s32 func_8002E408(u8* a, u8* b, s16* outx, s16* outy) {
    u8* ha;
    u8* hb;
    s32 wa;
    s32 wb;
    s32 sum;
    s32 sb;
    s32 sa;
    s32 ax;
    s32 bx;
    s32 d;
    s32 ad;
    u8* yb;

    if (((s8*)b)[0x61] != 0) {
        return 0;
    }
    ha = *(u8**)(a + 0x50);
    if (ha == 0) {
        return 0;
    }
    hb = *(u8**)(b + 0x54);
    if (hb == 0) {
        return 0;
    }

    sa = ((volatile u8*)ha)[2]; // !FAKE: target reloads both widths
    sb = ((volatile u8*)hb)[2]; // !FAKE: target reloads both widths
    sb = -sb; // !FAKE: sa - (-sb) keeps the addu operand order of the target
    sum = sa - sb;
    wa = ha[2];
    wb = hb[2];

    if (((s8*)a)[0x14] < 0) {
        if (a[0x15] & 0x40) {
            ax = *(s16*)(a + 0xA) - ((s8*)ha)[0] + g_camera_x;
        } else {
            ax = *(s16*)(a + 0xA) + ((s8*)ha)[0] + g_camera_x;
        }
    } else {
        if (a[0x15] & 0x40) {
            ax = *(s16*)(a + 0xA) - ((s8*)ha)[0];
        } else {
            ax = *(s16*)(a + 0xA) + ((s8*)ha)[0];
        }
    }
    if (b[0x15] & 0x40) {
        bx = *(s16*)(b + 0xA) - ((s8*)hb)[0];
    } else {
        bx = *(s16*)(b + 0xA) + ((s8*)hb)[0];
    }

    d = bx - ax;
    ad = (bx - ax) < 0 ? (ax - bx) : (bx - ax);

    if (bx < ax) {
        if (a[0x15] & 0x40) {
            if (b[0x15] & 0x40) {
                if (!(ad < wa)) {
                    return 0;
                }
                if (ax < bx) {
                    *outx = bx + (wa - ad) / 2;
                } else if (wa < wb + ad) {
                    *outx = bx + (wa - ad) / 2;
                } else {
                    *outx = bx - wb / 2;
                }
            } else {
                if (!(ad < sum)) {
                    return 0;
                }
                if (bx >= ax - wa && wb < ad) {
                    *outx = wb / 2 + bx;
                } else if (bx + wb >= ax && wa < ad) {
                    *outx = ax - wa / 2;
                } else if (ax - wa < bx) {
                    *outx = bx + ad / 2;
                } else {
                    *outx = (ax - wa) + ((bx + wb) - (ax - wa)) / 2;
                }
            }
        } else {
            if (b[0x15] & 0x40) {
                return 0;
            }
            if (!(ad < wb)) {
                return 0;
            }
            if (ax >= bx && wb >= ad + wa) {
                *outx = wa / 2 + ax;
            } else {
                *outx = ax + (wb - ad) / 2;
            }
        }
    } else {
        if (a[0x15] & 0x40) {
            if (!(b[0x15] & 0x40)) {
                return 0;
            }
            if (!(ad < wb)) {
                return 0;
            }
            if (wb >= ad + wa) {
                *outx = ax - wa / 2;
            } else {
                *outx = ax - (wb - ad) / 2;
            }
        } else {
            if (b[0x15] & 0x40) {
                if (!(ad < sum)) {
                    return 0;
                }
                if (wa < ad) {
                    *outx = wa / 2 + ax;
                } else if (wb < ad) {
                    *outx = bx - wb / 2;
                } else {
                    *outx = bx - d / 2;
                }
            } else {
                if (!(ad < wa)) {
                    return 0;
                }
                if (!(wa < ad + wb)) {
                    *outx = wb / 2 + bx;
                }
                *outx = bx + (wa - ad) / 2;
            }
        }
    }

    if (((s8*)a)[0x14] < 0) {
        ax = *(s16*)(a + 0xE) + ((s8*)*(u8**)(a + 0x50))[1] + g_camera_y.s;
    } else {
        ax = *(s16*)(a + 0xE) + ((s8*)*(u8**)(a + 0x50))[1];
    }
    wa = (*(u8**)(a + 0x50))[3];
    yb = *(u8**)(b + 0x54);
    bx = *(s16*)(b + 0xE) + ((s8*)yb)[1];
    wb = yb[3];

    ad = (bx - ax) < 0 ? (ax - bx) : (bx - ax);

    if (bx < ax) {
        if (!(ad < wb)) {
            return 0;
        }
        if (ax >= bx && wb >= ad + wa) {
            *outy = wa / 2 + ax;
        } else {
            *outy = ax + (wb - ad) / 2;
        }
    } else {
        if (!(ad < wa)) {
            return 0;
        }
        if (wa >= ad + wb) {
            *outy = wb / 2 + bx;
        } else {
            *outy = bx + (wa - ad) / 2;
        }
    }
    return 1;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002DCF4.c, AGPL-3.0 (THIRD_PARTY.md). */

#define HIT(p) (*(u8**)((u8*)(p) + 0x68))
#define F8(p, o) (*(u8*)((u8*)(p) + (o)))
#define F16(p, o) (*(s16*)((u8*)(p) + (o)))

s32 hitboxes_overlap(void* arg0, void* arg1) {
    u8* hb;
    s16 xa;
    s16 xb;
    s16 d;

    if (HIT(arg0) == 0) {
        return 0;
    }
    hb = HIT(arg1);
    if (hb == 0) {
        return 0;
    }
    if (F8(arg0, 0x15) == 0x40) {
        xa = F16(arg0, 0xA) - (s8)HIT(arg0)[0];
    } else {
        xa = F16(arg0, 0xA) + (s8)HIT(arg0)[0];
    }
    if (F8(arg1, 0x15) == 0x40) {
        xb = F16(arg1, 0xA) - (s8)hb[0];
    } else {
        xb = F16(arg1, 0xA) + (s8)hb[0];
    }
    d = (xa - xb >= 0) ? xa - xb : xb - xa;
    if (d >= HIT(arg0)[2] + hb[2]) {
        return 0;
    }
    xa = F16(arg0, 0xE) + (s8)HIT(arg0)[1];
    xb = F16(arg1, 0xE) + (s8)hb[1];
    d = (xa - xb >= 0) ? xa - xb : xb - xa;
    return d < HIT(arg0)[3] + hb[3];
}
#undef HIT
#undef F8
#undef F16

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002DE54.c, AGPL-3.0 (THIRD_PARTY.md). */

#define HB(o) (*(u8**)((u8*)(o) + 0x68))
#define DIR(o) (*(u8*)((u8*)(o) + 0x15))
#define PX(o) (*(s16*)((u8*)(o) + 0xA))
#define PY(o) (*(s16*)((u8*)(o) + 0xE))

s32 func_8002E964(void* arg0, void* arg1) {
    u8* a;
    u8* b;
    s16 x0;
    s16 x1;
    s16 d;

    a = HB(arg0);
    if (a == 0) {
        return 0;
    }
    b = HB(arg1);
    if (b == 0) {
        return 0;
    }
    if (DIR(arg0) == 0x40) {
        x0 = PX(arg0) - (s8)a[0];
    } else {
        x0 = PX(arg0) + (s8)a[0];
    }
    if (DIR(arg1) == 0x40) {
        x1 = PX(arg1) - (s8)b[0];
    } else {
        x1 = PX(arg1) + (s8)b[0];
    }
    d = (x0 - x1 >= 0) ? x0 - x1 : x1 - x0;
    if (d >= HB(arg0)[2]) {
        return 0;
    }
    x0 = PY(arg0) + (s8)HB(arg0)[1];
    x1 = PY(arg1) + (s8)b[1];
    d = (x0 - x1 >= 0) ? x0 - x1 : x1 - x0;
    return d < HB(arg0)[3];
}
#undef HB
#undef DIR
#undef PX
#undef PY

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002DFA0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define F15(o) (*(u8*)((u8*)(o) + 0x15))
#define FA(o) (*(s16*)((u8*)(o) + 0xA))
#define F68(o) (*(u8**)((u8*)(o) + 0x68))
#define F66(o) (*(s8*)((u8*)(o) + 0x66))
#define F6C(o) (*(s16*)((u8*)(o) + 0x6C))

void func_8002EAB0(void* arg0, void* arg1) {
    s16 var_a3;
    s16 var_a2;
    s8 temp_a0;

    if (F15(arg0) == 0x40) {
        var_a3 = FA(arg0) - (s8)*F68(arg0);
    } else {
        var_a3 = FA(arg0) + (s8)*F68(arg0);
    }
    if (F15(arg1) == 0x40) {
        var_a2 = FA(arg1) - (s8)*F68(arg1);
    } else {
        var_a2 = FA(arg1) + (s8)*F68(arg1);
    }
    temp_a0 = F66(arg0);
    if (temp_a0 == 2) {
        var_a3 = var_a3 - F68(arg0)[2];
        var_a2 = F68(arg1)[2] + var_a2;
    } else if ((temp_a0 != 3) && (var_a2 < var_a3)) {
        var_a3 = var_a3 - F68(arg0)[2];
        var_a2 = F68(arg1)[2] + var_a2;
    } else {
        var_a3 = F68(arg0)[2] + var_a3;
        var_a2 = var_a2 - F68(arg1)[2];
    }
    F6C(arg1) = var_a3 - var_a2;
}

#undef F15
#undef FA
#undef F68
#undef F66
#undef F6C

void func_8002EBEC(Class5Obj* a, u8* b) {
    u8* pa = a->unk68;
    u8* pb = *(u8**)(b + 0x68);
    s16 xa = a->base.y_pos.i.hi + ((s8*)pa)[1];
    s16 xb = ((ObjBase*)b)->y_pos.i.hi + ((s8*)pb)[1];

    if (*(s8*)&a->unk66 == -2) {
        xa = xa - pa[3];
        xb = pb[3] + xb;
    } else if (*(s8*)&a->unk66 != -3 && xb < xa) {
        xa = xa - pa[3];
        xb = pb[3] + xb;
    } else {
        xa = pa[3] + xa;
        xb = xb - pb[3];
    }
    *(s16*)(b + 0x6E) = xa - xb;
}

#define HB(o) (*(u8**)((o) + 0x68))

void func_8002ECB0(Class5Obj* arg0, u8* arg1, u32 arg2) {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s32 a;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 t;
    u8 flags;

    flags = 0;
    if (arg0->unk15 == 0x40) {
        x0 = arg0->base.x_pos.i.hi - (s8)HB(((u8*)arg0))[0];
    } else {
        x0 = arg0->base.x_pos.i.hi + (s8)HB(((u8*)arg0))[0];
    }
    y0 = arg0->base.y_pos.i.hi + (s8)HB(((u8*)arg0))[1];
    if (arg1[0x15] == 0x40) {
        x1 = *(s16*)(arg1 + 0xA) - (s8)HB(arg1)[0];
    } else {
        x1 = *(s16*)(arg1 + 0xA) + (s8)HB(arg1)[0];
    }
    y1 = *(s16*)(arg1 + 0xE) + (s8)HB(arg1)[1];

    a = (s16)(((y0 - y1) < 0) ? (y1 - y0) : (y0 - y1));
    h1 = HB(((u8*)arg0))[3];
    if (a == HB(arg1)[3] + h1) {
        a = (s16)(((x0 - x1) < 0) ? (x1 - x0) : (x0 - x1));
        h2 = HB(((u8*)arg0))[2];
        t = HB(arg1)[2];
        h2 = -h2; // !FAKE: t - (-h) keeps the addu operand order (C0356)
        a = a < t - h2;
        if (a) {
            flags = 8;
            if (y0 < y1) {
                flags = 4;
            }
        }
    }
    a = (s16)(((x0 - x1) < 0) ? (x1 - x0) : (x0 - x1));
    h3 = HB(((u8*)arg0))[2];
    if (a == HB(arg1)[2] + h3) {
        a = (s16)(((y0 - y1) < 0) ? (y1 - y0) : (y0 - y1));
        h4 = HB(((u8*)arg0))[3];
        t = HB(arg1)[3];
        h4 = -h4; // !FAKE: t - (-h) keeps the addu operand order (C0356)
        a = a < t - h4;
        if (a) {
            if (x0 < x1) {
                flags |= 2;
            } else {
                flags |= 1;
            }
            arg1[0x4A] = arg0->unk75;
        }
    }
    switch (arg2) {
    case 0:
        arg0->unk72 = flags;
        break;
    case 1:
        arg0->unk73 = flags;
        break;
    case 2:
        arg0->unk74 = flags;
        break;
    }
    arg1[0x71] = arg1[0x71] | flags;
    if (flags & 0xB) {
        switch (arg2) {
        case 0:
            arg0->unk76 = 1;
            break;
        case 1:
            arg0->unk77 = 1;
            break;
        case 2:
            arg0->unk78 = 1;
            break;
        }
    } else {
        switch (arg2) {
        case 0:
            arg0->unk76 = 0;
            break;
        case 1:
            arg0->unk77 = 0;
            break;
        case 2:
            arg0->unk78 = 0;
            break;
        }
    }
    if (flags != 0) {
        g_Player.unkF9 = arg0->unk60;
    }
}
#undef HB

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002E47C.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8002EF68(X4_Obj* a, X4_Obj* b) {
    s16 ax, ay, bx, by;
    u8 r;
    s16 y;
    s32 w1;
    s32 w2;
    s32 d;
    s32 dx;
    s16 t;

    r = 0;
    if (a->unk15 == 0x40) {
        ax = a->x_pos.i.hi - a->unk68->a;
    } else {
        ax = a->x_pos.i.hi + a->unk68->a;
    }
    ay = a->y_pos.i.hi + a->unk68->b;
    if (b->unk15 == 0x40) {
        bx = b->x_pos.i.hi - b->unk68->a;
    } else {
        bx = b->x_pos.i.hi + b->unk68->a;
    }
    by = b->y_pos.i.hi + b->unk68->b;

    d = ay - by;
    if (d >= 0) {
        t = d;
    } else {
        t = by - ay;
    }
    dx = ax - bx;
    w1 = a->unk68->d;
    if (t == b->unk68->d + w1) {
        if (dx >= 0) {
            t = dx;
        } else {
            t = bx - ax;
        }
        y = a->unk68->c + b->unk68->c;
        if (t < y) {
            r = 8;
            if (ay < by) {
                r = 4;
            }
        }
    }
    if (dx >= 0) {
        t = dx;
    } else {
        t = bx - ax;
    }
    w2 = a->unk68->c;
    if (t == b->unk68->c + w2) {
        d = ay - by;
        if (d >= 0) {
            t = d;
        } else {
            t = by - ay;
        }
        y = a->unk68->d + b->unk68->d;
        if (t < y) {
            if (ax < bx) {
                r |= 2;
            } else {
                r |= 1;
            }
        }
    }
    b->unk71 |= r;
    return r;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002E664.c, AGPL-3.0 (THIRD_PARTY.md). */

#define HB_U8(p, o) (*(u8*)((u8*)(p) + (o)))
#define HB_S16(p, o) (*(s16*)((u8*)(p) + (o)))
#define HB_BOX(p) (*(s8**)((u8*)(p) + 0x68))
#define HB_X(p) (HB_BOX(p)[0])
#define HB_Y(p) (HB_BOX(p)[1])
#define HB_W(p) (((u8*)HB_BOX(p))[2])
#define HB_H(p) (((u8*)HB_BOX(p))[3])

s32 func_8002F150(void* arg0, void* arg1) {
    u8 res;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s32 d;
    s16 sum;

    res = 0;
    if (HB_U8(arg0, 0x15) == 0x40) {
        x0 = HB_S16(arg0, 0xA) - HB_X(arg0);
    } else {
        x0 = HB_S16(arg0, 0xA) + HB_X(arg0);
    }
    y0 = HB_S16(arg0, 0xE) + HB_Y(arg0);
    if (HB_U8(arg1, 0x15) == 0x40) {
        x1 = HB_S16(arg1, 0xA) - HB_X(arg1);
    } else {
        x1 = HB_S16(arg1, 0xA) + HB_X(arg1);
    }
    y1 = HB_S16(arg1, 0xE) + HB_Y(arg1);
    d = (s16)((y0 - y1 < 0) ? y1 - y0 : y0 - y1);
    sum = HB_H(arg0) + HB_H(arg1);
    if (d == sum) {
        d = (s16)((x0 - x1 < 0) ? x1 - x0 : x0 - x1);
        sum = HB_W(arg0) + HB_W(arg1);
        if (d < sum) {
            res = 8;
            if (y0 < y1) {
                res = 4;
            }
        }
    }
    d = (s16)((x0 - x1 < 0) ? x1 - x0 : x0 - x1);
    sum = HB_W(arg0) + HB_W(arg1);
    if (d == sum) {
        d = (s16)((y0 - y1 < 0) ? y1 - y0 : y0 - y1);
        sum = HB_H(arg0) + HB_H(arg1);
        if (d < sum) {
            if (x0 < x1) {
                res |= 2;
            } else {
                res |= 1;
            }
        }
    }
    HB_U8(arg1, 0x70) = res | HB_U8(arg1, 0x70);
    return res;
}

#undef HB_U8
#undef HB_S16
#undef HB_BOX
#undef HB_X
#undef HB_Y
#undef HB_W
#undef HB_H

void func_8002F338(void) {
    u8* obj;
    u8* box;
    u8* row;
    s32 i;
    s16 x;
    s16 y;
    s32 n;

    D_800E931E = 0;
    for (i = 0; i < 64; i++) {
        obj = g_class4_slots.u + i * 0xA4;
        if (*(s8*)(obj + 0) != 0 && *(s8*)(obj + 0xA2) != 0 &&
            *(u8**)(obj + 0x68) != 0) {
            if (obj[0x15] == 0x40) {
                x = *(u16*)(obj + 0xA) - *(s8*)*(u8**)(obj + 0x68);
            } else {
                x = *(u16*)(obj + 0xA) + *(s8*)*(u8**)(obj + 0x68);
            }
            row = g_class4_slots.u + i * 0xA4;
            box = *(u8**)(row + 0x68);
            n = D_800E931E;
            D_800E9328.r[n][0] = x - box[2];
            D_800E9328.r[n][1] = box[2] + x - 1;
            y = *(u16*)(obj + 0xE) + *(s8*)(box + 1);
            D_800E9328.r[n][2] = y - box[3];
            D_800E9328.r[n][3] = box[3] + y - 1;
            D_800E931E++;
        }
    }
}

static inline u8 func_8002F460_probe(MainObj* obj, s16 x, s16 y) {
    s32 i;

    for (i = 0; i < D_800E931E; i++) {
        if (x >= D_800E9328.r[i][0] && D_800E9328.r[i][1] >= x &&
            y >= D_800E9328.r[i][2] && D_800E9328.r[i][3] >= y) {
            return 0x38;
        }
    }
    return func_80030AE4((u8*)obj, x, y);
}

static inline s32 func_8002F460_hit(u8 code) {
    switch (code) {
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0xA:
    case 0xB:
    case 0x10:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3C:
    case 0x3E:
    case 0x3F:
        return 1;
    }
    return 0;
}

static inline s32 func_8002F460_edge(s32 a, s32 b) {
    return a + b - 1;
}

static inline s32 func_8002F460_edgem(s32 a, s32 b) {
    return (a & 0xFFFF) + (b & 0xFFFF) - 1;
}

void func_8002F460(MainObj* arg0) {
    s32 h;

    if (arg0->collision_flags != 0) {
        return;
    }
    if (arg0->terrain_box == 0) {
        return;
    }
    set_body_probe_bounds((u8*)arg0);
    if (func_8002F460_hit(func_8002F460_probe(arg0, D_800E9316 - D_800E930A,
                                              D_800E9318 - D_800E930C))) {
        arg0->collision_flags |= 6;
    }
    if (func_8002F460_hit(func_8002F460_probe(arg0, D_800E9316 - D_800E930A,
                                              D_800E9318 + D_800E930C - 1))) {
        arg0->collision_flags |= 0xA;
    }
    if (func_8002F460_hit(func_8002F460_probe(
            arg0, func_8002F460_edgem(D_800E9316, D_800E930A),
            D_800E9318 - D_800E930C))) {
        arg0->collision_flags |= 5;
    }
    h = (u16)D_800E930C;
    if (func_8002F460_hit(func_8002F460_probe(
            arg0, func_8002F460_edge((u16)D_800E9316, (u16)D_800E930A),
            (u16)D_800E9318 + h - 1))) {
        arg0->collision_flags |= 9;
    }
}
