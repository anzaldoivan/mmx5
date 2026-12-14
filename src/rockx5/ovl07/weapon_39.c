#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl07.h"

#define D_800F4844_ovl05 D_80100908_ovl07

#define func_800EEA80_ovl05 func_800F1448_ovl07
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl07.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F1484_ovl07(WeaponObj* obj) {
    obj->base.unk4 = 1;
    obj->unk68 = D_80100904_ovl07;
    obj->base.on_screen = 1;
    obj->unk50 = D_80100900_ovl07;
    obj->unk16 = 0;
    obj->unk54.w = 0;
    obj->unk5C = 1;
    obj->unk60 = 3;
    set_animation(obj, 12);
}

void ride_chaser_ram_main_ovl07(WeaponObj* obj) {
    u8* p = obj->ext.weapon_39.unk7C;
    s8 v;

    if (((s8*)p)[4] < 2) {
        v = ((s8*)p)[5];
        if (v == 5 || v == 0) {
            obj->base.on_screen = 0;
            if (p[0x47] == 3) {
                obj->base.x_pos.val = *(s32*)(p + 0x8);
                obj->base.y_pos.val = *(s32*)(p + 0xC);
                animate_object(obj);
                func_8002D9EC(obj, 0x10, 0x10);
            }
            return;
        }
    }
    obj->base.unk4 = 2;
    obj->base.on_screen = 0;
}
