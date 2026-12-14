#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

void func_800F2BF8_ovl02(MainObj* a0) {
    if (a0->collision_flags & 8) {
        a0->gravity = 0;
        a0->y_speed = 0;
        if (a0->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
            a0->x_speed = 0x38000;
            a0->base.unk5 = 3;
        } else {
            a0->x_speed = -0x38000;
            a0->base.unk5 = 7;
        }
    }
    apply_object_motion(a0);
}

void func_800F2C70_ovl02(MainObj* a0) {
    if (a0->collision_flags & 4) {
        a0->gravity = 0;
        a0->y_speed = 0;
        if (a0->base.x_pos.i.hi < g_Player.x_pos.i.hi) {
            a0->x_speed = 0x38000;
            a0->base.unk5 = 9;
        } else {
            a0->x_speed = -0x38000;
            a0->base.unk5 = 5;
        }
    }
    apply_object_motion(a0);
}

void func_800F2CE8_ovl02(MainObj* arg0) {
    MainObj* parent = arg0->ext.main_1B.unk7C;

    arg0->unk60 = 4;
    arg0->attack_box = (s32)parent->attack_box;
    arg0->unk15 = parent->unk15;
    arg0->base.x_pos.u.hi = parent->base.x_pos.u.hi;
    arg0->base.y_pos.u.hi = parent->base.y_pos.u.hi;
    arg0->base.on_screen = 0;
    arg0->base.unk4++;
}

void func_800F2D30_ovl02(MainObj* obj) {
    u8* p = obj->ext.main_1B.unk7C;

    if (((signed char*)p)[4] == 6) {
        obj->base.unk4++;
    }
    obj->unk15 = p[0x15];
    obj->base.x_pos.u.hi = *(u16*)(p + 0xA);
    obj->base.y_pos.u.hi = *(u16*)(p + 0xE);
    damage_player(obj);
}
