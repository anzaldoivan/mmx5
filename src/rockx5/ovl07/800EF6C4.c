#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl00.h"

extern u8* func_8002D078();
extern s32 func_8002B5B4(s32);
extern void func_800F071C_ovl07(u8* p);
extern void func_800F05D8_ovl07(u8* obj);
extern void func_800EFC30_ovl07(u8* obj);
extern void func_800EFCE4_ovl07(u8* obj, u8 arg1);

static inline void func_800EF6C4_ovl07_snd(s32 v) {
    g_Player.action_step = 0;
    g_Player.unkD8 = v;
}

static inline void func_800EF6C4_ovl07_snd2(s32 v) {
    g_Player.unkD8 = v;
    g_Player.action_step = 0;
}

void func_800EF6C4_ovl07(u8* obj) {
    u8* p;
    s32 r;
    u8 v;
    u16 f;

    if (*(s8*)(obj + 6) != 5 && *(s16*)(obj + 0xA) > 0x1D50) {
        obj[6] = 5;
    }
    switch (*(s8*)(obj + 6)) {
    case 0:
        if (*(u16*)(obj + 0x8E) != 0) {
            obj[6] = 6;
            *(s32*)(obj + 0x24) = 0;
            *(s32*)(obj + 0x2C) = 0;
        } else {
            obj[6] = 1;
        }
        obj[0x7F] = 1;
        *(s32*)(obj + 0x20) = 0x40000;
        *(s32*)(obj + 0x28) = -0x1000;
        obj[0x80] |= 1;
        *(s32*)(obj + 0x90) = 0x1000;
        *(s32*)(obj + 0x94) = 0;
        background_objects.u[*(s8*)(obj + 0x14) * 0x54 + 0x47] = 8;
        set_animation(obj, D_801008B0_ovl07[obj[0x82]]);
        func_800EF6C4_ovl07_snd(D_801008BC_ovl07[obj[0x82]]);
        apply_object_motion(obj);
        p = func_8002D078();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x39;
            *(u16*)(p + 0xA) = *(u16*)(obj + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(obj + 0xE);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            r = func_8002B5B4(0x82);
            *(u16*)(p + 0x42) =
                ((r * 4 + 0x18) % 16) | ((((r + 6) / 4) + 0x1E0) << 6);
            p[0x16] = obj[0x16];
            *(u8**)(p + 0x7C) = obj;
            p[0x15] = obj[0x15];
        }
        break;
    case 1:
        if (*(s32*)(obj + 0x20) <= 0) {
            obj[6] = 4;
            set_animation(obj, D_801008B4_ovl07[obj[0x82]]);
            func_800EF6C4_ovl07_snd(D_801008C0_ovl07[obj[0x82]]);
            obj[0x7F] = 0;
            play_sound(5, 0x11, 0);
        } else if (obj[0x70] & 8) {
            func_800F071C_ovl07(obj);
            if (*(u16*)(obj + 0x8C) & 0x80) {
                obj[6] = 2;
                *(s32*)(obj + 0x24) = 0x68000;
                *(s32*)(obj + 0x2C) = 0x5000;
                *(s32*)(obj + 0x28) = 0;
                obj[0x80] |= 2;
            }
        } else {
            obj[6] = 3;
            *(s32*)(obj + 0x2C) = 0x5000;
        }
        func_800EFC30_ovl07(obj);
        animate_object(obj);
        break;
    case 2:
        func_800F05D8_ovl07(obj);
        break;
    case 3:
        if (obj[0x70] & 8) {
            obj[6] = 4;
            obj[0x67] = 0;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x2C) = 0;
            *(s32*)(obj + 0x24) = 0;
            obj[0x7F] = 0;
            switch (obj[0x82]) {
            case 0:
                set_animation(obj, 5);
                func_800EF6C4_ovl07_snd2(0x46);
                break;
            case 1:
                set_animation(obj, 4);
                func_800EF6C4_ovl07_snd2(0x44);
                break;
            case 2:
                set_animation(obj, 3);
                func_800EF6C4_ovl07_snd2(0x42);
                break;
            }
        }
        func_800EFC30_ovl07(obj);
        break;
    case 4:
        if (*(s8*)(obj + 0x46) == 0) {
            obj[6] = 5;
        }
        func_800EFC30_ovl07(obj);
        animate_object(obj);
        break;
    case 5:
        obj[0x80] &= 0xFC;
        obj[0x7F] = 0;
        obj[5] = 1;
        obj[6] = 0;
        obj[0x7D] = 0;
        background_objects.u[*(s8*)(obj + 0x14) * 0x54 + 0x47] = 6;
        set_animation(obj, D_801008B8_ovl07[obj[0x82]]);
        func_800EF6C4_ovl07_snd(D_801008C4_ovl07[obj[0x82]]);
        apply_object_motion(obj);
        break;
    case 6:
        if (obj[0x70] & 8) {
            obj[0x99] = 1;
        } else {
            v = obj[0x81];
            if (v >= 0x38 || (u32)(v - 1) < 0x1F) {
                obj[0x99] = 1;
            }
        }
        if (*(s32*)(obj + 0x20) <= 0) {
            obj[6] = 3;
            *(s32*)(obj + 0x2C) = 0x5000;
            *(u16*)(obj + 0x8E) = 0;
            obj[0x99] = 0;
            play_sound(5, 0x11, 0);
        } else if (obj[0x99] == 0) {
            f = *(u16*)(obj + 0x8A);
            if (f & 4) {
                *(s32*)(obj + 0xC) -= 0x8000;
            } else if (f & 8) {
                *(s32*)(obj + 0xC) += 0x8000;
            }
        }
        func_800EFC30_ovl07(obj);
        animate_object(obj);
        break;
    }
    if (obj[0x7F] != 0) {
        func_800EFCE4_ovl07(obj, 3);
    } else {
        func_800EFCE4_ovl07(obj, 2);
    }
}

