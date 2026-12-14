#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl06.h"

#define D_800F4844_ovl05 D_800FE96C_ovl06

#define func_800EEA80_ovl05 func_800F5BD4_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl06.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F5C10_ovl06(MainObj* obj) {
    u8* p;
    s32 x;
    s32 y;

    obj->base.unk4 = 1;
    obj->base.unk5 = 2;
    obj->base.on_screen = 1;
    obj->unk5C = 0x18;
    obj->base.unk6 = 0;
    obj->base.unk7 = 0;
    obj->ext.main_23.unk7C = 0;
    obj->unk60 = 5;
    obj->animation_table = D_800FE898_ovl06;
    obj->hurt_box = D_800FE914_ovl06;
    obj->attack_box = D_800FE918_ovl06;
    obj->terrain_box = D_800FE91C_ovl06;
    x = obj->base.x_pos.val;
    y = obj->base.y_pos.val;
    obj->collision_data = D_800750C0;
    obj->unk61 = 0;
    obj->unk67 = 0;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk16 = 5;
    obj->unk18.w = x;
    obj->unk1C.w = y;
    p = (u8*)obj + 0x80;
    p[0xA] = 0;
    p[9] = 0;
    p[8] = 0;
    p[7] = 0;
    obj->ext.main_23.unk86 = 0;
    obj->ext.main_23.unk8D = 0;
}

void func_800F5CC8_ovl06(MainObj* obj) {
    if (*(s8*)&obj->base.unk6 == 0) {
        obj->base.unk6++;
        set_animation(obj, 9);
    }
    if (obj->unk46 == 0) {
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        obj->ext.main_23.unk88 = 0;
        obj->ext.main_23.unk86 = 0;
        obj->hurt_box = D_800FE914_ovl06;
        obj->attack_box = D_800FE918_ovl06;
        obj->unk60 = 5;
        obj->ext.main_23.unk87 = 0;
        return;
    }
    if (obj->unk45 == 1) {
        obj->attack_box = D_800FE924_ovl06;
        obj->unk60 = 6;
    } else if (obj->unk45 == 2) {
        obj->attack_box = D_800FE918_ovl06;
        obj->unk60 = 5;
    }
    animate_object(obj);
}

void func_800F5D90_ovl06(MainObj* obj) {
    u8 v;
    s32 r;
    s32 q;

    if (*(s8*)&obj->base.unk6 == 0) {
        obj->base.unk6 = 1;
        obj->ext.main_ovl06_9.unk84 = 0x160;
        set_animation(obj, 6);
        obj->hurt_box = D_800FE914_ovl06;
        obj->attack_box = D_800FE918_ovl06;
        obj->unk60 = 5;
        obj->ext.main_ovl06_9.unk8D &= 0xFB;
    }
    if (!(obj->ext.main_ovl06_9.unk8D & 2)) {
        if (obj->unk46 == 0) {
            r = 2;
            obj->base.unk5 = r;
            do {
                r = (s32)D_800FE914_ovl06;
            } while (0); // !FAKE: fences the sched1 hoist of the address loads
            q = (s32)D_800FE918_ovl06;
            *(s32*)&obj->hurt_box = r;
            obj->base.unk6 = 0;
            obj->ext.main_ovl06_9.unk88 = 0;
            obj->ext.main_ovl06_9.unk86 = 0;
            obj->ext.main_ovl06_9.unk87 = 0;
            *(s32*)&obj->attack_box = q;
            obj->unk60 = 5;
            return;
        }
        if (obj->ext.main_ovl06_9.unk86 != 0) {
            v = 8;
        } else if (obj->ext.main_ovl06_9.unk87 != 0) {
            v = 9;
        } else if (obj->ext.main_ovl06_9.unk8A != 0) {
            v = 3;
        } else {
            goto call; // !FAKE: goto kept for the matching branch layout
        }
        obj->base.unk5 = v;
        obj->base.unk6 = 0;
        return;
    call: // !FAKE: label kept for the matching branch layout
        animate_object(obj);
        return;
    }
    animate_object(obj);
}

void func_800F5EB0_ovl06(MainObj* o) {
    u8 f70;
    u8 f8D;
    s32 t;

    if (*(s8*)&o->base.unk6 == 0) {
        o->base.unk6 = 1;
        set_animation(o, 8);
        o->attack_box = D_800FE920_ovl06;
        o->unk60 = 6;
        o->ext.main_23.unk8D |= 8;
    }
    t = o->ext.main_23.unk8E - 1;
    f70 = o->collision_flags;
    o->ext.main_23.unk8E = t;
    if (!(f70 & 8)) {
        o->base.unk5 = 4;
        o->base.unk6 = 0;
        return;
    }
    f8D = o->ext.main_23.unk8D;
    if (!(f8D & 2)) {
        if ((f70 & 3) || ((*(u8*)&o->unk45) & 1)) {
            if ((s8)t < 0) {
                o->base.unk5 = 7;
                o->base.unk6 = 0;
                o->ext.main_23.unk8D = f8D & 0xF7;
            } else {
                o->base.x_pos.val += o->x_speed;
            }
        }
        animate_object(o);
        return;
    }
    animate_object(o);
}

void ride_armor_pilot_return_to_idle_ovl06(MainObj* arg0) {
    arg0->base.unk5 = 2;
    arg0->base.unk6 = 0;
    arg0->ext.main_23.unk88 = 0;
    arg0->ext.main_23.unk86 = 0;
    arg0->ext.main_23.unk87 = 0;
    arg0->hurt_box = D_800FE914_ovl06;
    arg0->attack_box = D_800FE918_ovl06;
    arg0->unk60 = 5;
}

extern int despawn_placement_object();

void func_800F5FE8_ovl06(MainObj* arg0) {
    arg0->unk42 &= 0x7FFF;
    if ((*(signed char*)&arg0->base.unk4) == 3) {
        despawn_placement_object(arg0);
    } else {
        despawn_object(arg0);
    }
}

#define D_800EEC60_ovl00 func_800F6034_ovl06
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F603C_ovl06
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
