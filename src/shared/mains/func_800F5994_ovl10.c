#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl10.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"

void func_800F5994_ovl10(MainObj* obj) {
    if (obj->ext.main_00.unk7E != 0 && obj->base.unk2 == 1) {
        obj->ext.main_00.unk7E -= 1;
        animate_object(obj);
        return;
    }
    obj->ext.main_00.unk7C = 1;
    obj->base.unk6 = 1;
}

void func_800F59EC_ovl10(MainObj* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    if (obj->unk45 == 2 && obj->y_speed <= 0) {
        set_animation(obj, 3);
    }
    if ((obj->collision_flags & 8) && obj->y_speed <= 0) {
        if (obj->ext.main_ovl10_1.unk7C != 0) {
            obj->base.unk6 = 1;
            obj->ext.main_ovl10_1.unk7C =
                *(u16*)&obj->ext.main_ovl10_1.unk7C - 1;
            if (obj->ext.main_ovl10_1.unk8A != 0 && obj->base.unk2 == 0 &&
                obj->ext.main_ovl10_1.unk94 == 0) {
                set_animation(obj, 0);
                obj->ext.main_ovl10_1.unk8F = 0x14;
                obj->ext.main_ovl10_1.unk7E = 0x14;
            }
        } else {
            obj->base.unk6 = 3;
            set_animation(obj, 0);
            obj->ext.main_ovl10_1.unk7C = 0x3C;
        }
    }
}

extern void func_800F6250_ovl10(MainObj*);

void func_800F5AE0_ovl10(MainObj* obj) {
    u8 v;

    func_800F6250_ovl10(obj);
    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        set_animation(obj, 0);
        if (obj->base.unk2 != 0) {
            v = 6;
        } else if (obj->ext.main_23.unk8E != 0) {
            obj->ext.main_23.unk8E = 0;
            obj->ext.main_23.unk88 = 0;
            obj->base.unk5 =
                D_800FBE00_ovl10
                    .u[(obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) *
                       5];
            goto end;
        } else {
            v = D_800FBE00_ovl10
                    .u[++obj->ext.main_23.unk88 +
                       (obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) *
                           5];
        }
        obj->base.unk5 = v;
    end:
        obj->base.unk6 = 0;
    }
}