void func_800EFC30_ovl07(u8* obj) {
    u32 v;
    u8* base;
    s8* p;

    if ((u32)(obj[6] - 1) < 4) {
        base = background_objects.u;
        v = *(s32*)(obj + 0x94) + *(s32*)(obj + 0x90);
        *(s32*)(obj + 0x94) = v;
        (base + ((s8*)obj)[0x14] * 0x54)[0x47] -= v >> 16;
        p = (s8*)(base + ((s8*)obj)[0x14] * 0x54);
        if (p[0x47] < 6) {
            p[0x47] = 6;
        }
    }
    apply_object_motion(obj);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D078();
extern u8* find_free_visual_obj(void);

void func_800EFCE4_ovl07(u8* arg0, u8 arg1) {
    u8* p;
    s32 r;

    if (((*(u16*)(arg0 + 0x8C) & 0x30) ||
         ((*(u16*)(arg0 + 0x8A) & 0x30) && (D_800D1D10 & 2))) &&
        arg0[0x89] == 0 && arg0[0x98] < 3) {
        p = func_8002D078();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x38;
            p[2] = arg1;
            *(u16*)(p + 0xA) = *(u16*)(arg0 + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(arg0 + 0xE);
            *(s32*)(p + 0x30) = *(s32*)(arg0 + 0x30);
            *(u16*)(p + 0x40) = *(u16*)(arg0 + 0x40);
            *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
            r = func_8002B5B4(0x82);
            *(s16*)(p + 0x42) =
                ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
            p[0x16] = arg0[0x16];
            *(u8**)(p + 0x7C) = arg0;
            p[0x15] = arg0[0x15];
        }
        p = find_free_visual_obj();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0xC;
            p[2] = arg1;
            *(u16*)(p + 0xA) = *(u16*)(arg0 + 0xA);
            *(u16*)(p + 0xE) = *(u16*)(arg0 + 0xE);
            *(s32*)(p + 0x30) = *(s32*)(arg0 + 0x30);
            *(u16*)(p + 0x40) = *(u16*)(arg0 + 0x40);
            *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
            r = func_8002B5B4(0x82);
            *(s16*)(p + 0x42) =
                ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
            p[0x16] = arg0[0x16];
            *(u8**)(p + 0x50) = arg0;
            p[0x15] = arg0[0x15];
        }
        arg0[0x89] = 4;
        arg0[0x98]++;
        play_sound(5, 0x13, arg0);
    }
}

void func_800EFF18_ovl07(u8* obj) {
    u16 flags;
    s32 cur;
    s32 lim;

    flags = *(u16*)(obj + 0x8A);
    if ((flags & 3) || obj[0x7D] != 0) {
        if (flags & 1) {
            cur = *(s32*)(obj + 0x20);
            if (cur == 0) {
                *(s32*)(obj + 0x28) = 0x2000;
            } else {
                lim = D_80100818_ovl07[obj[0x7D]];
                if (cur >= lim) {
                    *(s32*)(obj + 0x20) = lim;
                    *(s32*)(obj + 0x28) = 0;
                }
            }
            obj[0x7C] = 1;
            return;
        }
        if (flags & 2) {
            cur = *(s32*)(obj + 0x20);
            if (cur == 0) {
                *(s32*)(obj + 0x28) = -0x2000;
            } else {
                lim = D_80100810_ovl07[obj[0x7D]];
                if (cur < lim) {
                    *(s32*)(obj + 0x20) = lim;
                    *(s32*)(obj + 0x28) = 0;
                }
            }
            obj[0x7C] = 0;
        }
    } else {
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x7C] = 1;
    }
}

