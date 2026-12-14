#include "types.h"
#include "mmx5/ovl33.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/ovl06.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"

extern u8* find_free_visual_obj(void);

void func_800FA004_ovl33(u8* obj) {
    VisualObj* p;
    u8* prev;
    s32 i;
    u8* b;
    u16 x;
    u16 y;

    D_1F80004C.bytes[0x86] = 0x36;
    obj[0x60] = 5;
    obj[0x5C] = 0;
    obj[0x61] = 0;
    *(u8**)(obj + 0x58) = D_80075FC0;
    if (g_playthrough_state.s[0xC] != 0xC) {
        *(s16*)(obj + 0x40) = (*D_80098118 >> 7) + 0x130;
    } else {
        *(s16*)(obj + 0x40) = (*D_80098118 >> 7) + 0x290;
        *(u8**)(obj + 0x3C) = D_1F80009C + *(s32*)D_1F80009C;
        *(s16*)(obj + 0x42) = 0x7CCC;
    }
    if (g_playthrough_state.s[0xC] != 0xC) {
        D_800FF054_ovl33 = 0;
        D_800FF056_ovl33 = 0;
    } else {
        D_800FF054_ovl33 = -0x960;
        D_800FF056_ovl33 = 0x10;
    }
    obj[0x14] = g_Player.bg_offset;
    start_player_event(0x14, 0x40);
    x = D_800FF054_ovl33;
    y = D_800FF056_ovl33;
    *(s32*)(obj + 0x8) = 0;
    *(u8**)(obj + 0x30) = D_800FED70_ovl33;
    obj[0x16] = 5;
    *(u8**)(obj + 0x54) = D_800FEAD0_ovl33;
    *(u8**)(obj + 0x50) = D_800FEACC_ovl33;
    *(s16*)(obj + 0xA) = x + 0x1250;
    *(s16*)(obj + 0xE) = y + 0x60;
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x67] = 0;
    *(u8**)(obj + 0x68) = D_800FEAF4_ovl33;
    obj[0x15] = 0;
    D_1F80004C.bytes[0x85] = 0;
    D_1F80004C.bytes[0x87] = 0;
    D_1F80004C.bytes[0x88] = 0;
    D_1F80004C.bytes[0x89] = 0;
    *(s16*)(D_1F80004C.bytes + 0x8E) = 0;
    D_1F80004C.bytes[0x8A] = 0;
    D_1F80004C.bytes[0x8B] = 0;
    obj[0x3] = 0;
    obj[0x65] = 0;
    set_animation(obj, 2);
    obj[0x4] = 1;
    obj[0x5] = 2;
    obj[0x6] = 0;
    b = background_objects.u;
    *(s32*)(obj + 0x90) = ((s8*)b)[0x48];
    b[0x48] = 1;
    for (i = 0; i < 2; i++) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x51;
            p->base.id = 6;
            p->base.unk2 = i + 0x20;
            p->ext.visual_ovl33_1.unk14 = obj[0x14];
            p->ext.visual_ovl33_1.unk38 = *(s32*)(obj + 0x38);
            p->ext.visual_ovl33_1.unk3C = *(s32*)(obj + 0x3C);
            p->ext.visual_ovl33_1.unk40 = *(s16*)(obj + 0x40);
            if (g_playthrough_state.s[0xC] != 0xC) {
                load_palette(i * 4 + 0x130, D_1F800030 + i * 0x80, 4);
                p->ext.visual_ovl33_1.unk42 =
                    ((i * 4 + 0x130) % 16) | (((i + 0x4C) / 4 + 0x1E0) << 6);
            } else {
                load_palette(i * 4 + 0x12C, D_1F800030 + (i * 0x80 + 0x80), 4);
                p->ext.visual_ovl33_1.unk42 =
                    ((i * 4 + 0x12C) % 16) | (((i + 0x4B) / 4 + 0x1E0) << 6);
            }
            p->ext.visual_ovl33_1.unk16 = 6;
            p->ext.visual_ovl33_1.unk50 = obj;
            if (i != 0) {
                p->ext.visual_ovl33_1.unk5C = prev;
            } else {
                p->ext.visual_ovl33_1.unk5C = obj;
            }
            prev = p;
        }
    }
}

#define D_800FF54C_ovl06 D_800FEE4C_ovl33

#define func_800F7DF0_ovl06 func_800FA3B4_ovl33
#include "shared/mains/func_800F7DF0_ovl06.c"
#undef func_800F7DF0_ovl06
#undef D_800FF54C_ovl06

#define func_800F7F84_ovl06 func_800FA548_ovl33
#include "shared/mains/func_800F7F84_ovl06.c"
#undef func_800F7F84_ovl06

#define D_800FF94C_ovl06 D_800FF054_ovl33
#define D_800FF94E_ovl06 D_800FF056_ovl33
#define func_800FAFFC_ovl06 func_800FD5C0_ovl33

