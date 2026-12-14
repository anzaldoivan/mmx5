#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"

#define bomb_bat_drop_bomb_ovl03 bomb_bat_drop_bomb_ovl06
#include "shared/ovl03/bomb_bat_drop_bomb_ovl03.c"
#undef bomb_bat_drop_bomb_ovl03

extern u8* find_free_visual_obj(void);

void func_800F7A40_ovl06(MainObj* obj) {
    VisualObj* p;
    u8* prev;
    s32 i;
    u8* b;
    u16 x;
    u16 y;

    D_1F80004C.bytes[0x86] = 0x36;
    obj->unk60 = 5;
    obj->unk5C = 0;
    obj->unk61 = 0;
    obj->collision_data = D_80075FC0;
    if (g_playthrough_state.s[0xC] != 0xC) {
        obj->unk40 = (*D_80098118 >> 7) + 0x130;
    } else {
        obj->unk40 = (*D_80098118 >> 7) + 0x290;
        *(u8**)&obj->unk3C = D_1F80009C + *(s32*)D_1F80009C;
        obj->unk42 = 0x7CCC;
    }
    if (g_playthrough_state.s[0xC] != 0xC) {
        D_800FF94C_ovl06 = 0;
        D_800FF94E_ovl06 = 0;
    } else {
        D_800FF94C_ovl06 = -0x960;
        D_800FF94E_ovl06 = 0x10;
    }
    obj->unk14 = g_Player.bg_offset;
    start_player_event(0x14, 0x40);
    x = D_800FF94C_ovl06;
    y = D_800FF94E_ovl06;
    obj->base.x_pos.val = 0;
    obj->animation_table = D_800FF470_ovl06;
    obj->unk16 = 5;
    obj->hurt_box = D_800FF1D0_ovl06;
    obj->attack_box = D_800FF1CC_ovl06;
    obj->base.x_pos.i.hi = x + 0x1250;
    obj->base.y_pos.i.hi = y + 0x60;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->terrain_box = D_800FF1F4_ovl06;
    obj->unk15 = 0;
    D_1F80004C.bytes[0x85] = 0;
    D_1F80004C.bytes[0x87] = 0;
    D_1F80004C.bytes[0x88] = 0;
    D_1F80004C.bytes[0x89] = 0;
    *(s16*)(D_1F80004C.bytes + 0x8E) = 0;
    D_1F80004C.bytes[0x8A] = 0;
    D_1F80004C.bytes[0x8B] = 0;
    obj->base.on_screen = 0;
    obj->unk65 = 0;
    set_animation(obj, 2);
    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
    b = background_objects.u;
    obj->ext.main_34.unk90 = ((s8*)b)[0x48];
    b[0x48] = 1;
    for (i = 0; i < 2; i++) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x51;
            p->base.id = 6;
            p->base.unk2 = i + 0x20;
            p->ext.visual_ovl06_6.unk14 = obj->unk14;
            p->ext.visual_ovl06_6.unk38 = *(s32*)&obj->unk38;
            p->ext.visual_ovl06_6.unk3C = obj->unk3C;
            p->ext.visual_ovl06_6.unk40 = *(s16*)&obj->unk40;
            if (g_playthrough_state.s[0xC] != 0xC) {
                load_palette(i * 4 + 0x130, D_1F800030 + i * 0x80, 4);
                p->ext.visual_ovl06_6.unk42 =
                    ((i * 4 + 0x130) % 16) | (((i + 0x4C) / 4 + 0x1E0) << 6);
            } else {
                load_palette(i * 4 + 0x12C, D_1F800030 + (i * 0x80 + 0x80), 4);
                p->ext.visual_ovl06_6.unk42 =
                    ((i * 4 + 0x12C) % 16) | (((i + 0x4B) / 4 + 0x1E0) << 6);
            }
            p->ext.visual_ovl06_6.unk16 = 6;
            p->ext.visual_ovl06_6.unk50 = obj;
            if (i != 0) {
                p->ext.visual_ovl06_6.unk5C = prev;
            } else {
                p->ext.visual_ovl06_6.unk5C = obj;
            }
            prev = p;
        }
    }
}

#include "shared/mains/func_800F7DF0_ovl06.c"

#include "shared/mains/func_800F7F84_ovl06.c"

