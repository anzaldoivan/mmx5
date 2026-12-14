#include "types.h"
#include "mmx5/globals.h"

void func_800F3560_ovl00(ShotObj* obj) {
    s8 state = (s8)obj->base.unk7;
    s8 t;

    if (state == 0) {
        damage_player(obj);
        is_on_screen(obj);
        animate_object(obj);
        t = obj->unk45;
        if (t == 1) {
            obj->unk50 = 0;
        } else if (t == 2) {
            obj->unk50 = 0;
            obj->base.unk7++;
        }
    } else if (state == 1) {
        is_on_screen(obj);
        t = obj->unk46;
        if (t < 0) {
            obj->base.unk4 = 3;
        } else {
            animate_object(obj);
        }
    }
}