#define func_800F8084_ovl06 func_800FA648_ovl33
#define func_800F81FC_ovl06 func_800FA7C0_ovl33
#include "shared/mains/main_34_ovl06.c"
#undef func_800F8084_ovl06
#undef D_800FF94C_ovl06
#undef D_800FF94E_ovl06
#undef func_800F81FC_ovl06
#undef func_800FAFFC_ovl06

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA980_ovl33(u8* obj) {
    s32 i;
    s32 dx;
    s32 a;
    s32 t;
    s32 u;
    s32 w;

    set_animation(obj, 0x13);
    *(s32**)(obj + 0x50) = D_800FEADC_ovl33.w;
    ((s32**)obj)[0x54 / 4] = D_800FEAE0_ovl33.w;
    i = 0;
    if (g_Player.x_pos.i.hi > D_800FF054_ovl33 + 0x1260) {
        obj[0x15] = 0x40;
        dx = D_800FEDF4_ovl33[i][0] + D_800FF054_ovl33 - *(s16*)(obj + 0xA);
    } else {
        i = 1;
        obj[0x15] = 0;
        dx = D_800FEDF4_ovl33[i][0] + D_800FF054_ovl33 - *(s16*)(obj + 0xA);
    }
    a = ratan2(*(s16*)(obj + 0xE) - (D_800FEDF4_ovl33[i][1] + D_800FF056_ovl33),
               dx);
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    t = rcos(a);
    u = t << 4;
    *(s32*)(obj + 0x20) = ((t << 5) + u) << 1;
    t = rsin(a);
    w = t << 4;
    t = (t << 5) + w;
    *(s32*)(obj + 0x24) = t << 1;
    obj[6]++;
}

#define D_800FF1E4_ovl06 D_800FEAE4_ovl33
#define D_800FF1E8_ovl06 D_800FEAE8_ovl33
#define D_800FF4F4_ovl06 D_800FEDF4_ovl33
#define D_800FF94C_ovl06 D_800FF054_ovl33
#define D_800FF94E_ovl06 D_800FF056_ovl33

#define func_800F84F0_ovl06 func_800FAAB4_ovl33
#include "shared/mains/func_800F84F0_ovl06.c"
#undef func_800F84F0_ovl06
#undef D_800FF1E4_ovl06
#undef D_800FF1E8_ovl06
#undef D_800FF4F4_ovl06
#undef D_800FF94C_ovl06
#undef D_800FF94E_ovl06

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FAB94_ovl33(u8* obj) {
    s32 i;
    s32 ang;
    s32 c;
    s32 t;
    s32 sn;
    s32 t2;

    set_animation(obj, 0x13);
    *(s32**)(obj + 0x50) = D_800FEADC_ovl33.w;
    ((s32**)obj)[0x54 / 4] = D_800FEAE0_ovl33.w;
    if (g_Player.x_pos.i.hi > D_800FF054_ovl33 + 0x1260) {
        i = 0;
        obj[0x15] = 0x40;
    } else {
        i = 1;
        obj[0x15] = 0;
    }
    ang = ratan2(
        *(s16*)(obj + 0xE) - (D_800FEDF4_ovl33[i][1] + D_800FF056_ovl33),
        (D_800FEDF4_ovl33[i][0] + D_800FF054_ovl33) - *(s16*)(obj + 0xA));
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    c = rcos(ang);
    t = c << 4;
    *(s32*)(obj + 0x20) = ((c << 5) + t) << 1;
    sn = rsin(ang);
    t2 = sn << 4;
    *(s32*)(obj + 0x24) = ((sn << 5) + t2) << 1;
    obj[6]++;
}

#define D_800FF1E4_ovl06 D_800FEAE4_ovl33
#define D_800FF1E8_ovl06 D_800FEAE8_ovl33
#define D_800FF4F4_ovl06 D_800FEDF4_ovl33
#define D_800FF94C_ovl06 D_800FF054_ovl33
#define D_800FF94E_ovl06 D_800FF056_ovl33
#define func_800F86E8_ovl06 func_800FACAC_ovl33
#define D_800FF1CC_ovl06 D_800FEACC_ovl33
#define D_800FF1D0_ovl06 D_800FEAD0_ovl33
#define D_800FF1DC_ovl06 D_800FEADC_ovl33
#define D_800FF1E0_ovl06 D_800FEAE0_ovl33
#define func_800F8864_ovl06 func_800FAE28_ovl33
#define D_800FF1D4_ovl06 D_800FEAD4_ovl33
#define D_800FF1D8_ovl06 D_800FEAD8_ovl33
#define func_800FAEF8_ovl06 func_800FD4BC_ovl33
#define func_800F899C_ovl06 func_800FAF60_ovl33
#include "shared/mains/func_800F86E8_ovl06.c"
#undef func_800F86E8_ovl06
#undef D_800FF1E4_ovl06
#undef D_800FF1E8_ovl06
#undef D_800FF4F4_ovl06
#undef D_800FF94C_ovl06
#undef D_800FF94E_ovl06
#undef func_800F8864_ovl06
#undef D_800FF1CC_ovl06
#undef D_800FF1D0_ovl06
#undef D_800FF1DC_ovl06
#undef D_800FF1E0_ovl06
#undef func_800F899C_ovl06
#undef D_800FF1D4_ovl06
#undef D_800FF1D8_ovl06
#undef func_800FAEF8_ovl06

