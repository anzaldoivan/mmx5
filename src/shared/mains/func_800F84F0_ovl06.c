#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F84F0_ovl06(MainObj* obj) {
    s32 i;
    s32 c;
    s32 d;

    animate_object(obj);
    move_object(obj);
    i = obj->unk15 == 0;
    c = D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06;
    if (obj->base.x_pos.i.hi >= c - 4 && c + 4 >= obj->base.x_pos.i.hi) {
        d = D_800FF4F4_ovl06[i][1] + D_800FF94E_ovl06;
        if (obj->base.y_pos.i.hi >= d - 4 && d + 4 >= obj->base.y_pos.i.hi) {
            set_animation(obj, 0xD);
            obj->attack_box = D_800FF1E4_ovl06;
            obj->hurt_box = D_800FF1E8_ovl06;
            obj->ext.main_ovl06_4.unk7C = 0x28;
            obj->base.unk6++;
        }
    }
}
