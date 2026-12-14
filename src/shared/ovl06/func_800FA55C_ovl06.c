#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

void func_800FA55C_ovl06(MainObj* o) {
    func_800FAEF8_ovl06(o);
    set_animation(o, 7);
    o->attack_box = D_800FF1CC_ovl06;
    o->hurt_box = D_800FF1D0_ovl06;
    o->ext.main_ovl01_1.unk7C = 1;
    o->ext.main_ovl01_1.unk7E = 2;
    o->base.unk6++;
}

extern void func_800FAF38_ovl06(MainObj*, s32, s32, s32);

void func_800FA5C0_ovl06(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_ovl06_2.unk7C == 0) {
        func_800FAEF8_ovl06(obj);
        set_animation(obj, 7);
        obj->ext.main_ovl06_2.unk7C = 90;
        if (--obj->ext.main_ovl06_2.unk7E == 0) {
            obj->base.unk6++;
        }
    }
    if (obj->unk45 == 2) {
        play_sound(2, 30, obj);
        func_800FAF38_ovl06(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 0);
    }
}

extern void func_800FAF38_ovl06(MainObj*, s32, s32, s32);

void func_800FA674_ovl06(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 == 2) {
        play_sound(2, 30, obj);
        func_800FAF38_ovl06(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 0);
    }
    if (--obj->ext.main_ovl06_2.unk7C == 0) {
        func_800F9180_ovl06(obj);
    }
}
