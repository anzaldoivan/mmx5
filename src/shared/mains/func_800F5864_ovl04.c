#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F5864_ovl04(MainObj* obj) {
    s32 goal = 0x70;

    if (g_stage.s != 12) {
        goal = 0x60;
    }
    if (obj->ext.main_38.unk7C != 0) {
        if (--obj->ext.main_38.unk7C == 0) {
            set_animation(obj, 3);
        }
        return;
    }
    if (goal < obj->base.y_pos.i.hi) {
        obj->base.y_pos.i.hi--;
    } else if (obj->base.y_pos.i.hi < goal) {
        obj->base.y_pos.i.hi++;
    } else {
        obj->ext.main_38.unk7C = 30;
        obj->base.unk6++;
        set_animation(obj, 0x19);
    }
    animate_object(obj);
}

void func_800F5928_ovl04(MainObj* obj) {
    if (--obj->ext.main_38.unk7C == 0) {
        obj->ext.main_38.unk7C = 60;
        obj->ext.main_38.unk98 = 0;
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
    }
    animate_object(obj);
}
