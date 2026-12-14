#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_8007BD28

#define func_800EEA80_ovl05 func_8005314C
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/object.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_80053188(MainObj* obj) {
    if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
    } else {
        obj->base.unk4 = 3;
        return;
    }
    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        D_8007BD38[(signed char)obj->base.unk5](obj);
        animate_object(obj);
    }
    if ((*(s8*)&obj->base.on_screen) != 0) {
        if (damage_player(obj) != 0) {
            set_animation(obj, 3);
            obj->base.unk4 = 2;
        }
        if (obj->ext.main_19.unk85 != 0) {
            if (func_80031DD0(obj) < 0) {
                set_animation(obj, 3);
                obj->base.unk4 = 2;
            }
        }
    }
}

void func_80053280(MainObj* obj) {
    animate_object(obj);
    obj->unk42 &= 0x7FFF;
    if (obj->unk45 != 0) {
        despawn_object(obj);
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800532C0
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
