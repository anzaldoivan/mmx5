#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/ovl12.h"

void func_800F0570_ovl12(Ent* obj) {
    set_animation(obj, 5);
    if (g_Player.x_pos.i.hi > obj->y) {
        obj->flag15 = 0x40;
    } else {
        obj->flag15 = 0;
    }
    obj->state++;
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F05DC_ovl12(MainObj* obj) {
    s16 d;

    if (obj->unk45 == 1) {
        play_sound(2, 0x35, obj);
        d = g_Player.x_pos.i.hi - obj->base.x_pos.i.hi;
        if (d < 0) {
            obj->unk15 = 0;
            obj->x_speed = (d << 16) / 40;
        } else {
            obj->unk15 = 0x40;
            obj->x_speed = (d << 16) / 40;
        }
        obj->y_speed = 0x30000;
        obj->gravity = 0x1999;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_45/func_800FBE94.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F06B8_ovl12(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0x45) == 2) {
        play_sound(2, 0x38, arg0);
        play_sound(2, 0x5C, arg0);
        M2C_FIELD(arg0, u8*, 6) = (u8)(M2C_FIELD(arg0, u8*, 6) + 1);
    }
    animate_object(arg0);
    apply_object_motion(arg0);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_45/func_800FBF00.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F0724_ovl12(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0x45) == 3) {
        if (M2C_FIELD(arg0, s32*, 0x20) < 0) {
            M2C_FIELD(arg0, s8*, 0x15) = 0x40;
            M2C_FIELD(arg0, s32*, 0x20) = -0x10000;
        } else {
            M2C_FIELD(arg0, s8*, 0x15) = 0;
            M2C_FIELD(arg0, s32*, 0x20) = 0x10000;
        }
        M2C_FIELD(arg0, s32*, 0x24) = 0x40000;
        M2C_FIELD(arg0, s32*, 0x2C) = 0x2222;
        M2C_FIELD(arg0, u8*, 6) = (u8)(M2C_FIELD(arg0, u8*, 6) + 1);
    }
    ((M2C_UNK(*)())animate_object)();
}

void func_800F079C_ovl12(MainObj* obj) {
    if (obj->collision_flags & 8) {
        if (obj->y_speed != 0) {
            play_sound(2, 0x42, obj);
        }
        obj->x_speed = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
    }
    if (obj->unk46 == 0) {
        if ((random_byte() & 3) == 0) {
            play_sound(2, 0x3D, obj);
            set_animation(obj, 8);
            if (g_Player.x_pos.i.hi > obj->base.x_pos.i.hi) {
                obj->unk15 = 0x40;
            } else {
                obj->unk15 = 0;
            }
            obj->ext.main_ovl12_2.unk7C = 0;
            obj->base.unk6++;
        } else {
            set_animation(obj, 1);
            obj->base.unk5 = D_800F1F94_ovl12[obj->ext.main_ovl12_2.unk86]
                                             [obj->ext.main_ovl12_2.unk87++];
            obj->base.unk6 = 0;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}
