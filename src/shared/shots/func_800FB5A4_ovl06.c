#include "types.h"
#include "mmx5/globals.h"

void func_800FB5A4_ovl06(ShotObj* obj) {
    s32 s;

    if ((s8)((struct WeaponObj*)obj->ext.shot_11.unk7C)->base.unk4 == 2) {
        obj->base.unk4 = 2;
        return;
    }
    animate_object(obj);
    s = (s8)obj->base.unk7;
    if (s == 0) {
        obj->ext.shot_11.unk88 = 60;
        obj->base.unk7++;
    } else if (s == 1) {
        damage_player(obj);
        if (obj->ext.shot_11.unk88 & 1) {
            obj->base.on_screen = 0;
        } else {
            obj->base.on_screen = s;
        }
        if (--obj->ext.shot_11.unk88 == 0) {
            obj->base.on_screen = 0;
            obj->base.unk4 = 2;
        }
    }
}
