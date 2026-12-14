#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl06.h"
#include "mmx5/ovl05.h"

void ride_armor_shot_main_ovl06(WeaponObj* obj) {
    animate_object(obj);
    move_object(obj);
    if (is_off_screen(obj, 0x20, 0x20) == 0 &&
        obj->ext.weapon_ovl06_1.unk98 == 0) {
        func_8002D9EC(obj, 0x10, 0x10);
    } else {
        obj->base.unk4 = 2;
        obj->base.on_screen = 0;
        *(s32*)&obj->unk50 = 0;
    }
}

void ride_armor_shot_despawn_ovl06(WeaponObj* arg0) {
    u8* p;
    u8 n;

    p = arg0->ext.weapon_ovl06_1.unk7C;
    n = p[0x86];
    if (n != 0) {
        p[0x86] = n - 1;
    }
    ZeroObjectState();
}

void func_800F2F28_ovl06(WeaponObj* obj) {
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s32 tx;
    s32 ty;
    s32 found;
    u8* t;
    u8* p;

    found = 0;
    for (p = D_80092090; p < D_80092090 + 0x1D40; p += 0x9C) {
        if (((s8*)p)[0] != 0 && ((s8*)p)[3] != 0 && ((s8*)p)[0x7A] == 0) {
            t = obj->ext.weapon_ovl06_1.unk8C;
            if (t != 0) {
                x = obj->base.x_pos.val;
                dx = x - *(s32*)(p + 8) < 0 ? *(s32*)(p + 8) - x
                                            : x - *(s32*)(p + 8);
                y = obj->base.y_pos.val;
                dy = y - *(s32*)(p + 0xC) < 0 ? *(s32*)(p + 0xC) - y
                                              : y - *(s32*)(p + 0xC);
                tx = x - *(s32*)(t + 8) < 0 ? *(s32*)(t + 8) - x
                                            : x - *(s32*)(t + 8);
                ty = y - *(s32*)(t + 0xC) < 0 ? *(s32*)(t + 0xC) - y
                                              : y - *(s32*)(t + 0xC);
                dx += dy;
                tx += ty;
                if (tx > dx) {
                    obj->ext.weapon_ovl06_1.unk8C = p;
                }
            } else {
                obj->ext.weapon_ovl06_1.unk8C = p;
            }
            found = 1;
        }
    }
    if (found == 0) {
        obj->ext.weapon_ovl06_1.unk8C = 0;
    }
}

extern void set_velocity_from_angle(void*, s32);

void func_800F302C_ovl06(u8* o) {
    s32 idx;
    u8 flip;
    s16 dx;
    s32 anim;
    s32 k;
    s32 x;
    s32 y;

    o[4] = 1;
    o[3] = 1;
    idx = ((s8*)o)[2];
    flip = o[0x15];
    o[0x16] = 0;
    *(s32*)(o + 0x68) = 0;
    *(s32*)(o + 0x54) = 0;
    *(u8**)(o + 0x50) = D_800FE470_ovl06;
    k = idx * 2;
    dx = D_800FE474_ovl06[k];
    if (flip != 0) {
        dx = -dx;
    }
    *(s16*)(o + 0xA) += dx;
    *(s16*)(o + 0xE) += D_800FE474_ovl06[k + 1];
    switch (idx) {
    case 0:
        anim = (flip == 0) << 4;
        break;
    case 1:
        anim = 0x1C;
        if (flip == 0) {
            anim = 0x14;
        }
        break;
    case 2:
        anim = 4;
        if (flip == 0) {
            anim = 0xC;
        }
        break;
    }
    o[0x90] = anim;
    set_velocity_from_angle(o, anim);
    x = *(s32*)(o + 0x20);
    y = *(s32*)(o + 0x24);
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[0x5C] = 1;
    o[0x60] = 3;
    *(s16*)(o + 0x88) = 8;
    *(s16*)(o + 0x8A) = 1;
    *(s32*)(o + 0x8C) = 0;
    *(s32*)(o + 0x84) = 0;
    *(s32*)(o + 0x20) = x * 6;
    *(s32*)(o + 0x24) = y * 6;
    set_animation(o, 0x21);
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8* find_free_visual_obj(void);
extern s32 func_8002E024(void*, void*);
extern void set_velocity_from_angle(void*, s32);
extern void func_800F2F28_ovl06(WeaponObj* obj);

void func_800F3198_ovl06(u8* o) {
    VisualObj* p;
    s32 r;
    u8 a;
    u8 b;

    if (*(s16*)(o + 0x88) != 0) {
        *(s16*)(o + 0x88) = *(s16*)(o + 0x88) - 1;
        *(s32*)(o + 0x84) = 0;
    }
    if (!(D_8009A420_as_s32 & 1) && *(s16*)(o + 0x88) == 0) {
        if (++*(s32*)(o + 0x84) >= 0x1E0) {
            *(s16*)(o + 0x88) = 0x3C;
        }
        func_800F2F28_ovl06(o);
        p = *(u8**)(o + 0x8C);
        if (p != 0) {
            r = func_8002E024(o, p);
            a = o[0x90];
            if (((a - r) & 0x1F) >= 2) {
                o[0x90] = ((u32)((r - a) & 0x1F) >= 0x10) ? a - 2 : a + 2;
                o[0x90] =
                    *(volatile u8*)(o + 0x90) &
                    0x1F; // !FAKE: volatile reload keeps the lbu after the sb
            }
            set_velocity_from_angle(o, o[0x90]);
            *(s32*)(o + 0x20) = *(s32*)(o + 0x20) * 6;
            *(s32*)(o + 0x24) = *(s32*)(o + 0x24) * 6;
        }
    }
    if (*(s16*)(o + 0x8A) == 0) {
        p = find_free_visual_obj();
        if (p != 0) {
            a = o[0];
            p->base.id = 0x16;
            p->base.unk2 = 0;
            p->base.active = a;
            p->base.x_pos.u.hi = *(u16*)(o + 0xA);
            p->base.y_pos.u.hi = *(u16*)(o + 0xE);
            p->ext.visual_ovl06_3.unk30 = *(s32*)(o + 0x30);
            p->ext.visual_ovl06_3.unk40 = *(u16*)(o + 0x40);
            p->ext.visual_ovl06_3.unk3C = *(s32*)(o + 0x3C);
            p->ext.visual_ovl06_3.unk42 = *(u16*)(o + 0x42);
            b = o[0x16];
            p->ext.visual_ovl06_3.unk50 = o;
            p->ext.visual_ovl06_3.unk16 = b;
            p->ext.visual_ovl06_3.unk15 = o[0x15];
        }
        *(s16*)(o + 0x8A) = 1;
    } else {
        *(s16*)(o + 0x8A) = *(s16*)(o + 0x8A) - 1;
    }
    animate_object(o);
    apply_object_motion(o);
    if (is_off_screen(o, 0x20, 0x20) == 0 && *(s8*)(o + 0x98) == 0) {
        func_8002D9EC(o, 0x10, 0x10);
        return;
    }
    o[4] = 2;
    o[3] = 0;
    *(s32*)(o + 0x50) = 0;
}
#undef D_8009A420_as_s32

#define D_800F4844_ovl05 D_800FE480_ovl06

#define func_800EEA80_ovl05 func_800F33A8_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