extern s32 func_800F09A0_ovl07(u8* p);
extern void func_800F0AC4_ovl07(MainObj* o);
extern void func_800F0AA0_ovl07(u8* o);

void func_800F0008_ovl07(u8* o) {
    s32 v;

    switch (func_800F09A0_ovl07(o)) {
    case 0:
        if (o[0x7C] == 0) {
            v = D_801007F0_ovl07[o[0x7D]];
            if (v >= *(s32*)(o + 0x20)) {
                goto store; // !FAKE: goto kept for the matching branch layout
            }
            goto ed4; // !FAKE: goto kept for the matching branch layout
        }
        v = D_801007F8_ovl07[o[0x7D]];
        if (*(s32*)(o + 0x20) >= v) {
            goto ed4; // !FAKE: goto kept for the matching branch layout
        }
        goto aa0; // !FAKE: goto kept for the matching branch layout
    case 1:
        if (o[0x7C] != 0) {
            v = D_80100800_ovl07[o[0x7D]];
            if (*(s32*)(o + 0x20) < v) {
                goto aa0; // !FAKE: goto kept for the matching branch layout
            }
        store:
            *(s32*)(o + 0x20) = v;
            func_800F0AC4_ovl07(o);
            break;
        }
        v = D_80100808_ovl07[o[0x7D]];
        if (v < *(s32*)(o + 0x20)) {
        aa0:
            func_800F0AA0_ovl07(o);
            move_object(o);
            break;
        }
    ed4:
        apply_object_motion(o);
        break;
    default:
        if (o[0x7C] == 0) {
            apply_object_motion(o);
            v = D_80100810_ovl07[o[0x7D]];
            if (v - *(s32*)(o + 0x20) >= 0) {
                *(s32*)(o + 0x20) = v;
            }
        } else {
            func_800F0AA0_ovl07(o);
            move_object(o);
            v = D_80100818_ovl07[o[0x7D]];
            if (v - *(s32*)(o + 0x20) < 0) {
                *(s32*)(o + 0x20) = v;
            }
        }
        break;
    }
}

void func_800F01E8_ovl07(u8* obj) {
    s16 d;
    s16 x;
    u8 flags;
    u8 t;
    u8* e;
    PlayerObj* g;
    u8* h;

    e = background_objects.u;
    d = *(u16*)(obj + 0xA) - *(u16*)(e + *(s8*)(obj + 0x14) * 0x54 + 0xA);
    flags = obj[0x70] | obj[0x71];
    if (obj[0x15] == 0) {
        d = d + *(s8*)(*(u8**)(obj + 0x68));
    } else {
        d = d - *(s8*)(*(u8**)(obj + 0x68));
    }
    x = d - (*(u8**)(obj + 0x68))[2];
    if (x <= 0 && !(flags & 1)) {
        *(u16*)(obj + 0xA) = *(u16*)(obj + 0xA) + (x < 0 ? -x : x);
    } else if (x < -8) {
        g = &g_Player;
        h = g_playthrough_state.u;
        t = g->hp.u;
        g->hp.s = -0x80;
        *(s32*)(h + 0xB8) = *(s32*)(h + 0xB8) + (t & 0x7F);
        *(s8*)(obj + 0x5C) = -0x80;
    }
    x = (*(u8**)(obj + 0x68))[2] + d;
    if (x >= 0x100) {
        x = x - 0x100;
        *(u16*)(obj + 0xA) = *(u16*)(obj + 0xA) - (x < 0 ? -x : x);
    }
}

void func_800F0350_ovl07(u8* obj) {
    PlayerObj* g;

    if (*(s16*)(obj + 0xA) >= 0x1D51 || !((g = &g_Player)->hp.u & 0x7F)) {
        *(u16*)(obj + 0x8A) = 2;
        *(u16*)(obj + 0x8C) = 0;
    } else {
        *(u16*)(obj + 0x8A) = g->pad_held;
        *(u16*)(obj + 0x8C) = g->pad_pressed;
    }
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    D_80100860_ovl07[((s8*)obj)[4]](obj);
    obj[0x71] = 0;
    obj[0x5C] &= 0x7F;
}

#define D_800FA214_ovl00 D_80100888_ovl07

#define func_800EEB64_ovl00 func_800F0408_ovl07
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