void func_800FB06C_ovl33(MainObj* o) {
    s32 d;

    set_animation(o, 0x13);
    o->attack_box = D_800FEADC_ovl33.w;
    o->hurt_box = D_800FEAE0_ovl33.w;
    if (g_Player.x_pos.i.hi > D_800FF054_ovl33 + 0x1260) {
        o->unk15 = 0x40;
        o->x_speed = -0x60000;
        d = D_800FEDFC_ovl33[0] + D_800FF054_ovl33 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FEDFC_ovl33[0] + D_800FF054_ovl33);
        }
    } else {
        o->unk15 = 0;
        o->x_speed = 0x60000;
        d = D_800FEDFE_ovl33[0] + D_800FF054_ovl33 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FEDFE_ovl33[0] + D_800FF054_ovl33);
        }
    }
    if (d < 7) {
        d = 1;
    } else {
        d = d / 6;
    }
    o->x_accel = 0;
    o->gravity = 0xC0000 / d;
    o->y_speed = 0x60000;
    o->base.unk6++;
}

void func_800FB18C_ovl33(MainObj* o) {
    s32 d;

    set_animation(o, 0x13);
    o->attack_box = D_800FEADC_ovl33.w;
    o->hurt_box = D_800FEAE0_ovl33.w;
    if (g_Player.x_pos.i.hi > D_800FF054_ovl33 + 0x1260) {
        o->unk15 = 0x40;
        o->x_speed = -0x60000;
        d = D_800FEDFC_ovl33[0] + D_800FF054_ovl33 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FEDFC_ovl33[0] + D_800FF054_ovl33);
        }
    } else {
        o->unk15 = 0;
        o->x_speed = 0x60000;
        d = D_800FEDFE_ovl33[0] + D_800FF054_ovl33 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FEDFE_ovl33[0] + D_800FF054_ovl33);
        }
    }
    if (d < 7) {
        d = 1;
    } else {
        d = d / 6;
    }
    o->x_accel = 0;
    o->gravity = 0xC0000 / d;
    o->y_speed = 0x60000;
    o->base.unk6++;
}

#define D_800FF500_ovl06 D_800FEE00_ovl33
#define D_800FF510_ovl06 D_800FEE10_ovl33
#define D_800FF520_ovl06 D_800FEE20_ovl33
#define D_800FF530_ovl06 D_800FEE30_ovl33
#define D_800FF94C_ovl06 D_800FF054_ovl33
#define D_800FF94E_ovl06 D_800FF056_ovl33
#define func_800FAF38_ovl06 func_800FD4FC_ovl33
#define func_800F8CE8_ovl06 func_800FB2AC_ovl33
#define D_800FF508_ovl06 D_800FEE08_ovl33
#define D_800FF518_ovl06 D_800FEE18_ovl33
#define D_800FF528_ovl06 D_800FEE28_ovl33
#define D_800FF538_ovl06 D_800FEE38_ovl33
#define func_800F8ED4_ovl06 func_800FB498_ovl33
#define D_800FF1CC_ovl06 D_800FEACC_ovl33
#define D_800FF1D0_ovl06 D_800FEAD0_ovl33
#define func_800F9020_ovl06 func_800FB5E4_ovl33
#define D_800FF170_ovl06 D_800FEA70_ovl33
#define D_800FF17C_ovl06 D_800FEA7C_ovl33
#define D_800FF188_ovl06 D_800FEA88_ovl33
#define D_800FF194_ovl06 D_800FEA94_ovl33
#define func_800F9180_ovl06 func_800FB744_ovl33
#include "shared/mains/func_800F8CE8_ovl06.c"
#undef func_800F8CE8_ovl06
#undef D_800FF500_ovl06
#undef D_800FF510_ovl06
#undef D_800FF520_ovl06
#undef D_800FF530_ovl06
#undef func_800FAF38_ovl06
#undef func_800F8ED4_ovl06
#undef D_800FF94C_ovl06
#undef D_800FF94E_ovl06
#undef D_800FF508_ovl06
#undef D_800FF518_ovl06
#undef D_800FF528_ovl06
#undef D_800FF538_ovl06
#undef func_800F9020_ovl06
#undef D_800FF1CC_ovl06
#undef D_800FF1D0_ovl06
#undef func_800F9180_ovl06
#undef D_800FF170_ovl06
#undef D_800FF17C_ovl06
#undef D_800FF188_ovl06
#undef D_800FF194_ovl06

#define D_800F4844_ovl05 D_800FEE40_ovl33

#define func_800EEA80_ovl05 func_800FBB14_ovl33
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