#include "shared/mains/main_34_ovl06.c"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F83BC_ovl06(MainObj* obj) {
    s32 i;
    s32 dx;
    s32 a;
    s32 t;
    s32 u;
    s32 w;

    set_animation(obj, 0x13);
    obj->attack_box = D_800FF1DC_ovl06.w;
    ((s32**)obj)[0x54 / 4] = D_800FF1E0_ovl06.w;
    i = 0;
    if (g_Player.x_pos.i.hi > D_800FF94C_ovl06 + 0x1260) {
        obj->unk15 = 0x40;
        dx = D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06 - obj->base.x_pos.i.hi;
    } else {
        i = 1;
        obj->unk15 = 0;
        dx = D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06 - obj->base.x_pos.i.hi;
    }
    a = ratan2(
        obj->base.y_pos.i.hi - (D_800FF4F4_ovl06[i][1] + D_800FF94E_ovl06), dx);
    obj->x_accel = 0;
    obj->gravity = 0;
    t = rcos(a);
    u = t << 4;
    obj->x_speed = ((t << 5) + u) << 1;
    t = rsin(a);
    w = t << 4;
    t = (t << 5) + w;
    obj->y_speed = t << 1;
    obj->base.unk6++;
}

#include "shared/mains/func_800F84F0_ovl06.c"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F85D0_ovl06(MainObj* obj) {
    s32 i;
    s32 ang;
    s32 c;
    s32 t;
    s32 sn;
    s32 t2;

    set_animation(obj, 0x13);
    obj->attack_box = D_800FF1DC_ovl06.w;
    ((s32**)obj)[0x54 / 4] = D_800FF1E0_ovl06.w;
    if (g_Player.x_pos.i.hi > D_800FF94C_ovl06 + 0x1260) {
        i = 0;
        obj->unk15 = 0x40;
    } else {
        i = 1;
        obj->unk15 = 0;
    }
    ang = ratan2(
        obj->base.y_pos.i.hi - (D_800FF4F4_ovl06[i][1] + D_800FF94E_ovl06),
        (D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06) - obj->base.x_pos.i.hi);
    obj->x_accel = 0;
    obj->gravity = 0;
    c = rcos(ang);
    t = c << 4;
    obj->x_speed = ((c << 5) + t) << 1;
    sn = rsin(ang);
    t2 = sn << 4;
    obj->y_speed = ((sn << 5) + t2) << 1;
    obj->base.unk6++;
}

#include "shared/mains/func_800F86E8_ovl06.c"

void func_800F8AA8_ovl06(MainObj* o) {
    s32 d;

    set_animation(o, 0x13);
    o->attack_box = D_800FF1DC_ovl06.w;
    o->hurt_box = D_800FF1E0_ovl06.w;
    if (g_Player.x_pos.i.hi > D_800FF94C_ovl06 + 0x1260) {
        o->unk15 = 0x40;
        o->x_speed = -0x60000;
        d = D_800FF4FC_ovl06[0] + D_800FF94C_ovl06 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FF4FC_ovl06[0] + D_800FF94C_ovl06);
        }
    } else {
        o->unk15 = 0;
        o->x_speed = 0x60000;
        d = D_800FF4FC_ovl06[1] + D_800FF94C_ovl06 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FF4FC_ovl06[1] + D_800FF94C_ovl06);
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

void func_800F8BC8_ovl06(MainObj* o) {
    s32 d;

    set_animation(o, 0x13);
    o->attack_box = D_800FF1DC_ovl06.w;
    o->hurt_box = D_800FF1E0_ovl06.w;
    if (g_Player.x_pos.i.hi > D_800FF94C_ovl06 + 0x1260) {
        o->unk15 = 0x40;
        o->x_speed = -0x60000;
        d = D_800FF4FC_ovl06[0] + D_800FF94C_ovl06 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FF4FC_ovl06[0] + D_800FF94C_ovl06);
        }
    } else {
        o->unk15 = 0;
        o->x_speed = 0x60000;
        d = D_800FF4FE_ovl06[0] + D_800FF94C_ovl06 - o->base.x_pos.i.hi;
        if (d < 0) {
            d = o->base.x_pos.i.hi - (D_800FF4FE_ovl06[0] + D_800FF94C_ovl06);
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

#include "shared/mains/func_800F8CE8_ovl06.c"

#define D_800F4844_ovl05 D_800FF540_ovl06

#define func_800EEA80_ovl05 func_800F9550_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
