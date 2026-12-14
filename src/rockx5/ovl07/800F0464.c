#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl05.h"

extern void func_800EFCE4_ovl07(u8* obj, s32 arg1);
extern void func_800F0924_ovl07(u8* obj);
extern void func_800F0864_ovl07(u8* obj);
extern void func_800F0670_ovl07(u8* obj);
extern void func_800F0008_ovl07(u8* obj);

void func_800F0464_ovl07(u8* obj) {
    if (!(obj[0x70] & 8)) {
        obj[5] = 4;
        obj[6] = 0;
    } else {
        func_800EFCE4_ovl07(obj, obj[0x82]);
        func_800F0924_ovl07(obj);
        if (obj[0x7D] == 0) {
            func_800F0864_ovl07(obj);
        }
        func_800F0670_ovl07(obj);
        animate_object(obj);
        func_800F0008_ovl07(obj);
    }
}

extern void func_800EFCE4_ovl07(u8* obj, s32 arg1);
extern void func_800F0924_ovl07(u8* obj);
extern void func_800EFF18_ovl07(u8* obj);

void func_800F04E8_ovl07(u8* obj) {
    if (*(s8*)(obj + 6) == 0) {
        obj[6] = 1;
        *(s32*)(obj + 0x2C) = 0x5000;
    }
    obj[0x67] = 1;
    func_800EFCE4_ovl07(obj, 4);
    if ((*(s32*)(obj + 0x70) & 5) != 5) {
        apply_object_motion(obj);
        if (*(s32*)(obj + 0x24) < 0) {
            obj[5] = 4;
            obj[6] = 0;
        } else if (!(*(u16*)(obj + 0x8A) & 0x80)) {
            obj[5] = 4;
            obj[6] = 0;
            *(s32*)(obj + 0x24) = 0;
        }
    } else {
        obj[5] = 4;
        obj[6] = 0;
        *(s32*)(obj + 0x24) = 0;
        if (obj[0x70] & 1) {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
        }
    }
    func_800F0924_ovl07(obj);
    if (obj[0x7D] != 0) {
        *(s16*)(obj + 0x8E) = 1;
    }
    func_800EFF18_ovl07(obj);
}

extern void func_800EFCE4_ovl07(u8* obj, s32 arg1);
extern void func_800EFC30_ovl07(u8* obj);

void func_800F05D8_ovl07(u8* obj) {
    u8 flags;

    obj[0x67] = 1;
    func_800EFCE4_ovl07(obj, 3);
    flags = obj[0x70];
    if (!(flags & 4)) {
        func_800EFC30_ovl07(obj);
        if (*(s32*)(obj + 0x24) < 0) {
            obj[6] = 3;
            play_sound(5, 0x11, 0);
        }
    } else {
        obj[6] = 3;
        *(s32*)(obj + 0x24) = 0;
        if (flags & 1) {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
        }
    }
    animate_object(obj);
}

void func_800F0670_ovl07(u8* obj) {
    if (*(u16*)(obj + 0x8C) & 0x80) {
        if (obj[0x7D] == 0) {
            obj[5] = 2;
            obj[6] = 0;
            *(s32*)(obj + 0x24) = 0x68000;
            obj[0x80] |= 2;
            set_animation(obj, 2);
            {
                u8 v = 0x45;
                PlayerObj* g = &g_Player;
                g->unkD8 = v;
                g->action_step = 0;
            }
        } else {
            s32 b = obj[0x80];
            *(s32*)(obj + 0x24) = 0x68000;
            obj[6] = 0;
            *(u16*)(obj + 0x8E) = 1;
            obj[0x67] = 1;
            b |= 2;
            obj[0x80] = b;
        }
    }
}

