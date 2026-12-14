#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_80101550_ovl04

#define func_800EEA80_ovl05 func_800F17EC_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl04.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F1828_ovl04(MainObj* obj) {
    u8 t = g_Player.bg_offset;

    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->unk60 = 4;
    obj->gravity = -0x400;
    obj->animation_table = D_80101534_ovl04;
    obj->base.unk6 = 0;
    obj->unk5C = 0;
    obj->unk61 = 0;
    obj->unk15 = 0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->unk67 = 0;
    *(s32*)&obj->terrain_box = 0;
    obj->attack_box = D_80101538_ovl04;
    obj->hurt_box = D_8010153C_ovl04;
    obj->collision_data = D_80074EE0;
    obj->unk16 = 4;
    obj->ext.main_11.unk81 = 0;
    obj->ext.main_11.unk80 = 0;
    obj->ext.main_11.unk7E = 30;
    obj->unk14 = t;
    set_animation(obj, 0);
}

extern s32 is_far_off_screen(u8* a0);

void func_800F18DC_ovl04(MainObj* obj) {
    u8 t;

    if (func_80031DD0(obj) != 0 && obj->ext.main_11.unk80 == 0) {
        obj->ext.main_11.unk80 = 0x3C;
    }
    if (g_Player.dark_hold_state == 0) {
        t = obj->ext.main_11.unk80;
        if (t == 0) {
            ((void (*)(u8*))D_8010155C_ovl04[(*(s8*)&obj->base.unk5)])(obj);
        } else {
            obj->ext.main_11.unk80 = t - 1;
        }
    }
    damage_player(obj);
    if (is_far_off_screen(obj) == 0) {
        func_8002D9EC(obj, 0x40, 0x40);
    } else {
        obj->base.unk4 = 2;
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F19A8_ovl04
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/mains/func_800F19C8_ovl04.c"

void func_800F19D8_ovl04(MainObj* a0) {
    ((void (*)(u8*))D_80101544_ovl04[(*(s8*)&a0->base.unk6)])(a0);
    a0->ext.main_11.unk81 &= 3;
    a0->base.unk6 = D_80101540_ovl04[a0->ext.main_11.unk81];
}

void func_800F1A44_ovl04(MainObj* a0) {
    s32 n;

    n = *(u16*)&a0->ext.main_11.unk7E - 1;
    a0->ext.main_11.unk7E = n;
    if ((n << 16) == 0) {
        a0->ext.main_11.unk86 = a0->base.y_pos.u.hi;
        a0->gravity = -a0->gravity;
        a0->ext.main_11.unk81++;
    }
}

void func_800F1A88_ovl04(MainObj* obj) {
    X5Fix
        d; // the s32 view keeps the pair in a register; only the high half is used

    apply_object_motion(obj);
    if (obj->y_speed < 0) {
        d.h.hi = obj->base.y_pos.u.hi - obj->ext.main_11.unk86;
    } else {
        d.h.hi = obj->ext.main_11.unk86 - obj->base.y_pos.u.hi;
    }
    if (d.h.hi >= 0x30) {
        obj->ext.main_11.unk86 = obj->base.y_pos.u.hi;
        obj->gravity = -obj->gravity;
        obj->ext.main_11.unk81++;
    }
}

void func_800F1B1C_ovl04(MainObj* o) {
    o->ext.main_11.unk7E = 0x1E;
    o->y_speed = 0;
    o->ext.main_11.unk81++;
}

extern s32 func_8002B5B4(s32);

void func_800F1B38_ovl04(MainObj* obj) {
    s32 a;
    s32 b;
    s32 d;
    u8* p;
    u8* q;

    obj->unk5C = 0xF;
    obj->unk60 = 4;
    obj->collision_data = D_800750C0;
    obj->unk61 = 0;
    obj->unk14 = g_Player.bg_offset;
    obj->animation_table = D_80101610_ovl04;
    obj->unk16 = 2;
    obj->terrain_box = D_80101570_ovl04;
    obj->hurt_box = D_8010156C_ovl04;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk67 = 0;
    obj->attack_box = D_80101568_ovl04;
    obj->unk62 = 0;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    set_animation(obj, 1);
    *(s16*)(D_1F80004C.bytes + 0x80) = 0;
    D_1F80004C.bytes[0x84] = 0;
    *(s16*)(D_1F80004C.bytes + 0x82) = 0x20;
    if (obj->base.unk2 >= 2) {
        obj->base.unk10 = 0;
        obj->unk40 = D_80098118[func_8002B5B4((*(s8*)&obj->base.id))] >> 7;
        a = func_8002B5B4((*(s8*)&obj->base.id));
        b = func_8002B5B4((*(s8*)&obj->base.id));
        obj->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
        obj->unk3C = (s32)D_1F800020.u32s +
                     D_1F800020.u32s[func_8002B5B4((*(s8*)&obj->base.id))];
        p = background_objects.u;
        if (g_Player.x_pos.i.hi - *(s16*)(p + 0xA) >= 0xA1) {
            d = (random_byte() & 0xF) + 0x38;
            obj->base.x_pos.i.hi = *(u16*)(p + 0xA) - d;
        } else {
            d = (random_byte() & 0xF) + 0x178;
            obj->base.x_pos.i.hi = *(u16*)(p + 0xA) + d;
        }
        if (obj->base.unk2 == 2) {
            u8* q2 = background_objects.u;
            obj->base.y_pos.i.hi = *(u16*)(q2 + 0xE) + 0x14;
        } else if (obj->base.unk2 == 3) {
            q = background_objects.u;
            obj->base.y_pos.i.hi = *(u16*)(q + 0xE) + 0xDC;
        }
    }
    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->base.unk6 = 0;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800F1D98_ovl04(MainObj* obj) {
    PlayerObj* g;
    s16 x;

    if (func_80031DD0(obj) < 0) {
        func_8004D4F4(5, D_80101640_ovl04, obj);
        func_80054440(obj, 0x11);
        obj->base.on_screen = 0;
        obj->ext.main_39.unk7C = 0xF;
        obj->ext.main_39.unk7E = 5;
        obj->base.unk4 = 6;
        return;
    }
    g = &g_Player;
    if (g->dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        if (--*(u16*)(D_1F80004C.bytes + 0x82) == 0xFFFF) {
            *(u16*)(D_1F80004C.bytes + 0x82) = 0x20;
            if (D_1F80004C.bytes[0x84] == 0) {
                x = obj->base.x_pos.i.hi;
                if (g->x_pos.i.hi < x) {
                    obj->unk15 = 0;
                } else if (x < g->x_pos.i.hi) {
                    obj->unk15 = 0x40;
                }
            }
        }
        ((void (*)(u8*))D_80101664_ovl04[(s8)obj->base.unk5])(obj);
        animate_object(obj);
        if ((s8)obj->base.unk5 == 2) {
            obj->unk60 = 4;
            obj->unk62 = 0;
        } else {
            obj->unk62 = 3;
            obj->unk60 = 0;
        }
        if (g_Player.unkCA == 0 && damage_player(obj) != 0 &&
            g_Player.unkCA != 0) {
            obj->base.unk5 = 4;
            obj->base.unk6 = 0;
        }
    } else {
        obj->unk60 = 4;
        obj->unk62 = 0;
        damage_player(obj);
    }
    if (is_off_screen(obj, 0xA0, 0x40) == 0) {
        func_8002D9EC(obj, 0x70, 0x20);
        return;
    }
    obj->base.unk4 = 3;
}

void func_800F1F88_ovl04(MainObj* e) {
    s32 d;

    if (e->unk15 == 0) {
        e->x_speed = -0x8000;
    } else {
        e->x_speed = 0x8000;
    }
    d = g_Player.y_pos.i.hi - e->base.y_pos.i.hi;
    if (d >= 0 ? d >= 4 : e->base.y_pos.i.hi - g_Player.y_pos.i.hi >= 4) {
        if (g_Player.y_pos.i.hi >= e->base.y_pos.i.hi) {
            e->y_speed = -0x10000;
        } else {
            e->y_speed = 0x10000;
        }
    } else {
        e->y_speed = 0;
    }
    move_object(e);
    if (--e->ext.main_39.unk7C == -1) {
        e->base.unk5 = 3;
        e->base.unk6 = 0;
    }
}

void func_800F2064_ovl04(MainObj* e) {
    s32 d;

    d = g_Player.y_pos.i.hi - e->base.y_pos.i.hi;
    if (d >= 0 ? d < 0x21 : e->base.y_pos.i.hi - g_Player.y_pos.i.hi < 0x21) {
        if (e->unk15 == 0 && g_Player.x_pos.i.hi < e->base.x_pos.i.hi) {
            d = g_Player.x_pos.i.hi - e->base.x_pos.i.hi;
            if (d >= 0 ? d < 0x61
                       : e->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0x61) {
                d = g_Player.x_pos.i.hi - e->base.x_pos.i.hi;
                if (d >= 0 ? d >= 8
                           : e->base.x_pos.i.hi - g_Player.x_pos.i.hi >= 8) {
                    g_Player.x_pos.i.hi += 2;
                }
            }
        } else if (e->unk15 == 0x40 &&
                   g_Player.x_pos.i.hi > e->base.x_pos.i.hi) {
            d = g_Player.x_pos.i.hi - e->base.x_pos.i.hi;
            if (d >= 0 ? d < 0x61
                       : e->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0x61) {
                d = g_Player.x_pos.i.hi - e->base.x_pos.i.hi;
                if (d >= 0 ? d >= 8
                           : e->base.x_pos.i.hi - g_Player.x_pos.i.hi >= 8) {
                    g_Player.x_pos.i.hi -= 2;
                }
            }
        }
    }
    if (--e->ext.main_39.unk7C == -1) {
        ((u8*)e)[0x62] = 0;
        D_1F80004C.bytes[0x84] = 0;
        ((u8*)e)[0x60] = 4;
        e->base.unk5 = 2;
        e->base.unk6 = 0;
    }
}

extern s32 func_80030AE4(u8*, s16, s16);

s32 func_800F2224_ovl04(MainObj* obj) {
    s16 x;
    s16 y;
    u8* p;
    u8* q;

    if (obj->unk15 == 0) {
        x = obj->base.x_pos.i.hi + (s8)(((u8*)obj->terrain_box))[0];
    } else {
        x = obj->base.x_pos.i.hi - (s8)(((u8*)obj->terrain_box))[0];
    }
    p = obj->terrain_box;
    y = obj->base.y_pos.i.hi + (s8)p[1];
    if (func_80030AE4(obj, p[2] + x, p[3] + y)) {
        return 1;
    }
    q = obj->terrain_box;
    if (func_80030AE4(obj, x - q[2], q[3] + y)) {
        return 1;
    }
    q = obj->terrain_box;
    if (func_80030AE4(obj, x - q[2], y - q[3])) {
        return 1;
    }
    q = obj->terrain_box;
    if (func_80030AE4(obj, q[2] + x, y - q[3]) == 0) {
        if (func_80030AE4(obj, x, y) == 0) {
            return 0;
        }
    }
    return 1;
}
