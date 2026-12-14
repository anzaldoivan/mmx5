#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F5244_ovl10(MainObj* obj) {
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->unk61 = 0;
        set_animation(obj, 0);
        obj->ext.main_23.unk7C = 0x14;
        obj->base.unk6 = 6;
    }
}

void func_800F5298_ovl10(MainObj* obj) {
    BackgroundObjectsEnt* base;

    if (--obj->ext.main_23.unk7C == 0) {
        base = background_objects.ent;
        if (obj->base.x_pos.i.hi <
            (base + (s8)g_Player.bg_offset)->unkA + 0xA0) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
        obj->ext.main_23.unk85 = 1;
        set_animation(obj, 2);
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
    }
}
