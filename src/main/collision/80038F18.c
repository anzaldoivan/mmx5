#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/collision.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800397F8.c, AGPL-3.0 (THIRD_PARTY.md). */

#define F_U16(p, off) (*(u16*)((u8*)(p) + (off)))

s32 snap_to_tile_slope(void* arg0, s32 arg1) {
    s32 v;
    s16 a;
    s16 r;

    v = arg1 & 0xFF;
    if (v == 0x2F) {
        F_U16(arg0, 0xE) -= 0x10;
        v = func_800306E0(arg0);
        if (v == 0 || v == 0x38) {
            F_U16(arg0, 0xE) += 0x20;
            v = func_800306E0(arg0);
        }
    }
    switch (v) {
    case 0x25 ... 0x2C:
        a = F_U16(arg0, 0xA) & 0xF;
        if (v == 0x26) {
            a |= 0x10;
        }
        if (v == 0x2A) {
            a += 0x10;
        }
        if (v == 0x27) {
            a += 0x20;
        }
        if (v == 0x2B) {
            a += 0x20;
        }
        if (v == 0x28) {
            a += 0x30;
        }
        if (v == 0x2C) {
            a += 0x30;
        }
        if ((u32)v >= 0x29) {
            r = a / 4;
        } else {
            r = 0xF - a / 4;
        }
        break;
    case 0x2D:
        r = 0;
        break;
    default:
        break;
    }
    F_U16(arg0, 0xC) = 0;
    F_U16(arg0, 0xE) = r + *(s16*)((u8*)arg0 + 0xE) - F_U16(arg0, 0x6E);
    return v;
}
#undef F_U16

extern s32 func_80030CBC(u8*);
extern s32 snap_to_tile_slope(void*, s32);
extern void player_clear_dash(PlayerObj*);

s32 func_800390A4(u8* p) {
    s32 r;
    s32 a;

    if (*(s8*)(p + 0xD3) != 0) {
        return 0;
    }
    if (p[0xF6] != 0) {
        if (--p[0xF6] != 0) {
            return 0;
        }
    }
    if (!(*(u16*)(p + 0x7C) & 4)) {
        return 0;
    }
    r = func_80030CBC(p);
    if (r == 0x2E) {
        if (*(s8*)(p + 0x8E) != 0 && *(s8*)(p + 2) == 0) {
            func_8003B33C(p, 0x90);
        } else {
            play_sound(0, 0x26, p);
            *(s8*)(p + 0x8E) = 0;
            func_8003B33C(p, 0xA0);
        }
        *(s16*)(p + 0x8) = 0;
        *(s16*)(p + 0xC) = 0;
        p[0x5] = 0x1B;
        p[0x6] = 0;
        *(s32*)(p + 0x20) = 0;
        *(u16*)(p + 0xA) = (*(u16*)(p + 0xA) & 0xFFF0) + 8;
        player_clear_dash(p);
        return 1;
    } else {
        if ((u8)(r - 0x25) >= 9) {
            return 0;
        }
        if (*(s32*)(p + 0x24) > 0) {
            return 0;
        }
        if (*(s8*)(p + 0x8E) != 0 && *(s8*)(p + 2) == 0) {
            switch (r) {
            case 0x2D:
                a = 0;
                break;
            case 0x25 ... 0x28:
                a = 1;
                if (p[0x15] == 0) {
                    a = 2;
                }
                break;
            default:
                a = 2;
                if (p[0x15] == 0) {
                    a = 1;
                }
                break;
            }
            func_8003B33C(p, a | 0x94);
        } else {
            play_sound(0, 0x26, p);
            switch (r) {
            case 0x2D:
                a = 0;
                break;
            case 0x25 ... 0x28:
                a = 1;
                if (p[0x15] == 0) {
                    a = 2;
                }
                break;
            default:
                a = 2;
                if (p[0x15] == 0) {
                    a = 1;
                }
                break;
            }
            func_8003B33C(p, a + 0xA3);
            *(s8*)(p + 0x8E) = 0;
        }
        p[0x5] = 0x1C;
        p[0x6] = 0;
        *(s32*)(p + 0x24) = 0;
        snap_to_tile_slope(p, r);
        player_clear_dash(p);
        return 1;
    }
}

extern u8* find_free_visual_obj(void);
extern u8* func_8002D078();
extern void func_8003D344(void* arg0);

static inline s32 func_800392E4_scan(u8* obj) {
    s32 i;
    s8* t;
    u8* q;

    for (i = 1, t = D_80074824, q = obj + 0x4C; i < 3; i++) {
        if (*(s8*)q != 0) {
            (*q)--;
            if (*(s8*)q == 0) {
                if (obj[0x4B] <= *t) {
                    *(s32*)(obj + 0x24) = 0;
                    return 1;
                }
            }
        }
        t++;
        q++;
    }
    return 0;
}

s32 func_800392E4(u8* obj) {
    s32 hit;
    VisualObj* p;
    u8 c;

    hit = 0;
    if (obj[0x89] & 4) {
        hit = 1;
        *(s32*)(obj + 0x24) = 0;
    }
    if (*(s32*)(obj + 0x24) <= 0) {
        hit = 1;
    }
    if (*(s8*)(obj + 2) != 0) {
        if (func_800392E4_scan(obj)) {
            hit = 1;
        }
    }
    if (hit) {
        func_8003B33C(obj, D_80074828[*(s8*)(obj + 2)]);
        if (*(s8*)(obj + 2) != 0) {
            p = find_free_visual_obj();
            if (p != 0) {
                p->base.active = 1;
                p->base.id = 0x27;
                p->base.unk2 = 0;
                p->ext.visual_main_6.unk14 = obj[0x14];
            }
        }
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s8*)(obj + 0x67) = -1;
        obj[6] = 3;
        return 1;
    }
    if (obj[2] != 0) {
        obj[0x4E]++;
        c = obj[0x4E];
        if ((c & 3) == 0) {
            p = func_8002D078();
            if (p != 0) {
                p->base.active = 1;
                p->base.id = 0x3F;
                p->ext.visual_main_6.unk14 = obj[0x14];
                p->ext.visual_main_6.unk15 = obj[0x15];
            }
        }
    }
    apply_object_motion(obj);
    func_8003D344(obj);
    return 0;
}
