#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F5A2C_ovl09(MainObj* obj) {
    set_animation(obj, 3);
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->ext.main_ovl09_14.unk7C = 0x28;
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F5A88_ovl09(MainObj* obj) {
    s8 v;

    // !FAKE: 2-byte write of unk7C
    if (--*(s16*)&obj->ext.main_35.unk7C == 0) {
        set_animation(obj, 4);
        // !FAKE: callers disagree on the return type; this one reads an s8
        v = ((s8(*)(MainObj*, PlayerObj*))func_8002E024)(obj, &g_Player);
        obj->ext.main_35.unk92 = v;
        if ((u8)v < 9) {
            obj->ext.main_35.unk92 = 0x1F;
        } else if ((u8)(v - 9) < 8) {
            obj->ext.main_35.unk92 = 0x11;
        }
        obj->ext.main_35.unk84 = 0;
        obj->ext.main_35.unk88 = 0x2000;
        // !FAKE: 2-byte write of unk7C
        *(s16*)&obj->ext.main_35.unk7C = 0;
        obj->base.unk6++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F5B3C_ovl09(MainObj* e) {
    if (e->base.y_pos.i.hi <= D_800FB61E_ovl09) {
        e->base.y_pos.i.hi = D_800FB61E_ovl09;
        e->y_speed = 0;
        e->gravity = 0;
        e->base.unk5 =
            D_800FAD58_ovl09[e->ext.main_35.unk96][e->ext.main_35.unk97++];
        e->base.unk6 = 0;
    }
    animate_object(e);
    apply_object_motion(e);
}