void func_800F071C_ovl07(u8* p) {
    s32 x;
    u8 f;

    if (p[0x82] != p[0x83]) {
        f = p[0x80];
        if ((f & 1) && (*(s32*)(p + 0x80) & 0xFFFF0000) == 0x20000) {
            x = *(s32*)(p + 0x20);
            x = (x < 0 ? -x : x) * 2;
            *(s32*)(p + 0x2C) = 0x5000;
            p[0x6] = 2;
            p[0x80] = f | 2;
            *(s32*)(p + 0x24) = (x / 237) << 8;
        }
    }
}

void func_800F07B4_ovl07(u8* obj) {
    s32 v;

    if (obj[0x82] == obj[0x83]) {
        return;
    }
    if (obj[0x80] & 2) {
        return;
    }
    switch (obj[0x82]) {
    case 0:
        set_animation(obj, 2);
        v = 0x45;
        break;
    case 1:
        set_animation(obj, 1);
        v = 0x43;
        break;
    case 2:
        set_animation(obj, 0);
        v = 0x41;
        break;
    default:
        return;
    }
    g_Player.unkD8 = v;
    g_Player.action_step = 0;
}

void func_800F0864_ovl07(u8* p) {
    u16 m;

    p[0x80] &= 0xFE;
    m = *(u16*)(p + 0x8A);
    if (m & 3) {
        if (m & 1) {
            if (*(s32*)(p + 0x20) < D_80100818_ovl07[p[0x7D]]) {
                *(s32*)(p + 0x20) = D_80100818_ovl07[p[0x7D]];
                *(s32*)(p + 0x28) = 0;
            }
            p[0x7C] = 1;
        } else if (m & 2) {
            if (*(s32*)(p + 0x20) >= D_80100810_ovl07[p[0x7D]]) {
                *(s32*)(p + 0x20) = D_80100810_ovl07[p[0x7D]];
                *(s32*)(p + 0x28) = 0;
            }
            p[0x7C] = 0;
        }
    } else {
        *(s32*)(p + 0x20) = 0;
        *(s32*)(p + 0x28) = 0;
        p[0x7C] = 1;
        p[0x80] &= 0xFE;
    }
}

void func_800F0924_ovl07(u8* a0) {
    if (a0[0x7D] == 0) {
        if (a0[0x7E] != 0 || (*(u16*)(a0 + 0x8C) & 0x100)) {
            a0[0x7D] = 1;
            a0[5] = 5;
            a0[6] = 0;
            a0[0x99] = 0;
            a0[0x80] |= 3;
            play_sound(5, 0x12, 0);
        }
    }
}

u8 func_800F09A0_ovl07(u8* p) {
    u8 v = p[0x81];

    if ((u32)(v - 1) < 8) {
        if (v < 5) {
            return 0;
        }
        if (v < 9) {
            return 1;
        }
    }
    if (v == 0x10) {
        return p[0x83];
    }
    return 2;
}

extern u8 func_80030AE4(u8*, s16, s16);

void func_800F09F0_ovl07(u8* obj) {
    s8* p;
    s16 x;

    if (obj[0x15] == 0) {
        x = *(u16*)(obj + 0xA) + (*(s8**)(obj + 0x68))[0];
    } else {
        x = *(u16*)(obj + 0xA) - (*(s8**)(obj + 0x68))[0];
    }
    p = *(s8**)(obj + 0x68);
    obj[0x81] =
        func_80030AE4(obj, x, *(u16*)(obj + 0xE) + p[1] + ((u8*)p)[3] + 1);
}

void func_800F0AA0_ovl07(u8* o) {
    *(s32*)(o + 0x24) -= *(s32*)(o + 0x2C);
    *(s32*)(o + 0x20) -= *(s32*)(o + 0x28);
}

void func_800F0AC4_ovl07(MainObj* o) {
    o->base.x_pos.val += o->x_speed;
}

void func_800F0ADC_ovl07(u8* arg0) {
    PlayerObj* p = &g_Player;

    if ((s8)p->ride_state != 0 && *(s8*)(arg0 + 0x9B) != 0) {
        p->x_pos.val = *(s32*)(arg0 + 0x8);
        p->y_pos.val = *(s32*)(arg0 + 0xC);
    }
}

