#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

void func_800F69E0_ovl04(ShotObj* arg0) {
    u8* src = arg0->ext.shot_ovl04_3.unk7C;

    arg0->base.x_pos.u.hi = *(u16*)(src + 0xA);
    arg0->base.y_pos.u.hi = *(u16*)(src + 0xE);
}

void func_800F6A00_ovl04(MainObj* obj) {
    animate_object(obj);
    obj->x_speed = 0xFFFF0000;
    obj->base.unk6 = 1;
}

void func_800F6A34_ovl04(MainObj* obj) {
    PlayerObj* plr;
    s32 target;

    animate_object(obj);
    plr = &g_Player;
    if (plr->x_pos.i.hi < obj->base.x_pos.i.hi) {
        target = plr->y_pos.i.hi - 8;
        if (obj->base.y_pos.i.hi < target) {
            obj->base.y_pos.i.hi += 1;
        } else if (target < obj->base.y_pos.i.hi) {
            obj->base.y_pos.i.hi -= 1;
        }
    }
    move_object(obj);
}
