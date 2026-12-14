#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"
void func_800EF44C_ovl09(MainObj* obj) {
    u8 idx;
    s32 x;
    s32 y;

    if (--obj->ext.main_03.unk7C == -1) {
        idx = (u32)func_8002E024(obj, &g_Player) >> 2;
        set_animation(obj, D_800FA764_ovl09[idx]);
        set_velocity_from_angle(obj, func_8002E024(obj, &g_Player));
        x = obj->x_speed;
        y = obj->y_speed;
        obj->base.unk6 = 2;
        do {
            x <<= 2;
            y <<= 2;
        } while (0); // !FAKE: fence keeps 2 in v1 and y in v0 (C0294)
        obj->x_speed = x;
        obj->y_speed = y;
        if (x > 0) {
            obj->unk15 = 0x40;
        } else {
            obj->unk15 = 0;
        }
    }
}