extern s32 func_8002B5B4(s32);
extern u8* find_free_visual_obj(void);

void func_800F0B24_ovl07(u8* arg0, u8 arg1) {
    VisualObj* p;
    s32 r;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0xD;
        p->base.unk2 = arg1;
        p->base.x_pos.u.hi = *(u16*)(arg0 + 0xA);
        p->base.y_pos.u.hi = *(u16*)(arg0 + 0xE);
        p->ext.visual_ovl07_1.unk30 = *(s32*)(arg0 + 0x30);
        p->ext.visual_ovl07_1.unk40 = *(u16*)(arg0 + 0x40);
        p->ext.visual_ovl07_1.unk3C = *(s32*)(arg0 + 0x3C);
        r = func_8002B5B4(0x82);
        p->ext.visual_ovl07_1.unk42 =
            ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
        p->ext.visual_ovl07_1.unk16 = arg0[0x16];
        p->ext.visual_ovl07_1.unk50 = arg0;
        p->ext.visual_ovl07_1.unk15 = arg0[0x15];
    }
}

extern void func_800F0CA8_ovl07(u8* arg0);

void func_800F0C14_ovl07(u8* arg0) {
    if (*(s8*)(arg0 + 0x9B) != 0 && arg0[0x9A] != 0) {
        if (*(s8*)(arg0 + 0x61) == 0) {
            arg0[0x9A] = 0;
            arg0[0x85] = 0;
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
            func_800F0CA8_ovl07(arg0);
        } else {
            arg0[0x61]--;
            if (arg0[0x61] & 2) {
                *(u16*)(arg0 + 0x42) |= 0x8000;
            } else {
                *(u16*)(arg0 + 0x42) &= 0x7FFF;
            }
        }
    }
}

extern s32 func_8002B5B4(s32);
extern u8* find_free_visual_obj(void);

void func_800F0CA8_ovl07(u8* arg0) {
    VisualObj* p;
    s32 r;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0xF;
        p->base.unk2 = 0;
        p->base.x_pos.u.hi = *(u16*)(arg0 + 0xA);
        p->base.y_pos.u.hi = *(u16*)(arg0 + 0xE);
        p->ext.visual_ovl07_1.unk30 = *(s32*)(arg0 + 0x30);
        p->ext.visual_ovl07_1.unk40 = *(u16*)(arg0 + 0x40);
        p->ext.visual_ovl07_1.unk3C = *(s32*)(arg0 + 0x3C);
        r = func_8002B5B4(0x82);
        p->ext.visual_ovl07_1.unk42 =
            ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
        p->ext.visual_ovl07_1.unk16 = arg0[0x16];
        p->ext.visual_ovl07_1.unk50 = arg0;
        p->ext.visual_ovl07_1.unk15 = arg0[0x15];
    }
}

void func_800F0D8C_ovl07(u8* arg0) {
    *(s32*)(arg0 + 0x20) = 0xA0000;
    *(s32*)(arg0 + 0x24) = 0;
    arg0[5]++;
    g_Player.ride_state = 0;
    start_player_event(0x17, 0x40);
}

void func_800F0DD0_ovl07(u8* arg0) {
    if (*(s16*)(arg0 + 0xA) >= 0x1EFB) {
        play_sound(5, 0x14, 0);
        arg0[5]++;
        *(s16*)(arg0 + 0x9C) = 0;
        func_8002C218();
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
    } else {
        move_object(arg0);
    }
}

extern void start_pad_vibration(s32);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_8002C1C8(void);

void func_800F0E6C_ovl07(u8* a0) {
    if ((u16)++ * (u16*)(a0 + 0x9C) >= 6) {
        start_pad_vibration(3);
        a0[5]++;
        func_8004FD90(a0, 1, 0x20, 0x20);
        func_8004FD90(a0, 1, 0x20, 0x20);
        *(s32*)(a0 + 0x20) = 0xFFFC0000;
        func_8004D4F4(0xB, D_801007DC_ovl07, a0);
        a0[3] = 0;
        *(u16*)(a0 + 0x9C) = 0;
        func_8002C1C8();
    }
}

