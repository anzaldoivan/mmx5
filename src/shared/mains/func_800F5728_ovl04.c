#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F5728_ovl04(MainObj* arg0) {
    arg0->base.unk6 = 2;
}

void func_800F5734_ovl04(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_38.unk7C == 0) {
        if (obj->ext.main_38.unk8F == 0) {
            set_animation(obj, 5);
            if (obj->ext.main_38.unk91 == 0) {
                obj->ext.main_38.unk92 = 2;
            } else {
                obj->ext.main_38.unk92 = 0;
            }
            obj->ext.main_38.unk7C = 60;
            obj->base.unk6 = 3;
        } else {
            obj->ext.main_38.unk7C = 10;
            obj->base.unk5 = 3;
            obj->base.unk6 = 0;
        }
    }
}
