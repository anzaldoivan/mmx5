#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl11.h"

/* Adapted from mmx6 @c1c892d src/shared/rock_22/func_800F461C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F1B3C_ovl11(void*);

void func_800F17F0_ovl11(X4_Obj* self) {
    X4_Obj* parent;
    s8 kind;

    self->state++;
    self->on_screen = 1;
    self->hp = 1;
    self->unk60 = 6;
    self->unk50 = D_800F9924_ovl11;
    self->unk58 = &D_80074F80;
    self->unk68 = (void*)D_800F992C_ovl11;
    self->unk54 = D_800F9924_ovl11;
    kind = self->unk2;
    self->x_vel.val = 0;
    self->unk28 = 0;
    self->y_vel.val = 0;
    self->unk2C = 0;
    self->unk42 &= 0x7FFF;
    parent = ((ShotObj*)self)->ext.shot_ovl11_1.unk7C;
    if (kind == 0) {
        if (self->unk15 == 0) {
            self->x_pos.i.hi = parent->x_pos.i.hi - 0x20;
        } else {
            self->x_pos.i.hi = parent->x_pos.i.hi + 0x20;
        }
        self->y_pos.i.hi = parent->y_pos.i.hi - 8;
    } else if (kind == 1) {
        if (self->unk15 == 0) {
            self->x_pos.i.hi = parent->x_pos.i.hi - 0x1D;
        } else {
            self->x_pos.i.hi = parent->x_pos.i.hi + 0x1D;
        }
        self->y_pos.i.hi = parent->y_pos.i.hi + 0xE;
    } else {
        if (self->unk15 == 0) {
            self->x_pos.i.hi = parent->x_pos.i.hi - 0xC;
        } else {
            self->x_pos.i.hi = parent->x_pos.i.hi + 0xC;
        }
        self->y_pos.i.hi = parent->y_pos.i.hi + 0x12;
    }
    set_animation(self, 3);
    func_800F1B3C_ovl11(self);
    ((ShotObj*)self)->ext.shot_ovl11_1.unk84 = 0x10;
    ((ShotObj*)self)->ext.shot_ovl11_1.unk8C = 0;
}

void func_800F1958_ovl11(ShotObj* obj) {
    s32 flag;
    s32 v;
    s32 x;
    s32 st;

    if (g_Player.dark_hold_state == 0) {
        animate_object(obj);
        apply_object_motion(obj);
        if (--obj->ext.shot_ovl11_1.unk84 == 0 && obj->unk17 != 4) {
            flag = obj->unk15 & 0x40;
            v = D_800F9934_ovl11[flag != 0];
            x = obj->base.x_pos.i.hi;
            obj->unk28 = 0x600;
            obj->unk20 = v;
            if (flag != 0) {
                obj->base.x_pos.i.hi = x + 0x10;
            } else {
                obj->base.x_pos.i.hi = x - 0x10;
            }
            set_animation(obj, 4);
        }
    }
    if (__builtin_abs(obj->unk20) > 0x30000) {
        obj->unk28 = 0;
    }
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        obj->ext.shot_ovl11_1.unk8C = 1;
        st = obj->base.unk4 + 1;
        obj->base.unk4 = st;
        return;
    } else {
        damage_player(obj);
        if ((st = obj->unk70) != 0 ||
            (func_8002F8FC(obj), (st = obj->unk70) != 0)) {
            func_8004FD24(obj);
            st = 2;
            obj->base.unk4 = st;
            return;
        } else {
            if (is_off_screen(obj, 0x20, 0x20) == 0) {
                func_8002D9EC(obj, 0x20, 0x20);
                return;
            }
            obj->base.unk4++;
            obj->ext.shot_ovl11_1.unk8C = 1;
            return;
        }
    }
}