extern void func_8002A600(s32, s32, s32);
extern void func_8002A5C4(s32, s32, s32);

void func_800F0F10_ovl07(u8* p) {
    (*(u16*)(p + 0x9C))++;
    if (*(u16*)(p + 0x9C) < 120) {
        if ((*(volatile u16*)(p + 0x9C) & 7) ==
            0) { // !FAKE: volatile re-read of the counter
            func_8004FD90(p, 1, 0x30, 0x30);
            func_8004FD90(p, 1, 0x30, 0x30);
            func_8004FD90(p, 1, 0x30, 0x30);
            func_8004FD90(p, 1, 0x30, 0x30);
        }
    } else {
        *(u16*)(p + 0x9C) = 0;
        p[5]++;
        func_8002A600(100, 3, 2);
        func_8002A5C4(100, 2, 1);
        *(s16*)(p + 0xE) = 0xD0;
    }
}

void func_800F0FE8_ovl07(u8* arg0) {
    u8* p;

    if ((u16)++ * (u16*)(arg0 + 0x9C) >= 0x5A) {
        p = g_playthrough_state.u;
        if ((p[0xA1] & 1) || ((s8*)p)[0x26] == 0) {
            arg0[5] = 9;
        } else {
            ((s32(*)())open_message_box)(0x37, 0xFF, 0);
            arg0[5]++;
        }
    }
}

extern u8* func_8002D33C(u8* p, s32 backward);

void func_800F1078_ovl07(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = func_8002D33C(0, 1);
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x3B;
            p[2] = 0;
        }
        ((s32(*)())start_player_event)(0x1F, 0x40);
        arg0[5]++;
    }
}

void show_navigator_message_ovl07(u8* arg0) {
    u8* p;

    p = g_playthrough_state.u;
    if (((s8*)p)[0x27] == 3) {
        if (((s8*)p)[0x26] == 8) {
            open_message_box(0x38, 0xFF, 0);
        } else {
            open_message_box(0x39, 0xFF, 0);
        }
        arg0[5]++;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_02/func_800F9F3C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F1164_ovl07(void* arg0) {
    if (D_80091C44 == 0) {
        M2C_FIELD(arg0, u8*, 5) = (u8)(M2C_FIELD(arg0, u8*, 5) + 1);
    }
}
#undef M2C_FIELD

extern void func_80017768(void);

void func_800F1190_ovl07(u8* a0) {
    ((s32(*)())func_8003D2C4)();
    a0[4] = 3;
    a0[5] = 0;
    func_80017768();
}

extern s32 set_velocity_from_angle(void*, s32);

void func_800F11C4_ovl07(u8* obj) {
    s16 dx;
    s32 i;
    s32 j;

    obj[4] = 1;
    obj[3] = 1;
    *(u8**)(obj + 0x68) = D_801008CC_ovl07;
    i = *(s8*)(obj + 2);
    obj[0x16] = 0;
    *(s32*)(obj + 0x54) = 0;
    *(u8**)(obj + 0x50) = D_801008C8_ovl07;
    dx = D_801008D0_ovl07[i * 2];
    j = i * 2;
    if (obj[0x15] != 0) {
        dx = -dx;
    }
    *(s16*)(obj + 0xA) += dx;
    *(u16*)(obj + 0xE) += D_801008D0_ovl07[j + 1];
    set_velocity_from_angle(obj, D_801008F0_ovl07[i]);
    obj[0x60] = 3;
    obj[0x5C] = 1;
    *(s32*)(obj + 0x20) <<= 3;
    *(s32*)(obj + 0x24) <<= 3;
    set_animation(obj, D_801008F8_ovl07[*(s8*)(obj + 2)]);
}

#define D_800F4844_ovl05 D_801008E4_ovl07

#define func_800EEA80_ovl05 func_800F12CC_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
